// z2_views.inc: the struct views and the globals view (tools/z3b_rewrite.py; docs/decomp_z2_views.md). Generated: do not edit.
// A view is a guest address of a z2_structs.h layout (data model (a): the arena); its accessors read / write one
// field through the arena (the typed text's exact address test and out-of-RAM path). Included in namespace z2
// (z2_native.h: `arena` is z2arena) and z2c (z3_check.cpp: the shadow arena).

struct S0003 // z2s::S0003
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint8_t u8_000c() const { return arena::ldb<uint8_t>(a, 0xc); }
    void u8_000c(uint8_t v) const { arena::stb<uint8_t>(a, 0xc, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S0013 // z2s::S0013
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint16_t u16_0004() const { return arena::ldb<uint16_t>(a, 0x4); }
    void u16_0004(uint16_t v) const { arena::stb<uint16_t>(a, 0x4, v); }
};
struct S0034 // z2s::S0034
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0115 // z2s::S0115
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S0359 // z2s::S0359
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0360 // z2s::S0360
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0368 // z2s::S0368
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S0369 // z2s::S0369
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
};
struct S0434 // z2s::S0434
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0435 // z2s::S0435
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0451 // z2s::S0451
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0465 // z2s::S0465
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0466 // z2s::S0466
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0467 // z2s::S0467
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0475 // z2s::S0475
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0476 // z2s::S0476
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0479 // z2s::S0479
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0480 // z2s::S0480
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0498 // z2s::S0498
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0499 // z2s::S0499
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0512 // z2s::S0512
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
};
struct S0513 // z2s::S0513
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S0535 // z2s::S0535
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0552 // z2s::S0552
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    uint32_t u32_009c() const { return arena::ldb<uint32_t>(a, 0x9c); }
    void u32_009c(uint32_t v) const { arena::stb<uint32_t>(a, 0x9c, v); }
};
struct S0554 // z2s::S0554
{
    uint32_t a;
    uint64_t u64_01c0() const { return arena::ldb<uint64_t>(a, 0x1c0); }
    void u64_01c0(uint64_t v) const { arena::stb<uint64_t>(a, 0x1c0, v); }
};
struct S0603 // z2s::S0603
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S0604 // z2s::S0604
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S0612 // z2s::S0612
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S0613 // z2s::S0613
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S0614 // z2s::S0614
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S0615 // z2s::S0615
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S0630 // z2s::S0630
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0634 // z2s::S0634
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
};
struct S0635 // z2s::S0635
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
};
struct S0636 // z2s::S0636
{
    uint32_t a;
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
};
struct S0685 // z2s::S0685
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0686 // z2s::S0686
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S0711 // z2s::S0711
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0757 // z2s::S0757
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S0770 // z2s::S0770
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0771 // z2s::S0771
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0836 // z2s::S0836
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
};
struct S0837 // z2s::S0837
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
};
struct S0838 // z2s::S0838
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
};
struct S0841 // z2s::S0841
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0842 // z2s::S0842
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0848 // z2s::S0848
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0849 // z2s::S0849
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0856 // z2s::S0856
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S0875 // z2s::S0875
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S0887 // z2s::S0887
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S0910 // z2s::S0910
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S0911 // z2s::S0911
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S0919 // z2s::S0919
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
};
struct S0920 // z2s::S0920
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S0921 // z2s::S0921
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
};
struct S0922 // z2s::S0922
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S0923 // z2s::S0923
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
};
struct S0924 // z2s::S0924
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S0971 // z2s::S0971
{
    uint32_t a;
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
};
struct S0979 // z2s::S0979
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S0987 // z2s::S0987
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S0988 // z2s::S0988
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S0994 // z2s::S0994
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint16_t u16_000c() const { return arena::ldb<uint16_t>(a, 0xc); }
    void u16_000c(uint16_t v) const { arena::stb<uint16_t>(a, 0xc, v); }
    uint16_t u16_000e() const { return arena::ldb<uint16_t>(a, 0xe); }
    void u16_000e(uint16_t v) const { arena::stb<uint16_t>(a, 0xe, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
};
struct S0995 // z2s::S0995
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    uint32_t u32_01d8() const { return arena::ldb<uint32_t>(a, 0x1d8); }
    void u32_01d8(uint32_t v) const { arena::stb<uint32_t>(a, 0x1d8, v); }
    uint32_t u32_01dc() const { return arena::ldb<uint32_t>(a, 0x1dc); }
    void u32_01dc(uint32_t v) const { arena::stb<uint32_t>(a, 0x1dc, v); }
    uint32_t u32_01e0() const { return arena::ldb<uint32_t>(a, 0x1e0); }
    void u32_01e0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1e0, v); }
};
struct S1003 // z2s::S1003
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S1013 // z2s::S1013
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S1017 // z2s::S1017
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S1024 // z2s::S1024
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S1031 // z2s::S1031
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S1076 // z2s::S1076
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S1105 // z2s::S1105
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    uint32_t u32_008c() const { return arena::ldb<uint32_t>(a, 0x8c); }
    void u32_008c(uint32_t v) const { arena::stb<uint32_t>(a, 0x8c, v); }
    uint32_t u32_0098() const { return arena::ldb<uint32_t>(a, 0x98); }
    void u32_0098(uint32_t v) const { arena::stb<uint32_t>(a, 0x98, v); }
    uint32_t u32_00ac() const { return arena::ldb<uint32_t>(a, 0xac); }
    void u32_00ac(uint32_t v) const { arena::stb<uint32_t>(a, 0xac, v); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    float f32_00d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd8)); }
    void f32_00d8(float v) const { arena::stb<uint32_t>(a, 0xd8, z2f::bits(v)); }
    float f32_00e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe0)); }
    void f32_00e0(float v) const { arena::stb<uint32_t>(a, 0xe0, z2f::bits(v)); }
    uint32_t u32_00e0() const { return arena::ldb<uint32_t>(a, 0xe0); }
    void u32_00e0(uint32_t v) const { arena::stb<uint32_t>(a, 0xe0, v); }
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    uint32_t u32_00ec() const { return arena::ldb<uint32_t>(a, 0xec); }
    void u32_00ec(uint32_t v) const { arena::stb<uint32_t>(a, 0xec, v); }
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    uint32_t u32_00f4() const { return arena::ldb<uint32_t>(a, 0xf4); }
    void u32_00f4(uint32_t v) const { arena::stb<uint32_t>(a, 0xf4, v); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
    uint32_t u32_0108() const { return arena::ldb<uint32_t>(a, 0x108); }
    void u32_0108(uint32_t v) const { arena::stb<uint32_t>(a, 0x108, v); }
    float f32_0110() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x110)); }
    void f32_0110(float v) const { arena::stb<uint32_t>(a, 0x110, z2f::bits(v)); }
    float f32_0114() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x114)); }
    void f32_0114(float v) const { arena::stb<uint32_t>(a, 0x114, z2f::bits(v)); }
    uint32_t u32_011c() const { return arena::ldb<uint32_t>(a, 0x11c); }
    void u32_011c(uint32_t v) const { arena::stb<uint32_t>(a, 0x11c, v); }
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
    float f32_0140() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x140)); }
    void f32_0140(float v) const { arena::stb<uint32_t>(a, 0x140, z2f::bits(v)); }
    uint32_t u32_0140() const { return arena::ldb<uint32_t>(a, 0x140); }
    void u32_0140(uint32_t v) const { arena::stb<uint32_t>(a, 0x140, v); }
    float f32_0144() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x144)); }
    void f32_0144(float v) const { arena::stb<uint32_t>(a, 0x144, z2f::bits(v)); }
    float f32_0150() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x150)); }
    void f32_0150(float v) const { arena::stb<uint32_t>(a, 0x150, z2f::bits(v)); }
    float f32_0158() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x158)); }
    void f32_0158(float v) const { arena::stb<uint32_t>(a, 0x158, z2f::bits(v)); }
    float f32_015c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x15c)); }
    void f32_015c(float v) const { arena::stb<uint32_t>(a, 0x15c, z2f::bits(v)); }
    float f32_01a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1a0)); }
    void f32_01a0(float v) const { arena::stb<uint32_t>(a, 0x1a0, z2f::bits(v)); }
    uint32_t u32_01e8() const { return arena::ldb<uint32_t>(a, 0x1e8); }
    void u32_01e8(uint32_t v) const { arena::stb<uint32_t>(a, 0x1e8, v); }
    float f32_0228() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x228)); }
    void f32_0228(float v) const { arena::stb<uint32_t>(a, 0x228, z2f::bits(v)); }
    float f32_022c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x22c)); }
    void f32_022c(float v) const { arena::stb<uint32_t>(a, 0x22c, z2f::bits(v)); }
    float f32_0230() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x230)); }
    void f32_0230(float v) const { arena::stb<uint32_t>(a, 0x230, z2f::bits(v)); }
    uint32_t u32_0250() const { return arena::ldb<uint32_t>(a, 0x250); }
    void u32_0250(uint32_t v) const { arena::stb<uint32_t>(a, 0x250, v); }
    float f32_02a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2a0)); }
    void f32_02a0(float v) const { arena::stb<uint32_t>(a, 0x2a0, z2f::bits(v)); }
    uint32_t u32_02c8() const { return arena::ldb<uint32_t>(a, 0x2c8); }
    void u32_02c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c8, v); }
    float f32_0350() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x350)); }
    void f32_0350(float v) const { arena::stb<uint32_t>(a, 0x350, z2f::bits(v)); }
    float f32_0354() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x354)); }
    void f32_0354(float v) const { arena::stb<uint32_t>(a, 0x354, z2f::bits(v)); }
    uint32_t u32_0378() const { return arena::ldb<uint32_t>(a, 0x378); }
    void u32_0378(uint32_t v) const { arena::stb<uint32_t>(a, 0x378, v); }
    uint32_t u32_0380() const { return arena::ldb<uint32_t>(a, 0x380); }
    void u32_0380(uint32_t v) const { arena::stb<uint32_t>(a, 0x380, v); }
    uint32_t u32_0384() const { return arena::ldb<uint32_t>(a, 0x384); }
    void u32_0384(uint32_t v) const { arena::stb<uint32_t>(a, 0x384, v); }
    uint32_t u32_038c() const { return arena::ldb<uint32_t>(a, 0x38c); }
    void u32_038c(uint32_t v) const { arena::stb<uint32_t>(a, 0x38c, v); }
    uint32_t u32_0390() const { return arena::ldb<uint32_t>(a, 0x390); }
    void u32_0390(uint32_t v) const { arena::stb<uint32_t>(a, 0x390, v); }
    uint32_t u32_0394() const { return arena::ldb<uint32_t>(a, 0x394); }
    void u32_0394(uint32_t v) const { arena::stb<uint32_t>(a, 0x394, v); }
    uint32_t u32_0398() const { return arena::ldb<uint32_t>(a, 0x398); }
    void u32_0398(uint32_t v) const { arena::stb<uint32_t>(a, 0x398, v); }
    uint32_t u32_039c() const { return arena::ldb<uint32_t>(a, 0x39c); }
    void u32_039c(uint32_t v) const { arena::stb<uint32_t>(a, 0x39c, v); }
    uint32_t u32_03a0() const { return arena::ldb<uint32_t>(a, 0x3a0); }
    void u32_03a0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3a0, v); }
    uint32_t u32_03b0() const { return arena::ldb<uint32_t>(a, 0x3b0); }
    void u32_03b0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3b0, v); }
    float f32_03b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3b8)); }
    void f32_03b8(float v) const { arena::stb<uint32_t>(a, 0x3b8, z2f::bits(v)); }
    uint32_t u32_03bc() const { return arena::ldb<uint32_t>(a, 0x3bc); }
    void u32_03bc(uint32_t v) const { arena::stb<uint32_t>(a, 0x3bc, v); }
    float f32_03c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c0)); }
    void f32_03c0(float v) const { arena::stb<uint32_t>(a, 0x3c0, z2f::bits(v)); }
    uint32_t u32_03c4() const { return arena::ldb<uint32_t>(a, 0x3c4); }
    void u32_03c4(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c4, v); }
    float f32_03cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3cc)); }
    void f32_03cc(float v) const { arena::stb<uint32_t>(a, 0x3cc, z2f::bits(v)); }
    float f32_03d0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3d0)); }
    void f32_03d0(float v) const { arena::stb<uint32_t>(a, 0x3d0, z2f::bits(v)); }
    float f32_03f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3f0)); }
    void f32_03f0(float v) const { arena::stb<uint32_t>(a, 0x3f0, z2f::bits(v)); }
    float f32_03f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3f4)); }
    void f32_03f4(float v) const { arena::stb<uint32_t>(a, 0x3f4, z2f::bits(v)); }
    float f32_03f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3f8)); }
    void f32_03f8(float v) const { arena::stb<uint32_t>(a, 0x3f8, z2f::bits(v)); }
    float f32_03fc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3fc)); }
    void f32_03fc(float v) const { arena::stb<uint32_t>(a, 0x3fc, z2f::bits(v)); }
    uint32_t u32_0408() const { return arena::ldb<uint32_t>(a, 0x408); }
    void u32_0408(uint32_t v) const { arena::stb<uint32_t>(a, 0x408, v); }
    uint32_t u32_0504() const { return arena::ldb<uint32_t>(a, 0x504); }
    void u32_0504(uint32_t v) const { arena::stb<uint32_t>(a, 0x504, v); }
    uint32_t u32_0564() const { return arena::ldb<uint32_t>(a, 0x564); }
    void u32_0564(uint32_t v) const { arena::stb<uint32_t>(a, 0x564, v); }
    uint32_t u32_0580() const { return arena::ldb<uint32_t>(a, 0x580); }
    void u32_0580(uint32_t v) const { arena::stb<uint32_t>(a, 0x580, v); }
    float f32_0a94() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa94)); }
    void f32_0a94(float v) const { arena::stb<uint32_t>(a, 0xa94, z2f::bits(v)); }
    float f32_0f30() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf30)); }
    void f32_0f30(float v) const { arena::stb<uint32_t>(a, 0xf30, z2f::bits(v)); }
    float f32_0f34() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf34)); }
    void f32_0f34(float v) const { arena::stb<uint32_t>(a, 0xf34, z2f::bits(v)); }
    uint32_t u32_1360() const { return arena::ldb<uint32_t>(a, 0x1360); }
    void u32_1360(uint32_t v) const { arena::stb<uint32_t>(a, 0x1360, v); }
    uint32_t u32_1834() const { return arena::ldb<uint32_t>(a, 0x1834); }
    void u32_1834(uint32_t v) const { arena::stb<uint32_t>(a, 0x1834, v); }
    float f32_3c3c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c3c)); }
    void f32_3c3c(float v) const { arena::stb<uint32_t>(a, 0x3c3c, z2f::bits(v)); }
    uint32_t u32_3c40() const { return arena::ldb<uint32_t>(a, 0x3c40); }
    void u32_3c40(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c40, v); }
    uint32_t u32_3c50() const { return arena::ldb<uint32_t>(a, 0x3c50); }
    void u32_3c50(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c50, v); }
    uint32_t u32_3c54() const { return arena::ldb<uint32_t>(a, 0x3c54); }
    void u32_3c54(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c54, v); }
    uint32_t u32_3c78() const { return arena::ldb<uint32_t>(a, 0x3c78); }
    void u32_3c78(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c78, v); }
    uint32_t u32_3c8c() const { return arena::ldb<uint32_t>(a, 0x3c8c); }
    void u32_3c8c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c8c, v); }
    uint32_t u32_3c98() const { return arena::ldb<uint32_t>(a, 0x3c98); }
    void u32_3c98(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c98, v); }
    uint32_t u32_3c9c() const { return arena::ldb<uint32_t>(a, 0x3c9c); }
    void u32_3c9c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c9c, v); }
};
struct S1114 // z2s::S1114
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
    uint32_t u32_0048() const { return arena::ldb<uint32_t>(a, 0x48); }
    void u32_0048(uint32_t v) const { arena::stb<uint32_t>(a, 0x48, v); }
};
struct S1120 // z2s::S1120
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
};
struct S1137 // z2s::S1137
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S1138 // z2s::S1138
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S1139 // z2s::S1139
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S1250 // z2s::S1250
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1251 // z2s::S1251
{
    uint32_t a;
    uint8_t u8_0054() const { return arena::ldb<uint8_t>(a, 0x54); }
    void u8_0054(uint8_t v) const { arena::stb<uint8_t>(a, 0x54, v); }
    uint8_t u8_0055() const { return arena::ldb<uint8_t>(a, 0x55); }
    void u8_0055(uint8_t v) const { arena::stb<uint8_t>(a, 0x55, v); }
};
struct S1308 // z2s::S1308
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S1309 // z2s::S1309
{
    uint32_t a;
    uint16_t u16_0002() const { return arena::ldb<uint16_t>(a, 0x2); }
    void u16_0002(uint16_t v) const { arena::stb<uint16_t>(a, 0x2, v); }
    uint16_t u16_0006() const { return arena::ldb<uint16_t>(a, 0x6); }
    void u16_0006(uint16_t v) const { arena::stb<uint16_t>(a, 0x6, v); }
    uint16_t u16_000a() const { return arena::ldb<uint16_t>(a, 0xa); }
    void u16_000a(uint16_t v) const { arena::stb<uint16_t>(a, 0xa, v); }
};
struct S1311 // z2s::S1311
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S1312 // z2s::S1312
{
    uint32_t a;
    uint16_t u16_0000() const { return arena::ldb<uint16_t>(a, 0x0); }
    void u16_0000(uint16_t v) const { arena::stb<uint16_t>(a, 0x0, v); }
    uint16_t u16_0002() const { return arena::ldb<uint16_t>(a, 0x2); }
    void u16_0002(uint16_t v) const { arena::stb<uint16_t>(a, 0x2, v); }
};
struct S1316 // z2s::S1316
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S1317 // z2s::S1317
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S1367 // z2s::S1367
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S1379 // z2s::S1379
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S1395 // z2s::S1395
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S1399 // z2s::S1399
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S1400 // z2s::S1400
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1409 // z2s::S1409
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
};
struct S1447 // z2s::S1447
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S1456 // z2s::S1456
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
};
struct S1470 // z2s::S1470
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S1514 // z2s::S1514
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S1515 // z2s::S1515
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
};
struct S1525 // z2s::S1525
{
    uint32_t a;
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S1528 // z2s::S1528
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S1529 // z2s::S1529
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
};
struct S1541 // z2s::S1541
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S1542 // z2s::S1542
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S1550 // z2s::S1550
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S1551 // z2s::S1551
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S1601 // z2s::S1601
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
    uint8_t u8_0001() const { return arena::ldb<uint8_t>(a, 0x1); }
    void u8_0001(uint8_t v) const { arena::stb<uint8_t>(a, 0x1, v); }
    uint8_t u8_0002() const { return arena::ldb<uint8_t>(a, 0x2); }
    void u8_0002(uint8_t v) const { arena::stb<uint8_t>(a, 0x2, v); }
    uint8_t u8_0003() const { return arena::ldb<uint8_t>(a, 0x3); }
    void u8_0003(uint8_t v) const { arena::stb<uint8_t>(a, 0x3, v); }
};
struct S1609 // z2s::S1609
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S1620 // z2s::S1620
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1621 // z2s::S1621
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S1623 // z2s::S1623
{
    uint32_t a;
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
    uint32_t u32_0124() const { return arena::ldb<uint32_t>(a, 0x124); }
    void u32_0124(uint32_t v) const { arena::stb<uint32_t>(a, 0x124, v); }
    float f32_0400() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x400)); }
    void f32_0400(float v) const { arena::stb<uint32_t>(a, 0x400, z2f::bits(v)); }
    uint8_t u8_052d() const { return arena::ldb<uint8_t>(a, 0x52d); }
    void u8_052d(uint8_t v) const { arena::stb<uint8_t>(a, 0x52d, v); }
    uint32_t u32_0c30() const { return arena::ldb<uint32_t>(a, 0xc30); }
    void u32_0c30(uint32_t v) const { arena::stb<uint32_t>(a, 0xc30, v); }
};
struct S1664 // z2s::S1664
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1676 // z2s::S1676
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1694 // z2s::S1694
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S1712 // z2s::S1712
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1714 // z2s::S1714
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S1719 // z2s::S1719
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1720 // z2s::S1720
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S1723 // z2s::S1723
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1724 // z2s::S1724
{
    uint32_t a;
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
};
struct S1734 // z2s::S1734
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1735 // z2s::S1735
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1736 // z2s::S1736
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S1748 // z2s::S1748
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S1749 // z2s::S1749
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1751 // z2s::S1751
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S1787 // z2s::S1787
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S1800 // z2s::S1800
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_00c8() const { return arena::ldb<uint32_t>(a, 0xc8); }
    void u32_00c8(uint32_t v) const { arena::stb<uint32_t>(a, 0xc8, v); }
};
struct S1821 // z2s::S1821
{
    uint32_t a;
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    float f32_00d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd8)); }
    void f32_00d8(float v) const { arena::stb<uint32_t>(a, 0xd8, z2f::bits(v)); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
    float f32_0140() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x140)); }
    void f32_0140(float v) const { arena::stb<uint32_t>(a, 0x140, z2f::bits(v)); }
    float f32_0144() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x144)); }
    void f32_0144(float v) const { arena::stb<uint32_t>(a, 0x144, z2f::bits(v)); }
};
struct S1828 // z2s::S1828
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1829 // z2s::S1829
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S1830 // z2s::S1830
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S1832 // z2s::S1832
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S1843 // z2s::S1843
{
    uint32_t a;
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
};
struct S1844 // z2s::S1844
{
    uint32_t a;
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S1854 // z2s::S1854
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
    uint64_t u64_0040() const { return arena::ldb<uint64_t>(a, 0x40); }
    void u64_0040(uint64_t v) const { arena::stb<uint64_t>(a, 0x40, v); }
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
    uint64_t u64_0050() const { return arena::ldb<uint64_t>(a, 0x50); }
    void u64_0050(uint64_t v) const { arena::stb<uint64_t>(a, 0x50, v); }
    uint64_t u64_0058() const { return arena::ldb<uint64_t>(a, 0x58); }
    void u64_0058(uint64_t v) const { arena::stb<uint64_t>(a, 0x58, v); }
    uint64_t u64_0060() const { return arena::ldb<uint64_t>(a, 0x60); }
    void u64_0060(uint64_t v) const { arena::stb<uint64_t>(a, 0x60, v); }
    uint64_t u64_0068() const { return arena::ldb<uint64_t>(a, 0x68); }
    void u64_0068(uint64_t v) const { arena::stb<uint64_t>(a, 0x68, v); }
    uint64_t u64_0070() const { return arena::ldb<uint64_t>(a, 0x70); }
    void u64_0070(uint64_t v) const { arena::stb<uint64_t>(a, 0x70, v); }
    uint64_t u64_0078() const { return arena::ldb<uint64_t>(a, 0x78); }
    void u64_0078(uint64_t v) const { arena::stb<uint64_t>(a, 0x78, v); }
    uint64_t u64_0080() const { return arena::ldb<uint64_t>(a, 0x80); }
    void u64_0080(uint64_t v) const { arena::stb<uint64_t>(a, 0x80, v); }
    uint64_t u64_0088() const { return arena::ldb<uint64_t>(a, 0x88); }
    void u64_0088(uint64_t v) const { arena::stb<uint64_t>(a, 0x88, v); }
    uint64_t u64_0090() const { return arena::ldb<uint64_t>(a, 0x90); }
    void u64_0090(uint64_t v) const { arena::stb<uint64_t>(a, 0x90, v); }
    uint64_t u64_0098() const { return arena::ldb<uint64_t>(a, 0x98); }
    void u64_0098(uint64_t v) const { arena::stb<uint64_t>(a, 0x98, v); }
    uint64_t u64_00a0() const { return arena::ldb<uint64_t>(a, 0xa0); }
    void u64_00a0(uint64_t v) const { arena::stb<uint64_t>(a, 0xa0, v); }
    uint64_t u64_00a8() const { return arena::ldb<uint64_t>(a, 0xa8); }
    void u64_00a8(uint64_t v) const { arena::stb<uint64_t>(a, 0xa8, v); }
    uint64_t u64_00b0() const { return arena::ldb<uint64_t>(a, 0xb0); }
    void u64_00b0(uint64_t v) const { arena::stb<uint64_t>(a, 0xb0, v); }
    uint64_t u64_00b8() const { return arena::ldb<uint64_t>(a, 0xb8); }
    void u64_00b8(uint64_t v) const { arena::stb<uint64_t>(a, 0xb8, v); }
    uint32_t u32_00c0() const { return arena::ldb<uint32_t>(a, 0xc0); }
    void u32_00c0(uint32_t v) const { arena::stb<uint32_t>(a, 0xc0, v); }
    uint32_t u32_00c4() const { return arena::ldb<uint32_t>(a, 0xc4); }
    void u32_00c4(uint32_t v) const { arena::stb<uint32_t>(a, 0xc4, v); }
    uint32_t u32_00c8() const { return arena::ldb<uint32_t>(a, 0xc8); }
    void u32_00c8(uint32_t v) const { arena::stb<uint32_t>(a, 0xc8, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    uint64_t u64_00d0() const { return arena::ldb<uint64_t>(a, 0xd0); }
    void u64_00d0(uint64_t v) const { arena::stb<uint64_t>(a, 0xd0, v); }
    uint32_t u32_00d8() const { return arena::ldb<uint32_t>(a, 0xd8); }
    void u32_00d8(uint32_t v) const { arena::stb<uint32_t>(a, 0xd8, v); }
    uint32_t u32_00dc() const { return arena::ldb<uint32_t>(a, 0xdc); }
    void u32_00dc(uint32_t v) const { arena::stb<uint32_t>(a, 0xdc, v); }
    uint64_t u64_00e0() const { return arena::ldb<uint64_t>(a, 0xe0); }
    void u64_00e0(uint64_t v) const { arena::stb<uint64_t>(a, 0xe0, v); }
    uint64_t u64_00e8() const { return arena::ldb<uint64_t>(a, 0xe8); }
    void u64_00e8(uint64_t v) const { arena::stb<uint64_t>(a, 0xe8, v); }
    uint64_t u64_00f0() const { return arena::ldb<uint64_t>(a, 0xf0); }
    void u64_00f0(uint64_t v) const { arena::stb<uint64_t>(a, 0xf0, v); }
    uint64_t u64_00f8() const { return arena::ldb<uint64_t>(a, 0xf8); }
    void u64_00f8(uint64_t v) const { arena::stb<uint64_t>(a, 0xf8, v); }
    uint64_t u64_0100() const { return arena::ldb<uint64_t>(a, 0x100); }
    void u64_0100(uint64_t v) const { arena::stb<uint64_t>(a, 0x100, v); }
    uint64_t u64_0108() const { return arena::ldb<uint64_t>(a, 0x108); }
    void u64_0108(uint64_t v) const { arena::stb<uint64_t>(a, 0x108, v); }
    uint64_t u64_0110() const { return arena::ldb<uint64_t>(a, 0x110); }
    void u64_0110(uint64_t v) const { arena::stb<uint64_t>(a, 0x110, v); }
    uint64_t u64_0118() const { return arena::ldb<uint64_t>(a, 0x118); }
    void u64_0118(uint64_t v) const { arena::stb<uint64_t>(a, 0x118, v); }
    uint64_t u64_0120() const { return arena::ldb<uint64_t>(a, 0x120); }
    void u64_0120(uint64_t v) const { arena::stb<uint64_t>(a, 0x120, v); }
    uint64_t u64_0128() const { return arena::ldb<uint64_t>(a, 0x128); }
    void u64_0128(uint64_t v) const { arena::stb<uint64_t>(a, 0x128, v); }
    uint64_t u64_0130() const { return arena::ldb<uint64_t>(a, 0x130); }
    void u64_0130(uint64_t v) const { arena::stb<uint64_t>(a, 0x130, v); }
    uint64_t u64_0138() const { return arena::ldb<uint64_t>(a, 0x138); }
    void u64_0138(uint64_t v) const { arena::stb<uint64_t>(a, 0x138, v); }
    uint64_t u64_0140() const { return arena::ldb<uint64_t>(a, 0x140); }
    void u64_0140(uint64_t v) const { arena::stb<uint64_t>(a, 0x140, v); }
    uint64_t u64_0148() const { return arena::ldb<uint64_t>(a, 0x148); }
    void u64_0148(uint64_t v) const { arena::stb<uint64_t>(a, 0x148, v); }
    uint32_t u32_0150() const { return arena::ldb<uint32_t>(a, 0x150); }
    void u32_0150(uint32_t v) const { arena::stb<uint32_t>(a, 0x150, v); }
    uint32_t u32_0154() const { return arena::ldb<uint32_t>(a, 0x154); }
    void u32_0154(uint32_t v) const { arena::stb<uint32_t>(a, 0x154, v); }
    uint32_t u32_0158() const { return arena::ldb<uint32_t>(a, 0x158); }
    void u32_0158(uint32_t v) const { arena::stb<uint32_t>(a, 0x158, v); }
    uint32_t u32_015c() const { return arena::ldb<uint32_t>(a, 0x15c); }
    void u32_015c(uint32_t v) const { arena::stb<uint32_t>(a, 0x15c, v); }
    uint32_t u32_0160() const { return arena::ldb<uint32_t>(a, 0x160); }
    void u32_0160(uint32_t v) const { arena::stb<uint32_t>(a, 0x160, v); }
    uint32_t u32_0164() const { return arena::ldb<uint32_t>(a, 0x164); }
    void u32_0164(uint32_t v) const { arena::stb<uint32_t>(a, 0x164, v); }
    uint16_t u16_0168() const { return arena::ldb<uint16_t>(a, 0x168); }
    void u16_0168(uint16_t v) const { arena::stb<uint16_t>(a, 0x168, v); }
    uint16_t u16_016a() const { return arena::ldb<uint16_t>(a, 0x16a); }
    void u16_016a(uint16_t v) const { arena::stb<uint16_t>(a, 0x16a, v); }
    uint8_t u8_016c() const { return arena::ldb<uint8_t>(a, 0x16c); }
    void u8_016c(uint8_t v) const { arena::stb<uint8_t>(a, 0x16c, v); }
    uint8_t u8_016d() const { return arena::ldb<uint8_t>(a, 0x16d); }
    void u8_016d(uint8_t v) const { arena::stb<uint8_t>(a, 0x16d, v); }
    uint8_t u8_016e() const { return arena::ldb<uint8_t>(a, 0x16e); }
    void u8_016e(uint8_t v) const { arena::stb<uint8_t>(a, 0x16e, v); }
    uint8_t u8_016f() const { return arena::ldb<uint8_t>(a, 0x16f); }
    void u8_016f(uint8_t v) const { arena::stb<uint8_t>(a, 0x16f, v); }
    uint32_t u32_0170() const { return arena::ldb<uint32_t>(a, 0x170); }
    void u32_0170(uint32_t v) const { arena::stb<uint32_t>(a, 0x170, v); }
    uint64_t u64_0170() const { return arena::ldb<uint64_t>(a, 0x170); }
    void u64_0170(uint64_t v) const { arena::stb<uint64_t>(a, 0x170, v); }
};
struct S1862 // z2s::S1862
{
    uint32_t a;
    uint32_t u32_0160() const { return arena::ldb<uint32_t>(a, 0x160); }
    void u32_0160(uint32_t v) const { arena::stb<uint32_t>(a, 0x160, v); }
    uint32_t u32_0164() const { return arena::ldb<uint32_t>(a, 0x164); }
    void u32_0164(uint32_t v) const { arena::stb<uint32_t>(a, 0x164, v); }
    uint16_t u16_0168() const { return arena::ldb<uint16_t>(a, 0x168); }
    void u16_0168(uint16_t v) const { arena::stb<uint16_t>(a, 0x168, v); }
    uint16_t u16_016a() const { return arena::ldb<uint16_t>(a, 0x16a); }
    void u16_016a(uint16_t v) const { arena::stb<uint16_t>(a, 0x16a, v); }
};
struct S1866 // z2s::S1866
{
    uint32_t a;
    uint8_t u8_016c() const { return arena::ldb<uint8_t>(a, 0x16c); }
    void u8_016c(uint8_t v) const { arena::stb<uint8_t>(a, 0x16c, v); }
    uint8_t u8_016d() const { return arena::ldb<uint8_t>(a, 0x16d); }
    void u8_016d(uint8_t v) const { arena::stb<uint8_t>(a, 0x16d, v); }
    uint8_t u8_016e() const { return arena::ldb<uint8_t>(a, 0x16e); }
    void u8_016e(uint8_t v) const { arena::stb<uint8_t>(a, 0x16e, v); }
    uint8_t u8_016f() const { return arena::ldb<uint8_t>(a, 0x16f); }
    void u8_016f(uint8_t v) const { arena::stb<uint8_t>(a, 0x16f, v); }
    uint64_t u64_0170() const { return arena::ldb<uint64_t>(a, 0x170); }
    void u64_0170(uint64_t v) const { arena::stb<uint64_t>(a, 0x170, v); }
};
struct S1867 // z2s::S1867
{
    uint32_t a;
    uint64_t u64_0060() const { return arena::ldb<uint64_t>(a, 0x60); }
    void u64_0060(uint64_t v) const { arena::stb<uint64_t>(a, 0x60, v); }
    uint64_t u64_0068() const { return arena::ldb<uint64_t>(a, 0x68); }
    void u64_0068(uint64_t v) const { arena::stb<uint64_t>(a, 0x68, v); }
    uint64_t u64_0070() const { return arena::ldb<uint64_t>(a, 0x70); }
    void u64_0070(uint64_t v) const { arena::stb<uint64_t>(a, 0x70, v); }
    uint64_t u64_0078() const { return arena::ldb<uint64_t>(a, 0x78); }
    void u64_0078(uint64_t v) const { arena::stb<uint64_t>(a, 0x78, v); }
    uint64_t u64_0080() const { return arena::ldb<uint64_t>(a, 0x80); }
    void u64_0080(uint64_t v) const { arena::stb<uint64_t>(a, 0x80, v); }
    uint64_t u64_0088() const { return arena::ldb<uint64_t>(a, 0x88); }
    void u64_0088(uint64_t v) const { arena::stb<uint64_t>(a, 0x88, v); }
    uint64_t u64_0090() const { return arena::ldb<uint64_t>(a, 0x90); }
    void u64_0090(uint64_t v) const { arena::stb<uint64_t>(a, 0x90, v); }
    uint64_t u64_0098() const { return arena::ldb<uint64_t>(a, 0x98); }
    void u64_0098(uint64_t v) const { arena::stb<uint64_t>(a, 0x98, v); }
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
    uint32_t u32_0178() const { return arena::ldb<uint32_t>(a, 0x178); }
    void u32_0178(uint32_t v) const { arena::stb<uint32_t>(a, 0x178, v); }
    uint32_t u32_017c() const { return arena::ldb<uint32_t>(a, 0x17c); }
    void u32_017c(uint32_t v) const { arena::stb<uint32_t>(a, 0x17c, v); }
    uint32_t u32_0180() const { return arena::ldb<uint32_t>(a, 0x180); }
    void u32_0180(uint32_t v) const { arena::stb<uint32_t>(a, 0x180, v); }
};
struct S1868 // z2s::S1868
{
    uint32_t a;
    uint64_t u64_0060() const { return arena::ldb<uint64_t>(a, 0x60); }
    void u64_0060(uint64_t v) const { arena::stb<uint64_t>(a, 0x60, v); }
    uint64_t u64_0068() const { return arena::ldb<uint64_t>(a, 0x68); }
    void u64_0068(uint64_t v) const { arena::stb<uint64_t>(a, 0x68, v); }
    uint64_t u64_0070() const { return arena::ldb<uint64_t>(a, 0x70); }
    void u64_0070(uint64_t v) const { arena::stb<uint64_t>(a, 0x70, v); }
    uint64_t u64_0078() const { return arena::ldb<uint64_t>(a, 0x78); }
    void u64_0078(uint64_t v) const { arena::stb<uint64_t>(a, 0x78, v); }
    uint64_t u64_0080() const { return arena::ldb<uint64_t>(a, 0x80); }
    void u64_0080(uint64_t v) const { arena::stb<uint64_t>(a, 0x80, v); }
    uint64_t u64_0088() const { return arena::ldb<uint64_t>(a, 0x88); }
    void u64_0088(uint64_t v) const { arena::stb<uint64_t>(a, 0x88, v); }
    uint64_t u64_0090() const { return arena::ldb<uint64_t>(a, 0x90); }
    void u64_0090(uint64_t v) const { arena::stb<uint64_t>(a, 0x90, v); }
    uint64_t u64_0098() const { return arena::ldb<uint64_t>(a, 0x98); }
    void u64_0098(uint64_t v) const { arena::stb<uint64_t>(a, 0x98, v); }
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
    uint32_t u32_0178() const { return arena::ldb<uint32_t>(a, 0x178); }
    void u32_0178(uint32_t v) const { arena::stb<uint32_t>(a, 0x178, v); }
    uint32_t u32_017c() const { return arena::ldb<uint32_t>(a, 0x17c); }
    void u32_017c(uint32_t v) const { arena::stb<uint32_t>(a, 0x17c, v); }
    uint32_t u32_0180() const { return arena::ldb<uint32_t>(a, 0x180); }
    void u32_0180(uint32_t v) const { arena::stb<uint32_t>(a, 0x180, v); }
};
struct S1893 // z2s::S1893
{
    uint32_t a;
    uint32_t u32_00c8() const { return arena::ldb<uint32_t>(a, 0xc8); }
    void u32_00c8(uint32_t v) const { arena::stb<uint32_t>(a, 0xc8, v); }
    uint32_t u32_00d4() const { return arena::ldb<uint32_t>(a, 0xd4); }
    void u32_00d4(uint32_t v) const { arena::stb<uint32_t>(a, 0xd4, v); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
};
struct S1939 // z2s::S1939
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S1999 // z2s::S1999
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S2007 // z2s::S2007
{
    uint32_t a;
    uint16_t u16_0000() const { return arena::ldb<uint16_t>(a, 0x0); }
    void u16_0000(uint16_t v) const { arena::stb<uint16_t>(a, 0x0, v); }
    uint16_t u16_0002() const { return arena::ldb<uint16_t>(a, 0x2); }
    void u16_0002(uint16_t v) const { arena::stb<uint16_t>(a, 0x2, v); }
};
struct S2019 // z2s::S2019
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S2029 // z2s::S2029
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S2031 // z2s::S2031
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S2032 // z2s::S2032
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S2061 // z2s::S2061
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S2076 // z2s::S2076
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S2077 // z2s::S2077
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2078 // z2s::S2078
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2079 // z2s::S2079
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S2080 // z2s::S2080
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S2081 // z2s::S2081
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S2082 // z2s::S2082
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2083 // z2s::S2083
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S2092 // z2s::S2092
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2093 // z2s::S2093
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S2094 // z2s::S2094
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S2095 // z2s::S2095
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S2120 // z2s::S2120
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2122 // z2s::S2122
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S2125 // z2s::S2125
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S2159 // z2s::S2159
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
    uint8_t u8_0001() const { return arena::ldb<uint8_t>(a, 0x1); }
    void u8_0001(uint8_t v) const { arena::stb<uint8_t>(a, 0x1, v); }
};
struct S2160 // z2s::S2160
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S2163 // z2s::S2163
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S2173 // z2s::S2173
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S2174 // z2s::S2174
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S2189 // z2s::S2189
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint16_t u16_0014() const { return arena::ldb<uint16_t>(a, 0x14); }
    void u16_0014(uint16_t v) const { arena::stb<uint16_t>(a, 0x14, v); }
    uint16_t u16_0016() const { return arena::ldb<uint16_t>(a, 0x16); }
    void u16_0016(uint16_t v) const { arena::stb<uint16_t>(a, 0x16, v); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    uint16_t u16_0028() const { return arena::ldb<uint16_t>(a, 0x28); }
    void u16_0028(uint16_t v) const { arena::stb<uint16_t>(a, 0x28, v); }
    uint16_t u16_002a() const { return arena::ldb<uint16_t>(a, 0x2a); }
    void u16_002a(uint16_t v) const { arena::stb<uint16_t>(a, 0x2a, v); }
    uint16_t u16_002c() const { return arena::ldb<uint16_t>(a, 0x2c); }
    void u16_002c(uint16_t v) const { arena::stb<uint16_t>(a, 0x2c, v); }
    uint16_t u16_002e() const { return arena::ldb<uint16_t>(a, 0x2e); }
    void u16_002e(uint16_t v) const { arena::stb<uint16_t>(a, 0x2e, v); }
    uint16_t u16_0030() const { return arena::ldb<uint16_t>(a, 0x30); }
    void u16_0030(uint16_t v) const { arena::stb<uint16_t>(a, 0x30, v); }
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S2194 // z2s::S2194
{
    uint32_t a;
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S2195 // z2s::S2195
{
    uint32_t a;
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S2196 // z2s::S2196
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2246 // z2s::S2246
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S2247 // z2s::S2247
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S2284 // z2s::S2284
{
    uint32_t a;
    uint32_t u32_02d8() const { return arena::ldb<uint32_t>(a, 0x2d8); }
    void u32_02d8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2d8, v); }
};
struct S2285 // z2s::S2285
{
    uint32_t a;
    uint32_t u32_02d8() const { return arena::ldb<uint32_t>(a, 0x2d8); }
    void u32_02d8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2d8, v); }
};
struct S2286 // z2s::S2286
{
    uint32_t a;
    uint32_t u32_02d8() const { return arena::ldb<uint32_t>(a, 0x2d8); }
    void u32_02d8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2d8, v); }
};
struct S2287 // z2s::S2287
{
    uint32_t a;
    uint32_t u32_02d8() const { return arena::ldb<uint32_t>(a, 0x2d8); }
    void u32_02d8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2d8, v); }
};
struct S2288 // z2s::S2288
{
    uint32_t a;
    uint32_t u32_0248() const { return arena::ldb<uint32_t>(a, 0x248); }
    void u32_0248(uint32_t v) const { arena::stb<uint32_t>(a, 0x248, v); }
    uint32_t u32_02d8() const { return arena::ldb<uint32_t>(a, 0x2d8); }
    void u32_02d8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2d8, v); }
};
struct S2289 // z2s::S2289
{
    uint32_t a;
    uint32_t u32_02dc() const { return arena::ldb<uint32_t>(a, 0x2dc); }
    void u32_02dc(uint32_t v) const { arena::stb<uint32_t>(a, 0x2dc, v); }
};
struct S2290 // z2s::S2290
{
    uint32_t a;
    uint32_t u32_02dc() const { return arena::ldb<uint32_t>(a, 0x2dc); }
    void u32_02dc(uint32_t v) const { arena::stb<uint32_t>(a, 0x2dc, v); }
};
struct S2298 // z2s::S2298
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint64_t u64_00a0() const { return arena::ldb<uint64_t>(a, 0xa0); }
    void u64_00a0(uint64_t v) const { arena::stb<uint64_t>(a, 0xa0, v); }
};
struct S2329 // z2s::S2329
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
};
struct S2330 // z2s::S2330
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2331 // z2s::S2331
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2332 // z2s::S2332
{
    uint32_t a;
    uint32_t u32_0230() const { return arena::ldb<uint32_t>(a, 0x230); }
    void u32_0230(uint32_t v) const { arena::stb<uint32_t>(a, 0x230, v); }
    uint32_t u32_0234() const { return arena::ldb<uint32_t>(a, 0x234); }
    void u32_0234(uint32_t v) const { arena::stb<uint32_t>(a, 0x234, v); }
    uint32_t u32_0238() const { return arena::ldb<uint32_t>(a, 0x238); }
    void u32_0238(uint32_t v) const { arena::stb<uint32_t>(a, 0x238, v); }
    uint32_t u32_023c() const { return arena::ldb<uint32_t>(a, 0x23c); }
    void u32_023c(uint32_t v) const { arena::stb<uint32_t>(a, 0x23c, v); }
};
struct S2333 // z2s::S2333
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2334 // z2s::S2334
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2335 // z2s::S2335
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2336 // z2s::S2336
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2373 // z2s::S2373
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2374 // z2s::S2374
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2398 // z2s::S2398
{
    uint32_t a;
    uint8_t u8_0048() const { return arena::ldb<uint8_t>(a, 0x48); }
    void u8_0048(uint8_t v) const { arena::stb<uint8_t>(a, 0x48, v); }
};
struct S2400 // z2s::S2400
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0048() const { return arena::ldb<uint32_t>(a, 0x48); }
    void u32_0048(uint32_t v) const { arena::stb<uint32_t>(a, 0x48, v); }
};
struct S2401 // z2s::S2401
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2402 // z2s::S2402
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2403 // z2s::S2403
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2404 // z2s::S2404
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2405 // z2s::S2405
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2406 // z2s::S2406
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2407 // z2s::S2407
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2408 // z2s::S2408
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2409 // z2s::S2409
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2416 // z2s::S2416
{
    uint32_t a;
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
};
struct S2425 // z2s::S2425
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
};
struct S2426 // z2s::S2426
{
    uint32_t a;
    uint8_t u8_0068() const { return arena::ldb<uint8_t>(a, 0x68); }
    void u8_0068(uint8_t v) const { arena::stb<uint8_t>(a, 0x68, v); }
};
struct S2428 // z2s::S2428
{
    uint32_t a;
    uint8_t u8_0068() const { return arena::ldb<uint8_t>(a, 0x68); }
    void u8_0068(uint8_t v) const { arena::stb<uint8_t>(a, 0x68, v); }
};
struct S2431 // z2s::S2431
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
};
struct S2432 // z2s::S2432
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
    uint32_t u32_007c() const { return arena::ldb<uint32_t>(a, 0x7c); }
    void u32_007c(uint32_t v) const { arena::stb<uint32_t>(a, 0x7c, v); }
};
struct S2433 // z2s::S2433
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2434 // z2s::S2434
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2435 // z2s::S2435
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2436 // z2s::S2436
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2437 // z2s::S2437
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2456 // z2s::S2456
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S2463 // z2s::S2463
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S2464 // z2s::S2464
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S2472 // z2s::S2472
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
    uint8_t u8_0001() const { return arena::ldb<uint8_t>(a, 0x1); }
    void u8_0001(uint8_t v) const { arena::stb<uint8_t>(a, 0x1, v); }
    uint8_t u8_0002() const { return arena::ldb<uint8_t>(a, 0x2); }
    void u8_0002(uint8_t v) const { arena::stb<uint8_t>(a, 0x2, v); }
    uint8_t u8_0003() const { return arena::ldb<uint8_t>(a, 0x3); }
    void u8_0003(uint8_t v) const { arena::stb<uint8_t>(a, 0x3, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S2511 // z2s::S2511
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S2512 // z2s::S2512
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
};
struct S2513 // z2s::S2513
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2576 // z2s::S2576
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2577 // z2s::S2577
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2583 // z2s::S2583
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2584 // z2s::S2584
{
    uint32_t a;
    float f32_0248() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x248)); }
    void f32_0248(float v) const { arena::stb<uint32_t>(a, 0x248, z2f::bits(v)); }
    float f32_0280() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x280)); }
    void f32_0280(float v) const { arena::stb<uint32_t>(a, 0x280, z2f::bits(v)); }
    float f32_0284() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x284)); }
    void f32_0284(float v) const { arena::stb<uint32_t>(a, 0x284, z2f::bits(v)); }
};
struct S2588 // z2s::S2588
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2594 // z2s::S2594
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2595 // z2s::S2595
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2596 // z2s::S2596
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2597 // z2s::S2597
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
};
struct S2611 // z2s::S2611
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2612 // z2s::S2612
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2619 // z2s::S2619
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2621 // z2s::S2621
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S2623 // z2s::S2623
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2624 // z2s::S2624
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2629 // z2s::S2629
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2635 // z2s::S2635
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2636 // z2s::S2636
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2637 // z2s::S2637
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2638 // z2s::S2638
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2640 // z2s::S2640
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2646 // z2s::S2646
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2647 // z2s::S2647
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2687 // z2s::S2687
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S2688 // z2s::S2688
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2715 // z2s::S2715
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2721 // z2s::S2721
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2729 // z2s::S2729
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2746 // z2s::S2746
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2747 // z2s::S2747
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S2752 // z2s::S2752
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2760 // z2s::S2760
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2767 // z2s::S2767
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2775 // z2s::S2775
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_03d0() const { return arena::ldb<uint32_t>(a, 0x3d0); }
    void u32_03d0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3d0, v); }
    float f32_03d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3d4)); }
    void f32_03d4(float v) const { arena::stb<uint32_t>(a, 0x3d4, z2f::bits(v)); }
    float f32_03e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3e8)); }
    void f32_03e8(float v) const { arena::stb<uint32_t>(a, 0x3e8, z2f::bits(v)); }
};
struct S2788 // z2s::S2788
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
    float f32_0120() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x120)); }
    void f32_0120(float v) const { arena::stb<uint32_t>(a, 0x120, z2f::bits(v)); }
    float f32_0124() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x124)); }
    void f32_0124(float v) const { arena::stb<uint32_t>(a, 0x124, z2f::bits(v)); }
};
struct S2789 // z2s::S2789
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
};
struct S2802 // z2s::S2802
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2803 // z2s::S2803
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2804 // z2s::S2804
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2806 // z2s::S2806
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2811 // z2s::S2811
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2812 // z2s::S2812
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S2823 // z2s::S2823
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2826 // z2s::S2826
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S2827 // z2s::S2827
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_00d0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd0)); }
    void f32_00d0(float v) const { arena::stb<uint32_t>(a, 0xd0, z2f::bits(v)); }
};
struct S2829 // z2s::S2829
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2833 // z2s::S2833
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2834 // z2s::S2834
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2835 // z2s::S2835
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2839 // z2s::S2839
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2847 // z2s::S2847
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2848 // z2s::S2848
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2849 // z2s::S2849
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2852 // z2s::S2852
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2867 // z2s::S2867
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
};
struct S2874 // z2s::S2874
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
    uint32_t u32_0074() const { return arena::ldb<uint32_t>(a, 0x74); }
    void u32_0074(uint32_t v) const { arena::stb<uint32_t>(a, 0x74, v); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    uint32_t u32_0140() const { return arena::ldb<uint32_t>(a, 0x140); }
    void u32_0140(uint32_t v) const { arena::stb<uint32_t>(a, 0x140, v); }
    uint32_t u32_0144() const { return arena::ldb<uint32_t>(a, 0x144); }
    void u32_0144(uint32_t v) const { arena::stb<uint32_t>(a, 0x144, v); }
    float f32_0148() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x148)); }
    void f32_0148(float v) const { arena::stb<uint32_t>(a, 0x148, z2f::bits(v)); }
    uint32_t u32_014c() const { return arena::ldb<uint32_t>(a, 0x14c); }
    void u32_014c(uint32_t v) const { arena::stb<uint32_t>(a, 0x14c, v); }
    uint32_t u32_0150() const { return arena::ldb<uint32_t>(a, 0x150); }
    void u32_0150(uint32_t v) const { arena::stb<uint32_t>(a, 0x150, v); }
    uint32_t u32_0170() const { return arena::ldb<uint32_t>(a, 0x170); }
    void u32_0170(uint32_t v) const { arena::stb<uint32_t>(a, 0x170, v); }
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
    uint32_t u32_01c0() const { return arena::ldb<uint32_t>(a, 0x1c0); }
    void u32_01c0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c0, v); }
    uint32_t u32_01e0() const { return arena::ldb<uint32_t>(a, 0x1e0); }
    void u32_01e0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1e0, v); }
    uint32_t u32_01e4() const { return arena::ldb<uint32_t>(a, 0x1e4); }
    void u32_01e4(uint32_t v) const { arena::stb<uint32_t>(a, 0x1e4, v); }
    float f32_01e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1e8)); }
    void f32_01e8(float v) const { arena::stb<uint32_t>(a, 0x1e8, z2f::bits(v)); }
    uint32_t u32_01e8() const { return arena::ldb<uint32_t>(a, 0x1e8); }
    void u32_01e8(uint32_t v) const { arena::stb<uint32_t>(a, 0x1e8, v); }
    float f32_01ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1ec)); }
    void f32_01ec(float v) const { arena::stb<uint32_t>(a, 0x1ec, z2f::bits(v)); }
    float f32_01f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1f0)); }
    void f32_01f0(float v) const { arena::stb<uint32_t>(a, 0x1f0, z2f::bits(v)); }
    uint32_t u32_01f0() const { return arena::ldb<uint32_t>(a, 0x1f0); }
    void u32_01f0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1f0, v); }
    float f32_01f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1f4)); }
    void f32_01f4(float v) const { arena::stb<uint32_t>(a, 0x1f4, z2f::bits(v)); }
    float f32_01f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1f8)); }
    void f32_01f8(float v) const { arena::stb<uint32_t>(a, 0x1f8, z2f::bits(v)); }
    uint32_t u32_01fc() const { return arena::ldb<uint32_t>(a, 0x1fc); }
    void u32_01fc(uint32_t v) const { arena::stb<uint32_t>(a, 0x1fc, v); }
    uint32_t u32_0220() const { return arena::ldb<uint32_t>(a, 0x220); }
    void u32_0220(uint32_t v) const { arena::stb<uint32_t>(a, 0x220, v); }
    uint32_t u32_0260() const { return arena::ldb<uint32_t>(a, 0x260); }
    void u32_0260(uint32_t v) const { arena::stb<uint32_t>(a, 0x260, v); }
};
struct S2876 // z2s::S2876
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2877 // z2s::S2877
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2893 // z2s::S2893
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S2894 // z2s::S2894
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S2900 // z2s::S2900
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S2901 // z2s::S2901
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S2908 // z2s::S2908
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2916 // z2s::S2916
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S2924 // z2s::S2924
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2937 // z2s::S2937
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S2945 // z2s::S2945
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
};
struct S2950 // z2s::S2950
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S2952 // z2s::S2952
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S2953 // z2s::S2953
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S2954 // z2s::S2954
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S2955 // z2s::S2955
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S2956 // z2s::S2956
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2987 // z2s::S2987
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S2988 // z2s::S2988
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3008 // z2s::S3008
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S3026 // z2s::S3026
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    uint8_t u8_0030() const { return arena::ldb<uint8_t>(a, 0x30); }
    void u8_0030(uint8_t v) const { arena::stb<uint8_t>(a, 0x30, v); }
    uint8_t u8_0031() const { return arena::ldb<uint8_t>(a, 0x31); }
    void u8_0031(uint8_t v) const { arena::stb<uint8_t>(a, 0x31, v); }
    uint8_t u8_0032() const { return arena::ldb<uint8_t>(a, 0x32); }
    void u8_0032(uint8_t v) const { arena::stb<uint8_t>(a, 0x32, v); }
    uint8_t u8_0033() const { return arena::ldb<uint8_t>(a, 0x33); }
    void u8_0033(uint8_t v) const { arena::stb<uint8_t>(a, 0x33, v); }
};
struct S3028 // z2s::S3028
{
    uint32_t a;
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
};
struct S3059 // z2s::S3059
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S3069 // z2s::S3069
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S3070 // z2s::S3070
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S3079 // z2s::S3079
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S3081 // z2s::S3081
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3089 // z2s::S3089
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S3091 // z2s::S3091
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S3093 // z2s::S3093
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S3094 // z2s::S3094
{
    uint32_t a;
    uint32_t u32_0780() const { return arena::ldb<uint32_t>(a, 0x780); }
    void u32_0780(uint32_t v) const { arena::stb<uint32_t>(a, 0x780, v); }
};
struct S3131 // z2s::S3131
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S3132 // z2s::S3132
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3133 // z2s::S3133
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3134 // z2s::S3134
{
    uint32_t a;
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S3135 // z2s::S3135
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
};
struct S3136 // z2s::S3136
{
    uint32_t a;
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
};
struct S3162 // z2s::S3162
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S3163 // z2s::S3163
{
    uint32_t a;
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S3173 // z2s::S3173
{
    uint32_t a;
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S3186 // z2s::S3186
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S3187 // z2s::S3187
{
    uint32_t a;
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
};
struct S3189 // z2s::S3189
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S3190 // z2s::S3190
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S3191 // z2s::S3191
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3192 // z2s::S3192
{
    uint32_t a;
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S3193 // z2s::S3193
{
    uint32_t a;
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S3194 // z2s::S3194
{
    uint32_t a;
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S3195 // z2s::S3195
{
    uint32_t a;
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
};
struct S3196 // z2s::S3196
{
    uint32_t a;
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
};
struct S3242 // z2s::S3242
{
    uint32_t a;
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S3245 // z2s::S3245
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S3257 // z2s::S3257
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint8_t u8_0004() const { return arena::ldb<uint8_t>(a, 0x4); }
    void u8_0004(uint8_t v) const { arena::stb<uint8_t>(a, 0x4, v); }
    uint8_t u8_0005() const { return arena::ldb<uint8_t>(a, 0x5); }
    void u8_0005(uint8_t v) const { arena::stb<uint8_t>(a, 0x5, v); }
    uint8_t u8_0006() const { return arena::ldb<uint8_t>(a, 0x6); }
    void u8_0006(uint8_t v) const { arena::stb<uint8_t>(a, 0x6, v); }
    uint8_t u8_0007() const { return arena::ldb<uint8_t>(a, 0x7); }
    void u8_0007(uint8_t v) const { arena::stb<uint8_t>(a, 0x7, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
    uint8_t u8_004c() const { return arena::ldb<uint8_t>(a, 0x4c); }
    void u8_004c(uint8_t v) const { arena::stb<uint8_t>(a, 0x4c, v); }
};
struct S3258 // z2s::S3258
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S3271 // z2s::S3271
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
};
struct S3275 // z2s::S3275
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
};
struct S3277 // z2s::S3277
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3296 // z2s::S3296
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
};
struct S3297 // z2s::S3297
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
};
struct S3299 // z2s::S3299
{
    uint32_t a;
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
};
struct S3311 // z2s::S3311
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S3312 // z2s::S3312
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3313 // z2s::S3313
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S3314 // z2s::S3314
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S3328 // z2s::S3328
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3329 // z2s::S3329
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3330 // z2s::S3330
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S3341 // z2s::S3341
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S3342 // z2s::S3342
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S3353 // z2s::S3353
{
    uint32_t a;
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
    uint32_t u32_0048() const { return arena::ldb<uint32_t>(a, 0x48); }
    void u32_0048(uint32_t v) const { arena::stb<uint32_t>(a, 0x48, v); }
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
};
struct S3366 // z2s::S3366
{
    uint32_t a;
    uint32_t u32_02ec() const { return arena::ldb<uint32_t>(a, 0x2ec); }
    void u32_02ec(uint32_t v) const { arena::stb<uint32_t>(a, 0x2ec, v); }
    uint32_t u32_02f0() const { return arena::ldb<uint32_t>(a, 0x2f0); }
    void u32_02f0(uint32_t v) const { arena::stb<uint32_t>(a, 0x2f0, v); }
    uint32_t u32_0358() const { return arena::ldb<uint32_t>(a, 0x358); }
    void u32_0358(uint32_t v) const { arena::stb<uint32_t>(a, 0x358, v); }
};
struct S3402 // z2s::S3402
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
    uint8_t u8_0001() const { return arena::ldb<uint8_t>(a, 0x1); }
    void u8_0001(uint8_t v) const { arena::stb<uint8_t>(a, 0x1, v); }
    uint8_t u8_0002() const { return arena::ldb<uint8_t>(a, 0x2); }
    void u8_0002(uint8_t v) const { arena::stb<uint8_t>(a, 0x2, v); }
};
struct S3403 // z2s::S3403
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3508 // z2s::S3508
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3509 // z2s::S3509
{
    uint32_t a;
    uint8_t u8_0002() const { return arena::ldb<uint8_t>(a, 0x2); }
    void u8_0002(uint8_t v) const { arena::stb<uint8_t>(a, 0x2, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S3515 // z2s::S3515
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S3516 // z2s::S3516
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
};
struct S3519 // z2s::S3519
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3520 // z2s::S3520
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S3528 // z2s::S3528
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
};
struct S3531 // z2s::S3531
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3532 // z2s::S3532
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S3533 // z2s::S3533
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3534 // z2s::S3534
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S3535 // z2s::S3535
{
    uint32_t a;
    uint16_t u16_0004() const { return arena::ldb<uint16_t>(a, 0x4); }
    void u16_0004(uint16_t v) const { arena::stb<uint16_t>(a, 0x4, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S3556 // z2s::S3556
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S3566 // z2s::S3566
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3567 // z2s::S3567
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S3590 // z2s::S3590
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S3593 // z2s::S3593
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3594 // z2s::S3594
{
    uint32_t a;
    uint8_t u8_0002() const { return arena::ldb<uint8_t>(a, 0x2); }
    void u8_0002(uint8_t v) const { arena::stb<uint8_t>(a, 0x2, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S3596 // z2s::S3596
{
    uint32_t a;
    uint8_t u8_0000() const { return arena::ldb<uint8_t>(a, 0x0); }
    void u8_0000(uint8_t v) const { arena::stb<uint8_t>(a, 0x0, v); }
    uint8_t u8_0001() const { return arena::ldb<uint8_t>(a, 0x1); }
    void u8_0001(uint8_t v) const { arena::stb<uint8_t>(a, 0x1, v); }
    uint8_t u8_0002() const { return arena::ldb<uint8_t>(a, 0x2); }
    void u8_0002(uint8_t v) const { arena::stb<uint8_t>(a, 0x2, v); }
};
struct S3597 // z2s::S3597
{
    uint32_t a;
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    uint32_t u32_00d0() const { return arena::ldb<uint32_t>(a, 0xd0); }
    void u32_00d0(uint32_t v) const { arena::stb<uint32_t>(a, 0xd0, v); }
};
struct S3602 // z2s::S3602
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S3618 // z2s::S3618
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3620 // z2s::S3620
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
};
struct S3621 // z2s::S3621
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S3624 // z2s::S3624
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
    uint32_t u32_0080() const { return arena::ldb<uint32_t>(a, 0x80); }
    void u32_0080(uint32_t v) const { arena::stb<uint32_t>(a, 0x80, v); }
    uint32_t u32_0084() const { return arena::ldb<uint32_t>(a, 0x84); }
    void u32_0084(uint32_t v) const { arena::stb<uint32_t>(a, 0x84, v); }
    uint32_t u32_0088() const { return arena::ldb<uint32_t>(a, 0x88); }
    void u32_0088(uint32_t v) const { arena::stb<uint32_t>(a, 0x88, v); }
};
struct S3638 // z2s::S3638
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3647 // z2s::S3647
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3657 // z2s::S3657
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S3658 // z2s::S3658
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S3659 // z2s::S3659
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S3661 // z2s::S3661
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S3665 // z2s::S3665
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
};
struct S3670 // z2s::S3670
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S3671 // z2s::S3671
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S3672 // z2s::S3672
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S3673 // z2s::S3673
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S3678 // z2s::S3678
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    uint32_t u32_0068() const { return arena::ldb<uint32_t>(a, 0x68); }
    void u32_0068(uint32_t v) const { arena::stb<uint32_t>(a, 0x68, v); }
    uint32_t u32_006c() const { return arena::ldb<uint32_t>(a, 0x6c); }
    void u32_006c(uint32_t v) const { arena::stb<uint32_t>(a, 0x6c, v); }
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    uint32_t u32_0090() const { return arena::ldb<uint32_t>(a, 0x90); }
    void u32_0090(uint32_t v) const { arena::stb<uint32_t>(a, 0x90, v); }
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
    uint32_t u32_0098() const { return arena::ldb<uint32_t>(a, 0x98); }
    void u32_0098(uint32_t v) const { arena::stb<uint32_t>(a, 0x98, v); }
    uint32_t u32_00b0() const { return arena::ldb<uint32_t>(a, 0xb0); }
    void u32_00b0(uint32_t v) const { arena::stb<uint32_t>(a, 0xb0, v); }
    uint32_t u32_00b4() const { return arena::ldb<uint32_t>(a, 0xb4); }
    void u32_00b4(uint32_t v) const { arena::stb<uint32_t>(a, 0xb4, v); }
    uint32_t u32_00b8() const { return arena::ldb<uint32_t>(a, 0xb8); }
    void u32_00b8(uint32_t v) const { arena::stb<uint32_t>(a, 0xb8, v); }
    uint32_t u32_00bc() const { return arena::ldb<uint32_t>(a, 0xbc); }
    void u32_00bc(uint32_t v) const { arena::stb<uint32_t>(a, 0xbc, v); }
};
struct S3688 // z2s::S3688
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S3690 // z2s::S3690
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3691 // z2s::S3691
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S3702 // z2s::S3702
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3708 // z2s::S3708
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3729 // z2s::S3729
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S3756 // z2s::S3756
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0084() const { return arena::ldb<uint32_t>(a, 0x84); }
    void u32_0084(uint32_t v) const { arena::stb<uint32_t>(a, 0x84, v); }
};
struct S3757 // z2s::S3757
{
    uint32_t a;
    uint32_t u32_0084() const { return arena::ldb<uint32_t>(a, 0x84); }
    void u32_0084(uint32_t v) const { arena::stb<uint32_t>(a, 0x84, v); }
};
struct S3769 // z2s::S3769
{
    uint32_t a;
    uint32_t u32_013c() const { return arena::ldb<uint32_t>(a, 0x13c); }
    void u32_013c(uint32_t v) const { arena::stb<uint32_t>(a, 0x13c, v); }
};
struct S3774 // z2s::S3774
{
    uint32_t a;
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
    uint8_t u8_035c() const { return arena::ldb<uint8_t>(a, 0x35c); }
    void u8_035c(uint8_t v) const { arena::stb<uint8_t>(a, 0x35c, v); }
    uint8_t u8_035d() const { return arena::ldb<uint8_t>(a, 0x35d); }
    void u8_035d(uint8_t v) const { arena::stb<uint8_t>(a, 0x35d, v); }
    uint32_t u32_051c() const { return arena::ldb<uint32_t>(a, 0x51c); }
    void u32_051c(uint32_t v) const { arena::stb<uint32_t>(a, 0x51c, v); }
    uint8_t u8_10a7() const { return arena::ldb<uint8_t>(a, 0x10a7); }
    void u8_10a7(uint8_t v) const { arena::stb<uint8_t>(a, 0x10a7, v); }
};
struct S3775 // z2s::S3775
{
    uint32_t a;
    uint32_t u32_031c() const { return arena::ldb<uint32_t>(a, 0x31c); }
    void u32_031c(uint32_t v) const { arena::stb<uint32_t>(a, 0x31c, v); }
    uint32_t u32_0358() const { return arena::ldb<uint32_t>(a, 0x358); }
    void u32_0358(uint32_t v) const { arena::stb<uint32_t>(a, 0x358, v); }
};
struct S3776 // z2s::S3776
{
    uint32_t a;
    uint8_t u8_0361() const { return arena::ldb<uint8_t>(a, 0x361); }
    void u8_0361(uint8_t v) const { arena::stb<uint8_t>(a, 0x361, v); }
    uint8_t u8_0362() const { return arena::ldb<uint8_t>(a, 0x362); }
    void u8_0362(uint8_t v) const { arena::stb<uint8_t>(a, 0x362, v); }
    uint32_t u32_10c4() const { return arena::ldb<uint32_t>(a, 0x10c4); }
    void u32_10c4(uint32_t v) const { arena::stb<uint32_t>(a, 0x10c4, v); }
    uint32_t u32_10c8() const { return arena::ldb<uint32_t>(a, 0x10c8); }
    void u32_10c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x10c8, v); }
    uint32_t u32_10cc() const { return arena::ldb<uint32_t>(a, 0x10cc); }
    void u32_10cc(uint32_t v) const { arena::stb<uint32_t>(a, 0x10cc, v); }
};
struct S3791 // z2s::S3791
{
    uint32_t a;
    uint32_t u32_0138() const { return arena::ldb<uint32_t>(a, 0x138); }
    void u32_0138(uint32_t v) const { arena::stb<uint32_t>(a, 0x138, v); }
};
struct S3799 // z2s::S3799
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3807 // z2s::S3807
{
    uint32_t a;
    uint32_t u32_0720() const { return arena::ldb<uint32_t>(a, 0x720); }
    void u32_0720(uint32_t v) const { arena::stb<uint32_t>(a, 0x720, v); }
    float f32_0724() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x724)); }
    void f32_0724(float v) const { arena::stb<uint32_t>(a, 0x724, z2f::bits(v)); }
    uint32_t u32_0728() const { return arena::ldb<uint32_t>(a, 0x728); }
    void u32_0728(uint32_t v) const { arena::stb<uint32_t>(a, 0x728, v); }
    uint32_t u32_072c() const { return arena::ldb<uint32_t>(a, 0x72c); }
    void u32_072c(uint32_t v) const { arena::stb<uint32_t>(a, 0x72c, v); }
    float f32_073c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x73c)); }
    void f32_073c(float v) const { arena::stb<uint32_t>(a, 0x73c, z2f::bits(v)); }
    float f32_0740() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x740)); }
    void f32_0740(float v) const { arena::stb<uint32_t>(a, 0x740, z2f::bits(v)); }
    float f32_0744() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x744)); }
    void f32_0744(float v) const { arena::stb<uint32_t>(a, 0x744, z2f::bits(v)); }
    uint32_t u32_1140() const { return arena::ldb<uint32_t>(a, 0x1140); }
    void u32_1140(uint32_t v) const { arena::stb<uint32_t>(a, 0x1140, v); }
};
struct S3809 // z2s::S3809
{
    uint32_t a;
    uint32_t u32_0358() const { return arena::ldb<uint32_t>(a, 0x358); }
    void u32_0358(uint32_t v) const { arena::stb<uint32_t>(a, 0x358, v); }
    float f32_06d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6d4)); }
    void f32_06d4(float v) const { arena::stb<uint32_t>(a, 0x6d4, z2f::bits(v)); }
};
struct S3811 // z2s::S3811
{
    uint32_t a;
    uint32_t u32_01c0() const { return arena::ldb<uint32_t>(a, 0x1c0); }
    void u32_01c0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c0, v); }
};
struct S3820 // z2s::S3820
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S3821 // z2s::S3821
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3822 // z2s::S3822
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3862 // z2s::S3862
{
    uint32_t a;
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
    uint32_t u32_0158() const { return arena::ldb<uint32_t>(a, 0x158); }
    void u32_0158(uint32_t v) const { arena::stb<uint32_t>(a, 0x158, v); }
    uint32_t u32_02fc() const { return arena::ldb<uint32_t>(a, 0x2fc); }
    void u32_02fc(uint32_t v) const { arena::stb<uint32_t>(a, 0x2fc, v); }
    uint32_t u32_034c() const { return arena::ldb<uint32_t>(a, 0x34c); }
    void u32_034c(uint32_t v) const { arena::stb<uint32_t>(a, 0x34c, v); }
    uint32_t u32_0358() const { return arena::ldb<uint32_t>(a, 0x358); }
    void u32_0358(uint32_t v) const { arena::stb<uint32_t>(a, 0x358, v); }
};
struct S3864 // z2s::S3864
{
    uint32_t a;
    uint32_t u32_0138() const { return arena::ldb<uint32_t>(a, 0x138); }
    void u32_0138(uint32_t v) const { arena::stb<uint32_t>(a, 0x138, v); }
    uint32_t u32_0350() const { return arena::ldb<uint32_t>(a, 0x350); }
    void u32_0350(uint32_t v) const { arena::stb<uint32_t>(a, 0x350, v); }
    uint32_t u32_0358() const { return arena::ldb<uint32_t>(a, 0x358); }
    void u32_0358(uint32_t v) const { arena::stb<uint32_t>(a, 0x358, v); }
};
struct S3871 // z2s::S3871
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3872 // z2s::S3872
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3873 // z2s::S3873
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3877 // z2s::S3877
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3897 // z2s::S3897
{
    uint32_t a;
    uint32_t u32_0320() const { return arena::ldb<uint32_t>(a, 0x320); }
    void u32_0320(uint32_t v) const { arena::stb<uint32_t>(a, 0x320, v); }
    uint32_t u32_0324() const { return arena::ldb<uint32_t>(a, 0x324); }
    void u32_0324(uint32_t v) const { arena::stb<uint32_t>(a, 0x324, v); }
    uint32_t u32_0358() const { return arena::ldb<uint32_t>(a, 0x358); }
    void u32_0358(uint32_t v) const { arena::stb<uint32_t>(a, 0x358, v); }
};
struct S3908 // z2s::S3908
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3909 // z2s::S3909
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3910 // z2s::S3910
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3911 // z2s::S3911
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S3930 // z2s::S3930
{
    uint32_t a;
    uint32_t u32_0334() const { return arena::ldb<uint32_t>(a, 0x334); }
    void u32_0334(uint32_t v) const { arena::stb<uint32_t>(a, 0x334, v); }
};
struct S3931 // z2s::S3931
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3938 // z2s::S3938
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S3939 // z2s::S3939
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S3940 // z2s::S3940
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S3946 // z2s::S3946
{
    uint32_t a;
    uint32_t u32_0308() const { return arena::ldb<uint32_t>(a, 0x308); }
    void u32_0308(uint32_t v) const { arena::stb<uint32_t>(a, 0x308, v); }
    uint32_t u32_03fc() const { return arena::ldb<uint32_t>(a, 0x3fc); }
    void u32_03fc(uint32_t v) const { arena::stb<uint32_t>(a, 0x3fc, v); }
    uint32_t u32_0c44() const { return arena::ldb<uint32_t>(a, 0xc44); }
    void u32_0c44(uint32_t v) const { arena::stb<uint32_t>(a, 0xc44, v); }
    uint32_t u32_0c48() const { return arena::ldb<uint32_t>(a, 0xc48); }
    void u32_0c48(uint32_t v) const { arena::stb<uint32_t>(a, 0xc48, v); }
    uint8_t u8_0c4c() const { return arena::ldb<uint8_t>(a, 0xc4c); }
    void u8_0c4c(uint8_t v) const { arena::stb<uint8_t>(a, 0xc4c, v); }
    float f32_0c50() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc50)); }
    void f32_0c50(float v) const { arena::stb<uint32_t>(a, 0xc50, z2f::bits(v)); }
    uint32_t u32_0c54() const { return arena::ldb<uint32_t>(a, 0xc54); }
    void u32_0c54(uint32_t v) const { arena::stb<uint32_t>(a, 0xc54, v); }
    float f32_0c60() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc60)); }
    void f32_0c60(float v) const { arena::stb<uint32_t>(a, 0xc60, z2f::bits(v)); }
    uint32_t u32_0c90() const { return arena::ldb<uint32_t>(a, 0xc90); }
    void u32_0c90(uint32_t v) const { arena::stb<uint32_t>(a, 0xc90, v); }
    uint8_t u8_0c94() const { return arena::ldb<uint8_t>(a, 0xc94); }
    void u8_0c94(uint8_t v) const { arena::stb<uint8_t>(a, 0xc94, v); }
    uint8_t u8_0c95() const { return arena::ldb<uint8_t>(a, 0xc95); }
    void u8_0c95(uint8_t v) const { arena::stb<uint8_t>(a, 0xc95, v); }
    uint8_t u8_0c96() const { return arena::ldb<uint8_t>(a, 0xc96); }
    void u8_0c96(uint8_t v) const { arena::stb<uint8_t>(a, 0xc96, v); }
};
struct S3952 // z2s::S3952
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S3953 // z2s::S3953
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
};
struct S3962 // z2s::S3962
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S3983 // z2s::S3983
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S3990 // z2s::S3990
{
    uint32_t a;
    uint32_t u32_0750() const { return arena::ldb<uint32_t>(a, 0x750); }
    void u32_0750(uint32_t v) const { arena::stb<uint32_t>(a, 0x750, v); }
    uint32_t u32_0754() const { return arena::ldb<uint32_t>(a, 0x754); }
    void u32_0754(uint32_t v) const { arena::stb<uint32_t>(a, 0x754, v); }
};
struct S3992 // z2s::S3992
{
    uint32_t a;
    uint64_t u64_0928() const { return arena::ldb<uint64_t>(a, 0x928); }
    void u64_0928(uint64_t v) const { arena::stb<uint64_t>(a, 0x928, v); }
};
struct S4012 // z2s::S4012
{
    uint32_t a;
    float f32_05c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c4)); }
    void f32_05c4(float v) const { arena::stb<uint32_t>(a, 0x5c4, z2f::bits(v)); }
    float f32_05c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c8)); }
    void f32_05c8(float v) const { arena::stb<uint32_t>(a, 0x5c8, z2f::bits(v)); }
    float f32_05cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5cc)); }
    void f32_05cc(float v) const { arena::stb<uint32_t>(a, 0x5cc, z2f::bits(v)); }
    float f32_05d0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5d0)); }
    void f32_05d0(float v) const { arena::stb<uint32_t>(a, 0x5d0, z2f::bits(v)); }
    float f32_05d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5d4)); }
    void f32_05d4(float v) const { arena::stb<uint32_t>(a, 0x5d4, z2f::bits(v)); }
    float f32_05d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5d8)); }
    void f32_05d8(float v) const { arena::stb<uint32_t>(a, 0x5d8, z2f::bits(v)); }
    float f32_05dc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5dc)); }
    void f32_05dc(float v) const { arena::stb<uint32_t>(a, 0x5dc, z2f::bits(v)); }
    uint8_t u8_05e0() const { return arena::ldb<uint8_t>(a, 0x5e0); }
    void u8_05e0(uint8_t v) const { arena::stb<uint8_t>(a, 0x5e0, v); }
    uint8_t u8_05e1() const { return arena::ldb<uint8_t>(a, 0x5e1); }
    void u8_05e1(uint8_t v) const { arena::stb<uint8_t>(a, 0x5e1, v); }
    uint8_t u8_05e2() const { return arena::ldb<uint8_t>(a, 0x5e2); }
    void u8_05e2(uint8_t v) const { arena::stb<uint8_t>(a, 0x5e2, v); }
    float f32_05e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5e4)); }
    void f32_05e4(float v) const { arena::stb<uint32_t>(a, 0x5e4, z2f::bits(v)); }
    uint32_t u32_0c90() const { return arena::ldb<uint32_t>(a, 0xc90); }
    void u32_0c90(uint32_t v) const { arena::stb<uint32_t>(a, 0xc90, v); }
};
struct S4029 // z2s::S4029
{
    uint32_t a;
    uint32_t u32_030c() const { return arena::ldb<uint32_t>(a, 0x30c); }
    void u32_030c(uint32_t v) const { arena::stb<uint32_t>(a, 0x30c, v); }
    uint32_t u32_03fc() const { return arena::ldb<uint32_t>(a, 0x3fc); }
    void u32_03fc(uint32_t v) const { arena::stb<uint32_t>(a, 0x3fc, v); }
};
struct S4030 // z2s::S4030
{
    uint32_t a;
    uint32_t u32_0c44() const { return arena::ldb<uint32_t>(a, 0xc44); }
    void u32_0c44(uint32_t v) const { arena::stb<uint32_t>(a, 0xc44, v); }
    uint32_t u32_0c48() const { return arena::ldb<uint32_t>(a, 0xc48); }
    void u32_0c48(uint32_t v) const { arena::stb<uint32_t>(a, 0xc48, v); }
    uint8_t u8_0c4c() const { return arena::ldb<uint8_t>(a, 0xc4c); }
    void u8_0c4c(uint8_t v) const { arena::stb<uint8_t>(a, 0xc4c, v); }
    uint32_t u32_0c50() const { return arena::ldb<uint32_t>(a, 0xc50); }
    void u32_0c50(uint32_t v) const { arena::stb<uint32_t>(a, 0xc50, v); }
};
struct S4032 // z2s::S4032
{
    uint32_t a;
    uint32_t u32_0c54() const { return arena::ldb<uint32_t>(a, 0xc54); }
    void u32_0c54(uint32_t v) const { arena::stb<uint32_t>(a, 0xc54, v); }
};
struct S4034 // z2s::S4034
{
    uint32_t a;
    uint8_t u8_0c40() const { return arena::ldb<uint8_t>(a, 0xc40); }
    void u8_0c40(uint8_t v) const { arena::stb<uint8_t>(a, 0xc40, v); }
    uint8_t u8_0c4c() const { return arena::ldb<uint8_t>(a, 0xc4c); }
    void u8_0c4c(uint8_t v) const { arena::stb<uint8_t>(a, 0xc4c, v); }
    uint32_t u32_0c50() const { return arena::ldb<uint32_t>(a, 0xc50); }
    void u32_0c50(uint32_t v) const { arena::stb<uint32_t>(a, 0xc50, v); }
};
struct S4063 // z2s::S4063
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S4118 // z2s::S4118
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S4121 // z2s::S4121
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S4126 // z2s::S4126
{
    uint32_t a;
    uint32_t u32_0098() const { return arena::ldb<uint32_t>(a, 0x98); }
    void u32_0098(uint32_t v) const { arena::stb<uint32_t>(a, 0x98, v); }
};
struct S4131 // z2s::S4131
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S4132 // z2s::S4132
{
    uint32_t a;
    uint32_t u32_0068() const { return arena::ldb<uint32_t>(a, 0x68); }
    void u32_0068(uint32_t v) const { arena::stb<uint32_t>(a, 0x68, v); }
};
struct S4141 // z2s::S4141
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S4150 // z2s::S4150
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
};
struct S4156 // z2s::S4156
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S4169 // z2s::S4169
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S4170 // z2s::S4170
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S4179 // z2s::S4179
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S4188 // z2s::S4188
{
    uint32_t a;
    uint32_t u32_013c() const { return arena::ldb<uint32_t>(a, 0x13c); }
    void u32_013c(uint32_t v) const { arena::stb<uint32_t>(a, 0x13c, v); }
};
struct S4189 // z2s::S4189
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S4190 // z2s::S4190
{
    uint32_t a;
    uint32_t u32_0c30() const { return arena::ldb<uint32_t>(a, 0xc30); }
    void u32_0c30(uint32_t v) const { arena::stb<uint32_t>(a, 0xc30, v); }
};
struct S4191 // z2s::S4191
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S4192 // z2s::S4192
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S4199 // z2s::S4199
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S4221 // z2s::S4221
{
    uint32_t a;
    uint8_t u8_0002() const { return arena::ldb<uint8_t>(a, 0x2); }
    void u8_0002(uint8_t v) const { arena::stb<uint8_t>(a, 0x2, v); }
    uint8_t u8_0003() const { return arena::ldb<uint8_t>(a, 0x3); }
    void u8_0003(uint8_t v) const { arena::stb<uint8_t>(a, 0x3, v); }
    uint8_t u8_0004() const { return arena::ldb<uint8_t>(a, 0x4); }
    void u8_0004(uint8_t v) const { arena::stb<uint8_t>(a, 0x4, v); }
};
struct S4222 // z2s::S4222
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S4235 // z2s::S4235
{
    uint32_t a;
    uint32_t u32_033c() const { return arena::ldb<uint32_t>(a, 0x33c); }
    void u32_033c(uint32_t v) const { arena::stb<uint32_t>(a, 0x33c, v); }
    uint32_t u32_0358() const { return arena::ldb<uint32_t>(a, 0x358); }
    void u32_0358(uint32_t v) const { arena::stb<uint32_t>(a, 0x358, v); }
};
struct S4301 // z2s::S4301
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S4309 // z2s::S4309
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S4312 // z2s::S4312
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S4323 // z2s::S4323
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    uint8_t u8_001c() const { return arena::ldb<uint8_t>(a, 0x1c); }
    void u8_001c(uint8_t v) const { arena::stb<uint8_t>(a, 0x1c, v); }
    uint8_t u8_0020() const { return arena::ldb<uint8_t>(a, 0x20); }
    void u8_0020(uint8_t v) const { arena::stb<uint8_t>(a, 0x20, v); }
    uint8_t u8_0024() const { return arena::ldb<uint8_t>(a, 0x24); }
    void u8_0024(uint8_t v) const { arena::stb<uint8_t>(a, 0x24, v); }
};
struct S4324 // z2s::S4324
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S4326 // z2s::S4326
{
    uint32_t a;
    uint8_t u8_004e() const { return arena::ldb<uint8_t>(a, 0x4e); }
    void u8_004e(uint8_t v) const { arena::stb<uint8_t>(a, 0x4e, v); }
    uint8_t u8_004f() const { return arena::ldb<uint8_t>(a, 0x4f); }
    void u8_004f(uint8_t v) const { arena::stb<uint8_t>(a, 0x4f, v); }
    uint8_t u8_0050() const { return arena::ldb<uint8_t>(a, 0x50); }
    void u8_0050(uint8_t v) const { arena::stb<uint8_t>(a, 0x50, v); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
};
struct S4327 // z2s::S4327
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S4328 // z2s::S4328
{
    uint32_t a;
    uint32_t u32_0080() const { return arena::ldb<uint32_t>(a, 0x80); }
    void u32_0080(uint32_t v) const { arena::stb<uint32_t>(a, 0x80, v); }
};
struct S4330 // z2s::S4330
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S4332 // z2s::S4332
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S4333 // z2s::S4333
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S4363 // z2s::S4363
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4374 // z2s::S4374
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4382 // z2s::S4382
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S4383 // z2s::S4383
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S4387 // z2s::S4387
{
    uint32_t a;
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
};
struct S4388 // z2s::S4388
{
    uint32_t a;
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
};
struct S4394 // z2s::S4394
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4395 // z2s::S4395
{
    uint32_t a;
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    float f32_0098() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x98)); }
    void f32_0098(float v) const { arena::stb<uint32_t>(a, 0x98, z2f::bits(v)); }
    float f32_009c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x9c)); }
    void f32_009c(float v) const { arena::stb<uint32_t>(a, 0x9c, z2f::bits(v)); }
};
struct S4453 // z2s::S4453
{
    uint32_t a;
    uint32_t u32_0144() const { return arena::ldb<uint32_t>(a, 0x144); }
    void u32_0144(uint32_t v) const { arena::stb<uint32_t>(a, 0x144, v); }
};
struct S4471 // z2s::S4471
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S4472 // z2s::S4472
{
    uint32_t a;
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
    uint32_t u32_0184() const { return arena::ldb<uint32_t>(a, 0x184); }
    void u32_0184(uint32_t v) const { arena::stb<uint32_t>(a, 0x184, v); }
};
struct S4474 // z2s::S4474
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S4485 // z2s::S4485
{
    uint32_t a;
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
    uint32_t u32_013c() const { return arena::ldb<uint32_t>(a, 0x13c); }
    void u32_013c(uint32_t v) const { arena::stb<uint32_t>(a, 0x13c, v); }
};
struct S4488 // z2s::S4488
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4530 // z2s::S4530
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S4550 // z2s::S4550
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
};
struct S4551 // z2s::S4551
{
    uint32_t a;
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
};
struct S4552 // z2s::S4552
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
};
struct S4554 // z2s::S4554
{
    uint32_t a;
    uint32_t u32_0530() const { return arena::ldb<uint32_t>(a, 0x530); }
    void u32_0530(uint32_t v) const { arena::stb<uint32_t>(a, 0x530, v); }
    uint32_t u32_0534() const { return arena::ldb<uint32_t>(a, 0x534); }
    void u32_0534(uint32_t v) const { arena::stb<uint32_t>(a, 0x534, v); }
};
struct S4556 // z2s::S4556
{
    uint32_t a;
    uint8_t u8_0039() const { return arena::ldb<uint8_t>(a, 0x39); }
    void u8_0039(uint8_t v) const { arena::stb<uint8_t>(a, 0x39, v); }
};
struct S4557 // z2s::S4557
{
    uint32_t a;
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
};
struct S4558 // z2s::S4558
{
    uint32_t a;
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
};
struct S4568 // z2s::S4568
{
    uint32_t a;
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
};
struct S4569 // z2s::S4569
{
    uint32_t a;
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
};
struct S4571 // z2s::S4571
{
    uint32_t a;
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
};
struct S4572 // z2s::S4572
{
    uint32_t a;
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
};
struct S4578 // z2s::S4578
{
    uint32_t a;
    uint32_t u32_0144() const { return arena::ldb<uint32_t>(a, 0x144); }
    void u32_0144(uint32_t v) const { arena::stb<uint32_t>(a, 0x144, v); }
};
struct S4579 // z2s::S4579
{
    uint32_t a;
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
};
struct S4580 // z2s::S4580
{
    uint32_t a;
    uint32_t u32_0110() const { return arena::ldb<uint32_t>(a, 0x110); }
    void u32_0110(uint32_t v) const { arena::stb<uint32_t>(a, 0x110, v); }
};
struct S4581 // z2s::S4581
{
    uint32_t a;
    uint32_t u32_0110() const { return arena::ldb<uint32_t>(a, 0x110); }
    void u32_0110(uint32_t v) const { arena::stb<uint32_t>(a, 0x110, v); }
};
struct S4582 // z2s::S4582
{
    uint32_t a;
    float f32_012c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x12c)); }
    void f32_012c(float v) const { arena::stb<uint32_t>(a, 0x12c, z2f::bits(v)); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0140() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x140)); }
    void f32_0140(float v) const { arena::stb<uint32_t>(a, 0x140, z2f::bits(v)); }
};
struct S4585 // z2s::S4585
{
    uint32_t a;
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
    float f32_0118() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x118)); }
    void f32_0118(float v) const { arena::stb<uint32_t>(a, 0x118, z2f::bits(v)); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
};
struct S4587 // z2s::S4587
{
    uint32_t a;
    float f32_012c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x12c)); }
    void f32_012c(float v) const { arena::stb<uint32_t>(a, 0x12c, z2f::bits(v)); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0140() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x140)); }
    void f32_0140(float v) const { arena::stb<uint32_t>(a, 0x140, z2f::bits(v)); }
};
struct S4591 // z2s::S4591
{
    uint32_t a;
    uint8_t u8_0030() const { return arena::ldb<uint8_t>(a, 0x30); }
    void u8_0030(uint8_t v) const { arena::stb<uint8_t>(a, 0x30, v); }
};
struct S4592 // z2s::S4592
{
    uint32_t a;
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S4593 // z2s::S4593
{
    uint32_t a;
    uint32_t u32_0110() const { return arena::ldb<uint32_t>(a, 0x110); }
    void u32_0110(uint32_t v) const { arena::stb<uint32_t>(a, 0x110, v); }
    uint32_t u32_0120() const { return arena::ldb<uint32_t>(a, 0x120); }
    void u32_0120(uint32_t v) const { arena::stb<uint32_t>(a, 0x120, v); }
    uint32_t u32_0124() const { return arena::ldb<uint32_t>(a, 0x124); }
    void u32_0124(uint32_t v) const { arena::stb<uint32_t>(a, 0x124, v); }
};
struct S4594 // z2s::S4594
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S4595 // z2s::S4595
{
    uint32_t a;
    float f32_012c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x12c)); }
    void f32_012c(float v) const { arena::stb<uint32_t>(a, 0x12c, z2f::bits(v)); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0140() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x140)); }
    void f32_0140(float v) const { arena::stb<uint32_t>(a, 0x140, z2f::bits(v)); }
};
struct S4596 // z2s::S4596
{
    uint32_t a;
    uint32_t u32_0530() const { return arena::ldb<uint32_t>(a, 0x530); }
    void u32_0530(uint32_t v) const { arena::stb<uint32_t>(a, 0x530, v); }
};
struct S4613 // z2s::S4613
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4614 // z2s::S4614
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S4617 // z2s::S4617
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S4628 // z2s::S4628
{
    uint32_t a;
    uint32_t u32_00b0() const { return arena::ldb<uint32_t>(a, 0xb0); }
    void u32_00b0(uint32_t v) const { arena::stb<uint32_t>(a, 0xb0, v); }
};
struct S4637 // z2s::S4637
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4642 // z2s::S4642
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S4643 // z2s::S4643
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S4660 // z2s::S4660
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4679 // z2s::S4679
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S4694 // z2s::S4694
{
    uint32_t a;
    uint64_t u64_01f0() const { return arena::ldb<uint64_t>(a, 0x1f0); }
    void u64_01f0(uint64_t v) const { arena::stb<uint64_t>(a, 0x1f0, v); }
    uint64_t u64_01f8() const { return arena::ldb<uint64_t>(a, 0x1f8); }
    void u64_01f8(uint64_t v) const { arena::stb<uint64_t>(a, 0x1f8, v); }
    uint64_t u64_0200() const { return arena::ldb<uint64_t>(a, 0x200); }
    void u64_0200(uint64_t v) const { arena::stb<uint64_t>(a, 0x200, v); }
    uint64_t u64_0208() const { return arena::ldb<uint64_t>(a, 0x208); }
    void u64_0208(uint64_t v) const { arena::stb<uint64_t>(a, 0x208, v); }
};
struct S4700 // z2s::S4700
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4701 // z2s::S4701
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4702 // z2s::S4702
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4703 // z2s::S4703
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4704 // z2s::S4704
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4705 // z2s::S4705
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4710 // z2s::S4710
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4711 // z2s::S4711
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4712 // z2s::S4712
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4762 // z2s::S4762
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4763 // z2s::S4763
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4798 // z2s::S4798
{
    uint32_t a;
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
};
struct S4813 // z2s::S4813
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
};
struct S4814 // z2s::S4814
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
};
struct S4815 // z2s::S4815
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S4816 // z2s::S4816
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S4817 // z2s::S4817
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4818 // z2s::S4818
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4843 // z2s::S4843
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4844 // z2s::S4844
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4849 // z2s::S4849
{
    uint32_t a;
    uint16_t u16_0004() const { return arena::ldb<uint16_t>(a, 0x4); }
    void u16_0004(uint16_t v) const { arena::stb<uint16_t>(a, 0x4, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S4850 // z2s::S4850
{
    uint32_t a;
    uint32_t u32_013c() const { return arena::ldb<uint32_t>(a, 0x13c); }
    void u32_013c(uint32_t v) const { arena::stb<uint32_t>(a, 0x13c, v); }
    uint32_t u32_0158() const { return arena::ldb<uint32_t>(a, 0x158); }
    void u32_0158(uint32_t v) const { arena::stb<uint32_t>(a, 0x158, v); }
};
struct S4853 // z2s::S4853
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4856 // z2s::S4856
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4862 // z2s::S4862
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S4873 // z2s::S4873
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S4920 // z2s::S4920
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4921 // z2s::S4921
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4922 // z2s::S4922
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4923 // z2s::S4923
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4924 // z2s::S4924
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4925 // z2s::S4925
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4926 // z2s::S4926
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4927 // z2s::S4927
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4928 // z2s::S4928
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4935 // z2s::S4935
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4950 // z2s::S4950
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4952 // z2s::S4952
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S4953 // z2s::S4953
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4954 // z2s::S4954
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4961 // z2s::S4961
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4962 // z2s::S4962
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4964 // z2s::S4964
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4965 // z2s::S4965
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4967 // z2s::S4967
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S4968 // z2s::S4968
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S4969 // z2s::S4969
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S4983 // z2s::S4983
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S4999 // z2s::S4999
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S5001 // z2s::S5001
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5002 // z2s::S5002
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5018 // z2s::S5018
{
    uint32_t a;
    uint32_t u32_1164() const { return arena::ldb<uint32_t>(a, 0x1164); }
    void u32_1164(uint32_t v) const { arena::stb<uint32_t>(a, 0x1164, v); }
    float f32_1168() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1168)); }
    void f32_1168(float v) const { arena::stb<uint32_t>(a, 0x1168, z2f::bits(v)); }
    uint32_t u32_116c() const { return arena::ldb<uint32_t>(a, 0x116c); }
    void u32_116c(uint32_t v) const { arena::stb<uint32_t>(a, 0x116c, v); }
};
struct S5026 // z2s::S5026
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5027 // z2s::S5027
{
    uint32_t a;
    uint32_t u32_015c() const { return arena::ldb<uint32_t>(a, 0x15c); }
    void u32_015c(uint32_t v) const { arena::stb<uint32_t>(a, 0x15c, v); }
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
    uint32_t u32_0184() const { return arena::ldb<uint32_t>(a, 0x184); }
    void u32_0184(uint32_t v) const { arena::stb<uint32_t>(a, 0x184, v); }
};
struct S5028 // z2s::S5028
{
    uint32_t a;
    uint32_t u32_015c() const { return arena::ldb<uint32_t>(a, 0x15c); }
    void u32_015c(uint32_t v) const { arena::stb<uint32_t>(a, 0x15c, v); }
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
    uint32_t u32_0184() const { return arena::ldb<uint32_t>(a, 0x184); }
    void u32_0184(uint32_t v) const { arena::stb<uint32_t>(a, 0x184, v); }
};
struct S5050 // z2s::S5050
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
    uint32_t u32_0184() const { return arena::ldb<uint32_t>(a, 0x184); }
    void u32_0184(uint32_t v) const { arena::stb<uint32_t>(a, 0x184, v); }
};
struct S5100 // z2s::S5100
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5135 // z2s::S5135
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S5143 // z2s::S5143
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5215 // z2s::S5215
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S5278 // z2s::S5278
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5279 // z2s::S5279
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5280 // z2s::S5280
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S5281 // z2s::S5281
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5285 // z2s::S5285
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5286 // z2s::S5286
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5287 // z2s::S5287
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S5289 // z2s::S5289
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S5290 // z2s::S5290
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5296 // z2s::S5296
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5315 // z2s::S5315
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S5316 // z2s::S5316
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5317 // z2s::S5317
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5318 // z2s::S5318
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S5319 // z2s::S5319
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5326 // z2s::S5326
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S5332 // z2s::S5332
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5336 // z2s::S5336
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5346 // z2s::S5346
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5347 // z2s::S5347
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S5355 // z2s::S5355
{
    uint32_t a;
    uint8_t u8_0012() const { return arena::ldb<uint8_t>(a, 0x12); }
    void u8_0012(uint8_t v) const { arena::stb<uint8_t>(a, 0x12, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S5371 // z2s::S5371
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S5378 // z2s::S5378
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S5380 // z2s::S5380
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5401 // z2s::S5401
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
};
struct S5402 // z2s::S5402
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
};
struct S5404 // z2s::S5404
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
};
struct S5405 // z2s::S5405
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5406 // z2s::S5406
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5409 // z2s::S5409
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5412 // z2s::S5412
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5414 // z2s::S5414
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5417 // z2s::S5417
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5420 // z2s::S5420
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S5433 // z2s::S5433
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S5447 // z2s::S5447
{
    uint32_t a;
};
struct S5448 // z2s::S5448
{
    uint32_t a;
};
struct S5449 // z2s::S5449
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S5450 // z2s::S5450
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5451 // z2s::S5451
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S5453 // z2s::S5453
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5455 // z2s::S5455
{
    uint32_t a;
};
struct S5456 // z2s::S5456
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S5460 // z2s::S5460
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5461 // z2s::S5461
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S5464 // z2s::S5464
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S5488 // z2s::S5488
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5491 // z2s::S5491
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5492 // z2s::S5492
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5493 // z2s::S5493
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5494 // z2s::S5494
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5504 // z2s::S5504
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S5510 // z2s::S5510
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S5514 // z2s::S5514
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S5515 // z2s::S5515
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S5519 // z2s::S5519
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S5532 // z2s::S5532
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S5544 // z2s::S5544
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S5547 // z2s::S5547
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S5574 // z2s::S5574
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5575 // z2s::S5575
{
    uint32_t a;
    uint16_t u16_0000() const { return arena::ldb<uint16_t>(a, 0x0); }
    void u16_0000(uint16_t v) const { arena::stb<uint16_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
};
struct S5581 // z2s::S5581
{
    uint32_t a;
    uint8_t u8_0006() const { return arena::ldb<uint8_t>(a, 0x6); }
    void u8_0006(uint8_t v) const { arena::stb<uint8_t>(a, 0x6, v); }
};
struct S5583 // z2s::S5583
{
    uint32_t a;
    uint8_t u8_0071() const { return arena::ldb<uint8_t>(a, 0x71); }
    void u8_0071(uint8_t v) const { arena::stb<uint8_t>(a, 0x71, v); }
};
struct S5626 // z2s::S5626
{
    uint32_t a;
    uint32_t u32_00d0() const { return arena::ldb<uint32_t>(a, 0xd0); }
    void u32_00d0(uint32_t v) const { arena::stb<uint32_t>(a, 0xd0, v); }
    uint32_t u32_00d4() const { return arena::ldb<uint32_t>(a, 0xd4); }
    void u32_00d4(uint32_t v) const { arena::stb<uint32_t>(a, 0xd4, v); }
};
struct S5642 // z2s::S5642
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5651 // z2s::S5651
{
    uint32_t a;
    uint32_t u32_0048() const { return arena::ldb<uint32_t>(a, 0x48); }
    void u32_0048(uint32_t v) const { arena::stb<uint32_t>(a, 0x48, v); }
};
struct S5659 // z2s::S5659
{
    uint32_t a;
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
};
struct S5660 // z2s::S5660
{
    uint32_t a;
    uint32_t u32_00d4() const { return arena::ldb<uint32_t>(a, 0xd4); }
    void u32_00d4(uint32_t v) const { arena::stb<uint32_t>(a, 0xd4, v); }
};
struct S5674 // z2s::S5674
{
    uint32_t a;
    uint32_t u32_00a0() const { return arena::ldb<uint32_t>(a, 0xa0); }
    void u32_00a0(uint32_t v) const { arena::stb<uint32_t>(a, 0xa0, v); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    uint32_t u32_00a8() const { return arena::ldb<uint32_t>(a, 0xa8); }
    void u32_00a8(uint32_t v) const { arena::stb<uint32_t>(a, 0xa8, v); }
    uint32_t u32_00b0() const { return arena::ldb<uint32_t>(a, 0xb0); }
    void u32_00b0(uint32_t v) const { arena::stb<uint32_t>(a, 0xb0, v); }
    float f32_00b4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb4)); }
    void f32_00b4(float v) const { arena::stb<uint32_t>(a, 0xb4, z2f::bits(v)); }
    uint32_t u32_00b8() const { return arena::ldb<uint32_t>(a, 0xb8); }
    void u32_00b8(uint32_t v) const { arena::stb<uint32_t>(a, 0xb8, v); }
    uint32_t u32_00bc() const { return arena::ldb<uint32_t>(a, 0xbc); }
    void u32_00bc(uint32_t v) const { arena::stb<uint32_t>(a, 0xbc, v); }
    uint32_t u32_00c0() const { return arena::ldb<uint32_t>(a, 0xc0); }
    void u32_00c0(uint32_t v) const { arena::stb<uint32_t>(a, 0xc0, v); }
    uint32_t u32_00c4() const { return arena::ldb<uint32_t>(a, 0xc4); }
    void u32_00c4(uint32_t v) const { arena::stb<uint32_t>(a, 0xc4, v); }
    uint32_t u32_00c8() const { return arena::ldb<uint32_t>(a, 0xc8); }
    void u32_00c8(uint32_t v) const { arena::stb<uint32_t>(a, 0xc8, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    uint32_t u32_00d0() const { return arena::ldb<uint32_t>(a, 0xd0); }
    void u32_00d0(uint32_t v) const { arena::stb<uint32_t>(a, 0xd0, v); }
    uint32_t u32_00d4() const { return arena::ldb<uint32_t>(a, 0xd4); }
    void u32_00d4(uint32_t v) const { arena::stb<uint32_t>(a, 0xd4, v); }
    uint32_t u32_00d8() const { return arena::ldb<uint32_t>(a, 0xd8); }
    void u32_00d8(uint32_t v) const { arena::stb<uint32_t>(a, 0xd8, v); }
    uint32_t u32_00dc() const { return arena::ldb<uint32_t>(a, 0xdc); }
    void u32_00dc(uint32_t v) const { arena::stb<uint32_t>(a, 0xdc, v); }
};
struct S5722 // z2s::S5722
{
    uint32_t a;
    float f32_0190() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x190)); }
    void f32_0190(float v) const { arena::stb<uint32_t>(a, 0x190, z2f::bits(v)); }
    uint32_t u32_0194() const { return arena::ldb<uint32_t>(a, 0x194); }
    void u32_0194(uint32_t v) const { arena::stb<uint32_t>(a, 0x194, v); }
    float f32_0198() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x198)); }
    void f32_0198(float v) const { arena::stb<uint32_t>(a, 0x198, z2f::bits(v)); }
    float f32_019c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x19c)); }
    void f32_019c(float v) const { arena::stb<uint32_t>(a, 0x19c, z2f::bits(v)); }
    uint32_t u32_01a0() const { return arena::ldb<uint32_t>(a, 0x1a0); }
    void u32_01a0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1a0, v); }
    float f32_01a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1a4)); }
    void f32_01a4(float v) const { arena::stb<uint32_t>(a, 0x1a4, z2f::bits(v)); }
    float f32_01a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1a8)); }
    void f32_01a8(float v) const { arena::stb<uint32_t>(a, 0x1a8, z2f::bits(v)); }
    uint32_t u32_01ac() const { return arena::ldb<uint32_t>(a, 0x1ac); }
    void u32_01ac(uint32_t v) const { arena::stb<uint32_t>(a, 0x1ac, v); }
    float f32_01b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1b0)); }
    void f32_01b0(float v) const { arena::stb<uint32_t>(a, 0x1b0, z2f::bits(v)); }
    uint32_t u32_01b4() const { return arena::ldb<uint32_t>(a, 0x1b4); }
    void u32_01b4(uint32_t v) const { arena::stb<uint32_t>(a, 0x1b4, v); }
};
struct S5729 // z2s::S5729
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S5744 // z2s::S5744
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5745 // z2s::S5745
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S5747 // z2s::S5747
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5781 // z2s::S5781
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S5782 // z2s::S5782
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S5790 // z2s::S5790
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5797 // z2s::S5797
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5798 // z2s::S5798
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S5830 // z2s::S5830
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5837 // z2s::S5837
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5847 // z2s::S5847
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S5855 // z2s::S5855
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S5889 // z2s::S5889
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S5890 // z2s::S5890
{
    uint32_t a;
    uint32_t u32_01c4() const { return arena::ldb<uint32_t>(a, 0x1c4); }
    void u32_01c4(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c4, v); }
    uint32_t u32_01cc() const { return arena::ldb<uint32_t>(a, 0x1cc); }
    void u32_01cc(uint32_t v) const { arena::stb<uint32_t>(a, 0x1cc, v); }
};
struct S5905 // z2s::S5905
{
    uint32_t a;
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
};
struct S5916 // z2s::S5916
{
    uint32_t a;
    uint32_t u32_03e0() const { return arena::ldb<uint32_t>(a, 0x3e0); }
    void u32_03e0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3e0, v); }
};
struct S5929 // z2s::S5929
{
    uint32_t a;
    uint64_t u64_01b8() const { return arena::ldb<uint64_t>(a, 0x1b8); }
    void u64_01b8(uint64_t v) const { arena::stb<uint64_t>(a, 0x1b8, v); }
};
struct S5938 // z2s::S5938
{
    uint32_t a;
    uint64_t u64_01b8() const { return arena::ldb<uint64_t>(a, 0x1b8); }
    void u64_01b8(uint64_t v) const { arena::stb<uint64_t>(a, 0x1b8, v); }
};
struct S5942 // z2s::S5942
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S5952 // z2s::S5952
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S5977 // z2s::S5977
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5978 // z2s::S5978
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5995 // z2s::S5995
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6007 // z2s::S6007
{
    uint32_t a;
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S6025 // z2s::S6025
{
    uint32_t a;
    uint32_t u32_0048() const { return arena::ldb<uint32_t>(a, 0x48); }
    void u32_0048(uint32_t v) const { arena::stb<uint32_t>(a, 0x48, v); }
};
struct S6104 // z2s::S6104
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S6105 // z2s::S6105
{
    uint32_t a;
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
};
struct S6106 // z2s::S6106
{
    uint32_t a;
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
};
struct S6147 // z2s::S6147
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
    uint32_t u32_00fc() const { return arena::ldb<uint32_t>(a, 0xfc); }
    void u32_00fc(uint32_t v) const { arena::stb<uint32_t>(a, 0xfc, v); }
};
struct S6157 // z2s::S6157
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S6158 // z2s::S6158
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
};
struct S6159 // z2s::S6159
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
};
struct S6181 // z2s::S6181
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
    uint32_t u32_0080() const { return arena::ldb<uint32_t>(a, 0x80); }
    void u32_0080(uint32_t v) const { arena::stb<uint32_t>(a, 0x80, v); }
    uint32_t u32_0084() const { return arena::ldb<uint32_t>(a, 0x84); }
    void u32_0084(uint32_t v) const { arena::stb<uint32_t>(a, 0x84, v); }
    uint32_t u32_0088() const { return arena::ldb<uint32_t>(a, 0x88); }
    void u32_0088(uint32_t v) const { arena::stb<uint32_t>(a, 0x88, v); }
    float f32_008c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8c)); }
    void f32_008c(float v) const { arena::stb<uint32_t>(a, 0x8c, z2f::bits(v)); }
};
struct S6187 // z2s::S6187
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6194 // z2s::S6194
{
    uint32_t a;
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S6195 // z2s::S6195
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S6196 // z2s::S6196
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S6197 // z2s::S6197
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S6205 // z2s::S6205
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6257 // z2s::S6257
{
    uint32_t a;
    uint32_t u32_0250() const { return arena::ldb<uint32_t>(a, 0x250); }
    void u32_0250(uint32_t v) const { arena::stb<uint32_t>(a, 0x250, v); }
};
struct S6278 // z2s::S6278
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6282 // z2s::S6282
{
    uint32_t a;
    uint32_t u32_0254() const { return arena::ldb<uint32_t>(a, 0x254); }
    void u32_0254(uint32_t v) const { arena::stb<uint32_t>(a, 0x254, v); }
};
struct S6289 // z2s::S6289
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S6294 // z2s::S6294
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S6320 // z2s::S6320
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S6324 // z2s::S6324
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6330 // z2s::S6330
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S6332 // z2s::S6332
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S6333 // z2s::S6333
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6334 // z2s::S6334
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S6335 // z2s::S6335
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S6336 // z2s::S6336
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S6337 // z2s::S6337
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S6358 // z2s::S6358
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S6361 // z2s::S6361
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
    uint32_t u32_0058() const { return arena::ldb<uint32_t>(a, 0x58); }
    void u32_0058(uint32_t v) const { arena::stb<uint32_t>(a, 0x58, v); }
    uint32_t u32_005c() const { return arena::ldb<uint32_t>(a, 0x5c); }
    void u32_005c(uint32_t v) const { arena::stb<uint32_t>(a, 0x5c, v); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    uint32_t u32_0068() const { return arena::ldb<uint32_t>(a, 0x68); }
    void u32_0068(uint32_t v) const { arena::stb<uint32_t>(a, 0x68, v); }
    uint32_t u32_006c() const { return arena::ldb<uint32_t>(a, 0x6c); }
    void u32_006c(uint32_t v) const { arena::stb<uint32_t>(a, 0x6c, v); }
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
    uint32_t u32_0090() const { return arena::ldb<uint32_t>(a, 0x90); }
    void u32_0090(uint32_t v) const { arena::stb<uint32_t>(a, 0x90, v); }
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
};
struct S6362 // z2s::S6362
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
    uint32_t u32_0058() const { return arena::ldb<uint32_t>(a, 0x58); }
    void u32_0058(uint32_t v) const { arena::stb<uint32_t>(a, 0x58, v); }
    uint32_t u32_005c() const { return arena::ldb<uint32_t>(a, 0x5c); }
    void u32_005c(uint32_t v) const { arena::stb<uint32_t>(a, 0x5c, v); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    uint32_t u32_0068() const { return arena::ldb<uint32_t>(a, 0x68); }
    void u32_0068(uint32_t v) const { arena::stb<uint32_t>(a, 0x68, v); }
};
struct S6363 // z2s::S6363
{
    uint32_t a;
    uint32_t u32_006c() const { return arena::ldb<uint32_t>(a, 0x6c); }
    void u32_006c(uint32_t v) const { arena::stb<uint32_t>(a, 0x6c, v); }
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
};
struct S6365 // z2s::S6365
{
    uint32_t a;
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
};
struct S6366 // z2s::S6366
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
};
struct S6367 // z2s::S6367
{
    uint32_t a;
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
};
struct S6371 // z2s::S6371
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6374 // z2s::S6374
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6375 // z2s::S6375
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6376 // z2s::S6376
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6380 // z2s::S6380
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S6389 // z2s::S6389
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S6390 // z2s::S6390
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6391 // z2s::S6391
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6394 // z2s::S6394
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S6396 // z2s::S6396
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S6397 // z2s::S6397
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S6406 // z2s::S6406
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6408 // z2s::S6408
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6409 // z2s::S6409
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6411 // z2s::S6411
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6412 // z2s::S6412
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6413 // z2s::S6413
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6420 // z2s::S6420
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6421 // z2s::S6421
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6422 // z2s::S6422
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6423 // z2s::S6423
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6424 // z2s::S6424
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6425 // z2s::S6425
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6477 // z2s::S6477
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6492 // z2s::S6492
{
    uint32_t a;
    uint32_t u32_02c8() const { return arena::ldb<uint32_t>(a, 0x2c8); }
    void u32_02c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c8, v); }
};
struct S6519 // z2s::S6519
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6520 // z2s::S6520
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6536 // z2s::S6536
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6544 // z2s::S6544
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S6545 // z2s::S6545
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6546 // z2s::S6546
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S6548 // z2s::S6548
{
    uint32_t a;
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
};
struct S6549 // z2s::S6549
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S6550 // z2s::S6550
{
    uint32_t a;
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
};
struct S6555 // z2s::S6555
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
};
struct S6556 // z2s::S6556
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    uint32_t u32_0068() const { return arena::ldb<uint32_t>(a, 0x68); }
    void u32_0068(uint32_t v) const { arena::stb<uint32_t>(a, 0x68, v); }
    uint32_t u32_006c() const { return arena::ldb<uint32_t>(a, 0x6c); }
    void u32_006c(uint32_t v) const { arena::stb<uint32_t>(a, 0x6c, v); }
};
struct S6557 // z2s::S6557
{
    uint32_t a;
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
};
struct S6574 // z2s::S6574
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S6577 // z2s::S6577
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S6579 // z2s::S6579
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S6590 // z2s::S6590
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S6591 // z2s::S6591
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S6599 // z2s::S6599
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S6604 // z2s::S6604
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S6632 // z2s::S6632
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S6640 // z2s::S6640
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S6669 // z2s::S6669
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
};
struct S6671 // z2s::S6671
{
    uint32_t a;
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
};
struct S6679 // z2s::S6679
{
    uint32_t a;
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
};
struct S6680 // z2s::S6680
{
    uint32_t a;
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
};
struct S6681 // z2s::S6681
{
    uint32_t a;
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    float f32_00d0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd0)); }
    void f32_00d0(float v) const { arena::stb<uint32_t>(a, 0xd0, z2f::bits(v)); }
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    float f32_00d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd8)); }
    void f32_00d8(float v) const { arena::stb<uint32_t>(a, 0xd8, z2f::bits(v)); }
    float f32_00dc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xdc)); }
    void f32_00dc(float v) const { arena::stb<uint32_t>(a, 0xdc, z2f::bits(v)); }
    float f32_00e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe0)); }
    void f32_00e0(float v) const { arena::stb<uint32_t>(a, 0xe0, z2f::bits(v)); }
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
};
struct S6682 // z2s::S6682
{
    uint32_t a;
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
    float f32_00fc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xfc)); }
    void f32_00fc(float v) const { arena::stb<uint32_t>(a, 0xfc, z2f::bits(v)); }
    float f32_0100() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x100)); }
    void f32_0100(float v) const { arena::stb<uint32_t>(a, 0x100, z2f::bits(v)); }
};
struct S6683 // z2s::S6683
{
    uint32_t a;
    uint32_t u32_0104() const { return arena::ldb<uint32_t>(a, 0x104); }
    void u32_0104(uint32_t v) const { arena::stb<uint32_t>(a, 0x104, v); }
    uint32_t u32_0108() const { return arena::ldb<uint32_t>(a, 0x108); }
    void u32_0108(uint32_t v) const { arena::stb<uint32_t>(a, 0x108, v); }
    uint32_t u32_010c() const { return arena::ldb<uint32_t>(a, 0x10c); }
    void u32_010c(uint32_t v) const { arena::stb<uint32_t>(a, 0x10c, v); }
    float f32_0110() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x110)); }
    void f32_0110(float v) const { arena::stb<uint32_t>(a, 0x110, z2f::bits(v)); }
    float f32_0114() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x114)); }
    void f32_0114(float v) const { arena::stb<uint32_t>(a, 0x114, z2f::bits(v)); }
    float f32_0118() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x118)); }
    void f32_0118(float v) const { arena::stb<uint32_t>(a, 0x118, z2f::bits(v)); }
};
struct S6684 // z2s::S6684
{
    uint32_t a;
    uint32_t u32_0104() const { return arena::ldb<uint32_t>(a, 0x104); }
    void u32_0104(uint32_t v) const { arena::stb<uint32_t>(a, 0x104, v); }
    uint32_t u32_0108() const { return arena::ldb<uint32_t>(a, 0x108); }
    void u32_0108(uint32_t v) const { arena::stb<uint32_t>(a, 0x108, v); }
    uint32_t u32_010c() const { return arena::ldb<uint32_t>(a, 0x10c); }
    void u32_010c(uint32_t v) const { arena::stb<uint32_t>(a, 0x10c, v); }
    float f32_0110() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x110)); }
    void f32_0110(float v) const { arena::stb<uint32_t>(a, 0x110, z2f::bits(v)); }
    float f32_0114() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x114)); }
    void f32_0114(float v) const { arena::stb<uint32_t>(a, 0x114, z2f::bits(v)); }
    float f32_0118() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x118)); }
    void f32_0118(float v) const { arena::stb<uint32_t>(a, 0x118, z2f::bits(v)); }
    float f32_0128() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x128)); }
    void f32_0128(float v) const { arena::stb<uint32_t>(a, 0x128, z2f::bits(v)); }
    float f32_012c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x12c)); }
    void f32_012c(float v) const { arena::stb<uint32_t>(a, 0x12c, z2f::bits(v)); }
};
struct S6685 // z2s::S6685
{
    uint32_t a;
    float f32_011c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x11c)); }
    void f32_011c(float v) const { arena::stb<uint32_t>(a, 0x11c, z2f::bits(v)); }
    uint32_t u32_011c() const { return arena::ldb<uint32_t>(a, 0x11c); }
    void u32_011c(uint32_t v) const { arena::stb<uint32_t>(a, 0x11c, v); }
    float f32_0120() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x120)); }
    void f32_0120(float v) const { arena::stb<uint32_t>(a, 0x120, z2f::bits(v)); }
    float f32_0124() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x124)); }
    void f32_0124(float v) const { arena::stb<uint32_t>(a, 0x124, z2f::bits(v)); }
};
struct S6695 // z2s::S6695
{
    uint32_t a;
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
};
struct S6696 // z2s::S6696
{
    uint32_t a;
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
};
struct S6697 // z2s::S6697
{
    uint32_t a;
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
};
struct S6698 // z2s::S6698
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S6700 // z2s::S6700
{
    uint32_t a;
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
};
struct S6701 // z2s::S6701
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S6716 // z2s::S6716
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
};
struct S6717 // z2s::S6717
{
    uint32_t a;
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
};
struct S6718 // z2s::S6718
{
    uint32_t a;
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
};
struct S6719 // z2s::S6719
{
    uint32_t a;
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
};
struct S6720 // z2s::S6720
{
    uint32_t a;
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
};
struct S6721 // z2s::S6721
{
    uint32_t a;
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
};
struct S6722 // z2s::S6722
{
    uint32_t a;
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
};
struct S6729 // z2s::S6729
{
    uint32_t a;
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
};
struct S6737 // z2s::S6737
{
    uint32_t a;
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_0120() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x120)); }
    void f32_0120(float v) const { arena::stb<uint32_t>(a, 0x120, z2f::bits(v)); }
    float f32_0124() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x124)); }
    void f32_0124(float v) const { arena::stb<uint32_t>(a, 0x124, z2f::bits(v)); }
};
struct S6738 // z2s::S6738
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S6739 // z2s::S6739
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S6740 // z2s::S6740
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S6748 // z2s::S6748
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S6767 // z2s::S6767
{
    uint32_t a;
    uint16_t u16_000e() const { return arena::ldb<uint16_t>(a, 0xe); }
    void u16_000e(uint16_t v) const { arena::stb<uint16_t>(a, 0xe, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S6768 // z2s::S6768
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S6769 // z2s::S6769
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S6770 // z2s::S6770
{
    uint32_t a;
    uint16_t u16_000e() const { return arena::ldb<uint16_t>(a, 0xe); }
    void u16_000e(uint16_t v) const { arena::stb<uint16_t>(a, 0xe, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S6772 // z2s::S6772
{
    uint32_t a;
    uint16_t u16_000e() const { return arena::ldb<uint16_t>(a, 0xe); }
    void u16_000e(uint16_t v) const { arena::stb<uint16_t>(a, 0xe, v); }
};
struct S6773 // z2s::S6773
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S6799 // z2s::S6799
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S6809 // z2s::S6809
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S6832 // z2s::S6832
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S6833 // z2s::S6833
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
};
struct S6907 // z2s::S6907
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S6911 // z2s::S6911
{
    uint32_t a;
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S6915 // z2s::S6915
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S6916 // z2s::S6916
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S6917 // z2s::S6917
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S6918 // z2s::S6918
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S6943 // z2s::S6943
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S6971 // z2s::S6971
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
};
struct S6973 // z2s::S6973
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S6975 // z2s::S6975
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
};
struct S7003 // z2s::S7003
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S7004 // z2s::S7004
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S7010 // z2s::S7010
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S7021 // z2s::S7021
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7086 // z2s::S7086
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S7087 // z2s::S7087
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S7088 // z2s::S7088
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S7094 // z2s::S7094
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S7097 // z2s::S7097
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S7098 // z2s::S7098
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S7104 // z2s::S7104
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S7115 // z2s::S7115
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7116 // z2s::S7116
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S7123 // z2s::S7123
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7124 // z2s::S7124
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7132 // z2s::S7132
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint16_t u16_0050() const { return arena::ldb<uint16_t>(a, 0x50); }
    void u16_0050(uint16_t v) const { arena::stb<uint16_t>(a, 0x50, v); }
    uint16_t u16_0052() const { return arena::ldb<uint16_t>(a, 0x52); }
    void u16_0052(uint16_t v) const { arena::stb<uint16_t>(a, 0x52, v); }
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
};
struct S7165 // z2s::S7165
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7166 // z2s::S7166
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7167 // z2s::S7167
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7169 // z2s::S7169
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S7215 // z2s::S7215
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7216 // z2s::S7216
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7217 // z2s::S7217
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7218 // z2s::S7218
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7219 // z2s::S7219
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7220 // z2s::S7220
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7221 // z2s::S7221
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7222 // z2s::S7222
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7223 // z2s::S7223
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7224 // z2s::S7224
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7225 // z2s::S7225
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7226 // z2s::S7226
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7227 // z2s::S7227
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7228 // z2s::S7228
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7229 // z2s::S7229
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7230 // z2s::S7230
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7231 // z2s::S7231
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7232 // z2s::S7232
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7241 // z2s::S7241
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7242 // z2s::S7242
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7243 // z2s::S7243
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7244 // z2s::S7244
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7245 // z2s::S7245
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7246 // z2s::S7246
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7247 // z2s::S7247
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7248 // z2s::S7248
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7249 // z2s::S7249
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7257 // z2s::S7257
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S7310 // z2s::S7310
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7327 // z2s::S7327
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7330 // z2s::S7330
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7341 // z2s::S7341
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S7355 // z2s::S7355
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S7374 // z2s::S7374
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7375 // z2s::S7375
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7376 // z2s::S7376
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7380 // z2s::S7380
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S7381 // z2s::S7381
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7409 // z2s::S7409
{
    uint32_t a;
    uint16_t u16_00aa() const { return arena::ldb<uint16_t>(a, 0xaa); }
    void u16_00aa(uint16_t v) const { arena::stb<uint16_t>(a, 0xaa, v); }
};
struct S7411 // z2s::S7411
{
    uint32_t a;
    uint32_t u32_0090() const { return arena::ldb<uint32_t>(a, 0x90); }
    void u32_0090(uint32_t v) const { arena::stb<uint32_t>(a, 0x90, v); }
    uint32_t u32_009c() const { return arena::ldb<uint32_t>(a, 0x9c); }
    void u32_009c(uint32_t v) const { arena::stb<uint32_t>(a, 0x9c, v); }
};
struct S7438 // z2s::S7438
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S7439 // z2s::S7439
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7460 // z2s::S7460
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7461 // z2s::S7461
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_00b4() const { return arena::ldb<uint32_t>(a, 0xb4); }
    void u32_00b4(uint32_t v) const { arena::stb<uint32_t>(a, 0xb4, v); }
    uint32_t u32_00b8() const { return arena::ldb<uint32_t>(a, 0xb8); }
    void u32_00b8(uint32_t v) const { arena::stb<uint32_t>(a, 0xb8, v); }
};
struct S7469 // z2s::S7469
{
    uint32_t a;
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    uint32_t u32_0158() const { return arena::ldb<uint32_t>(a, 0x158); }
    void u32_0158(uint32_t v) const { arena::stb<uint32_t>(a, 0x158, v); }
    uint32_t u32_017c() const { return arena::ldb<uint32_t>(a, 0x17c); }
    void u32_017c(uint32_t v) const { arena::stb<uint32_t>(a, 0x17c, v); }
    uint32_t u32_0184() const { return arena::ldb<uint32_t>(a, 0x184); }
    void u32_0184(uint32_t v) const { arena::stb<uint32_t>(a, 0x184, v); }
    float f32_018c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18c)); }
    void f32_018c(float v) const { arena::stb<uint32_t>(a, 0x18c, z2f::bits(v)); }
    float f32_0194() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x194)); }
    void f32_0194(float v) const { arena::stb<uint32_t>(a, 0x194, z2f::bits(v)); }
    float f32_019c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x19c)); }
    void f32_019c(float v) const { arena::stb<uint32_t>(a, 0x19c, z2f::bits(v)); }
    float f32_0210() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x210)); }
    void f32_0210(float v) const { arena::stb<uint32_t>(a, 0x210, z2f::bits(v)); }
    float f32_0214() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x214)); }
    void f32_0214(float v) const { arena::stb<uint32_t>(a, 0x214, z2f::bits(v)); }
    uint32_t u32_0214() const { return arena::ldb<uint32_t>(a, 0x214); }
    void u32_0214(uint32_t v) const { arena::stb<uint32_t>(a, 0x214, v); }
    float f32_0218() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x218)); }
    void f32_0218(float v) const { arena::stb<uint32_t>(a, 0x218, z2f::bits(v)); }
    float f32_0230() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x230)); }
    void f32_0230(float v) const { arena::stb<uint32_t>(a, 0x230, z2f::bits(v)); }
    uint32_t u32_0230() const { return arena::ldb<uint32_t>(a, 0x230); }
    void u32_0230(uint32_t v) const { arena::stb<uint32_t>(a, 0x230, v); }
    float f32_0234() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x234)); }
    void f32_0234(float v) const { arena::stb<uint32_t>(a, 0x234, z2f::bits(v)); }
    uint32_t u32_0234() const { return arena::ldb<uint32_t>(a, 0x234); }
    void u32_0234(uint32_t v) const { arena::stb<uint32_t>(a, 0x234, v); }
    float f32_023c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x23c)); }
    void f32_023c(float v) const { arena::stb<uint32_t>(a, 0x23c, z2f::bits(v)); }
    float f32_0260() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x260)); }
    void f32_0260(float v) const { arena::stb<uint32_t>(a, 0x260, z2f::bits(v)); }
    float f32_0264() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x264)); }
    void f32_0264(float v) const { arena::stb<uint32_t>(a, 0x264, z2f::bits(v)); }
    uint32_t u32_0268() const { return arena::ldb<uint32_t>(a, 0x268); }
    void u32_0268(uint32_t v) const { arena::stb<uint32_t>(a, 0x268, v); }
    float f32_02e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2e8)); }
    void f32_02e8(float v) const { arena::stb<uint32_t>(a, 0x2e8, z2f::bits(v)); }
    float f32_02ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2ec)); }
    void f32_02ec(float v) const { arena::stb<uint32_t>(a, 0x2ec, z2f::bits(v)); }
    float f32_02f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2f0)); }
    void f32_02f0(float v) const { arena::stb<uint32_t>(a, 0x2f0, z2f::bits(v)); }
    float f32_02f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2f8)); }
    void f32_02f8(float v) const { arena::stb<uint32_t>(a, 0x2f8, z2f::bits(v)); }
    float f32_02fc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2fc)); }
    void f32_02fc(float v) const { arena::stb<uint32_t>(a, 0x2fc, z2f::bits(v)); }
    float f32_0300() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x300)); }
    void f32_0300(float v) const { arena::stb<uint32_t>(a, 0x300, z2f::bits(v)); }
};
struct S7492 // z2s::S7492
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
};
struct S7507 // z2s::S7507
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7508 // z2s::S7508
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
};
struct S7509 // z2s::S7509
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
};
struct S7519 // z2s::S7519
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7520 // z2s::S7520
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7551 // z2s::S7551
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S7577 // z2s::S7577
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
};
struct S7578 // z2s::S7578
{
    uint32_t a;
    uint32_t u32_00a0() const { return arena::ldb<uint32_t>(a, 0xa0); }
    void u32_00a0(uint32_t v) const { arena::stb<uint32_t>(a, 0xa0, v); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    uint32_t u32_0240() const { return arena::ldb<uint32_t>(a, 0x240); }
    void u32_0240(uint32_t v) const { arena::stb<uint32_t>(a, 0x240, v); }
    uint32_t u32_0244() const { return arena::ldb<uint32_t>(a, 0x244); }
    void u32_0244(uint32_t v) const { arena::stb<uint32_t>(a, 0x244, v); }
};
struct S7586 // z2s::S7586
{
    uint32_t a;
    float f32_0244() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x244)); }
    void f32_0244(float v) const { arena::stb<uint32_t>(a, 0x244, z2f::bits(v)); }
};
struct S7598 // z2s::S7598
{
    uint32_t a;
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    float f32_0098() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x98)); }
    void f32_0098(float v) const { arena::stb<uint32_t>(a, 0x98, z2f::bits(v)); }
    float f32_009c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x9c)); }
    void f32_009c(float v) const { arena::stb<uint32_t>(a, 0x9c, z2f::bits(v)); }
    float f32_00a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa0)); }
    void f32_00a0(float v) const { arena::stb<uint32_t>(a, 0xa0, z2f::bits(v)); }
};
struct S7610 // z2s::S7610
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7636 // z2s::S7636
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
};
struct S7637 // z2s::S7637
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S7662 // z2s::S7662
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
};
struct S7677 // z2s::S7677
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7679 // z2s::S7679
{
    uint32_t a;
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S7696 // z2s::S7696
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7697 // z2s::S7697
{
    uint32_t a;
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
};
struct S7710 // z2s::S7710
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7715 // z2s::S7715
{
    uint32_t a;
    uint32_t u32_009c() const { return arena::ldb<uint32_t>(a, 0x9c); }
    void u32_009c(uint32_t v) const { arena::stb<uint32_t>(a, 0x9c, v); }
};
struct S7721 // z2s::S7721
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7722 // z2s::S7722
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7723 // z2s::S7723
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
};
struct S7735 // z2s::S7735
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S7736 // z2s::S7736
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
};
struct S7743 // z2s::S7743
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    uint32_t u32_00f4() const { return arena::ldb<uint32_t>(a, 0xf4); }
    void u32_00f4(uint32_t v) const { arena::stb<uint32_t>(a, 0xf4, v); }
    uint32_t u32_00f8() const { return arena::ldb<uint32_t>(a, 0xf8); }
    void u32_00f8(uint32_t v) const { arena::stb<uint32_t>(a, 0xf8, v); }
    float f32_00fc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xfc)); }
    void f32_00fc(float v) const { arena::stb<uint32_t>(a, 0xfc, z2f::bits(v)); }
    float f32_0100() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x100)); }
    void f32_0100(float v) const { arena::stb<uint32_t>(a, 0x100, z2f::bits(v)); }
    float f32_0104() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x104)); }
    void f32_0104(float v) const { arena::stb<uint32_t>(a, 0x104, z2f::bits(v)); }
    float f32_0108() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x108)); }
    void f32_0108(float v) const { arena::stb<uint32_t>(a, 0x108, z2f::bits(v)); }
    float f32_010c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10c)); }
    void f32_010c(float v) const { arena::stb<uint32_t>(a, 0x10c, z2f::bits(v)); }
    uint32_t u32_0114() const { return arena::ldb<uint32_t>(a, 0x114); }
    void u32_0114(uint32_t v) const { arena::stb<uint32_t>(a, 0x114, v); }
    uint32_t u32_0150() const { return arena::ldb<uint32_t>(a, 0x150); }
    void u32_0150(uint32_t v) const { arena::stb<uint32_t>(a, 0x150, v); }
};
struct S7751 // z2s::S7751
{
    uint32_t a;
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
};
struct S7758 // z2s::S7758
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S7761 // z2s::S7761
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
};
struct S7762 // z2s::S7762
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S7763 // z2s::S7763
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S7780 // z2s::S7780
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S7781 // z2s::S7781
{
    uint32_t a;
    uint32_t u32_0120() const { return arena::ldb<uint32_t>(a, 0x120); }
    void u32_0120(uint32_t v) const { arena::stb<uint32_t>(a, 0x120, v); }
};
struct S7782 // z2s::S7782
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S7785 // z2s::S7785
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
};
struct S7786 // z2s::S7786
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S7789 // z2s::S7789
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
};
struct S7790 // z2s::S7790
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S7791 // z2s::S7791
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S7792 // z2s::S7792
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S7793 // z2s::S7793
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
};
struct S7796 // z2s::S7796
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
};
struct S7797 // z2s::S7797
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S7798 // z2s::S7798
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S7804 // z2s::S7804
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S7806 // z2s::S7806
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S7809 // z2s::S7809
{
    uint32_t a;
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S7810 // z2s::S7810
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S7811 // z2s::S7811
{
    uint32_t a;
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S7814 // z2s::S7814
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint8_t u8_0010() const { return arena::ldb<uint8_t>(a, 0x10); }
    void u8_0010(uint8_t v) const { arena::stb<uint8_t>(a, 0x10, v); }
    uint8_t u8_0011() const { return arena::ldb<uint8_t>(a, 0x11); }
    void u8_0011(uint8_t v) const { arena::stb<uint8_t>(a, 0x11, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7823 // z2s::S7823
{
    uint32_t a;
    uint8_t u8_0010() const { return arena::ldb<uint8_t>(a, 0x10); }
    void u8_0010(uint8_t v) const { arena::stb<uint8_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7824 // z2s::S7824
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7826 // z2s::S7826
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7830 // z2s::S7830
{
    uint32_t a;
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_011c() const { return arena::ldb<uint32_t>(a, 0x11c); }
    void u32_011c(uint32_t v) const { arena::stb<uint32_t>(a, 0x11c, v); }
};
struct S7831 // z2s::S7831
{
    uint32_t a;
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
};
struct S7832 // z2s::S7832
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S7860 // z2s::S7860
{
    uint32_t a;
    uint32_t u32_0cb8() const { return arena::ldb<uint32_t>(a, 0xcb8); }
    void u32_0cb8(uint32_t v) const { arena::stb<uint32_t>(a, 0xcb8, v); }
};
struct S7862 // z2s::S7862
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint8_t u8_0014() const { return arena::ldb<uint8_t>(a, 0x14); }
    void u8_0014(uint8_t v) const { arena::stb<uint8_t>(a, 0x14, v); }
};
struct S7867 // z2s::S7867
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7874 // z2s::S7874
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7885 // z2s::S7885
{
    uint32_t a;
    uint32_t u32_0290() const { return arena::ldb<uint32_t>(a, 0x290); }
    void u32_0290(uint32_t v) const { arena::stb<uint32_t>(a, 0x290, v); }
    uint32_t u32_0294() const { return arena::ldb<uint32_t>(a, 0x294); }
    void u32_0294(uint32_t v) const { arena::stb<uint32_t>(a, 0x294, v); }
    uint32_t u32_0298() const { return arena::ldb<uint32_t>(a, 0x298); }
    void u32_0298(uint32_t v) const { arena::stb<uint32_t>(a, 0x298, v); }
    float f32_029c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x29c)); }
    void f32_029c(float v) const { arena::stb<uint32_t>(a, 0x29c, z2f::bits(v)); }
    float f32_02a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2a0)); }
    void f32_02a0(float v) const { arena::stb<uint32_t>(a, 0x2a0, z2f::bits(v)); }
    float f32_02a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2a4)); }
    void f32_02a4(float v) const { arena::stb<uint32_t>(a, 0x2a4, z2f::bits(v)); }
    float f32_02a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2a8)); }
    void f32_02a8(float v) const { arena::stb<uint32_t>(a, 0x2a8, z2f::bits(v)); }
    float f32_02ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2ac)); }
    void f32_02ac(float v) const { arena::stb<uint32_t>(a, 0x2ac, z2f::bits(v)); }
    float f32_02b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2b0)); }
    void f32_02b0(float v) const { arena::stb<uint32_t>(a, 0x2b0, z2f::bits(v)); }
    float f32_02b4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2b4)); }
    void f32_02b4(float v) const { arena::stb<uint32_t>(a, 0x2b4, z2f::bits(v)); }
    uint32_t u32_02b8() const { return arena::ldb<uint32_t>(a, 0x2b8); }
    void u32_02b8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2b8, v); }
    uint32_t u32_02bc() const { return arena::ldb<uint32_t>(a, 0x2bc); }
    void u32_02bc(uint32_t v) const { arena::stb<uint32_t>(a, 0x2bc, v); }
    uint32_t u32_02c0() const { return arena::ldb<uint32_t>(a, 0x2c0); }
    void u32_02c0(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c0, v); }
    float f32_02c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c4)); }
    void f32_02c4(float v) const { arena::stb<uint32_t>(a, 0x2c4, z2f::bits(v)); }
    float f32_02c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c8)); }
    void f32_02c8(float v) const { arena::stb<uint32_t>(a, 0x2c8, z2f::bits(v)); }
    float f32_02cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2cc)); }
    void f32_02cc(float v) const { arena::stb<uint32_t>(a, 0x2cc, z2f::bits(v)); }
    float f32_02d0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2d0)); }
    void f32_02d0(float v) const { arena::stb<uint32_t>(a, 0x2d0, z2f::bits(v)); }
    float f32_02d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2d4)); }
    void f32_02d4(float v) const { arena::stb<uint32_t>(a, 0x2d4, z2f::bits(v)); }
};
struct S7887 // z2s::S7887
{
    uint32_t a;
    float f32_0248() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x248)); }
    void f32_0248(float v) const { arena::stb<uint32_t>(a, 0x248, z2f::bits(v)); }
};
struct S7888 // z2s::S7888
{
    uint32_t a;
    float f32_0280() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x280)); }
    void f32_0280(float v) const { arena::stb<uint32_t>(a, 0x280, z2f::bits(v)); }
};
struct S7889 // z2s::S7889
{
    uint32_t a;
    float f32_0284() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x284)); }
    void f32_0284(float v) const { arena::stb<uint32_t>(a, 0x284, z2f::bits(v)); }
};
struct S7890 // z2s::S7890
{
    uint32_t a;
    float f32_0248() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x248)); }
    void f32_0248(float v) const { arena::stb<uint32_t>(a, 0x248, z2f::bits(v)); }
    float f32_0280() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x280)); }
    void f32_0280(float v) const { arena::stb<uint32_t>(a, 0x280, z2f::bits(v)); }
};
struct S7891 // z2s::S7891
{
    uint32_t a;
    float f32_0284() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x284)); }
    void f32_0284(float v) const { arena::stb<uint32_t>(a, 0x284, z2f::bits(v)); }
};
struct S7892 // z2s::S7892
{
    uint32_t a;
    float f32_0208() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x208)); }
    void f32_0208(float v) const { arena::stb<uint32_t>(a, 0x208, z2f::bits(v)); }
};
struct S7893 // z2s::S7893
{
    uint32_t a;
    float f32_0204() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x204)); }
    void f32_0204(float v) const { arena::stb<uint32_t>(a, 0x204, z2f::bits(v)); }
};
struct S7897 // z2s::S7897
{
    uint32_t a;
    uint32_t u32_01e0() const { return arena::ldb<uint32_t>(a, 0x1e0); }
    void u32_01e0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1e0, v); }
};
struct S7955 // z2s::S7955
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S7960 // z2s::S7960
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
};
struct S7961 // z2s::S7961
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7963 // z2s::S7963
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S7964 // z2s::S7964
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7965 // z2s::S7965
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7966 // z2s::S7966
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S7982 // z2s::S7982
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7986 // z2s::S7986
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S7997 // z2s::S7997
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S8000 // z2s::S8000
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
};
struct S8038 // z2s::S8038
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8039 // z2s::S8039
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S8040 // z2s::S8040
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S8042 // z2s::S8042
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S8043 // z2s::S8043
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S8049 // z2s::S8049
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S8056 // z2s::S8056
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8057 // z2s::S8057
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S8058 // z2s::S8058
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
};
struct S8060 // z2s::S8060
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
};
struct S8068 // z2s::S8068
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S8069 // z2s::S8069
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S8070 // z2s::S8070
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S8071 // z2s::S8071
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8072 // z2s::S8072
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S8138 // z2s::S8138
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S8139 // z2s::S8139
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
};
struct S8140 // z2s::S8140
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S8154 // z2s::S8154
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S8155 // z2s::S8155
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S8174 // z2s::S8174
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_01ac() const { return arena::ldb<uint32_t>(a, 0x1ac); }
    void u32_01ac(uint32_t v) const { arena::stb<uint32_t>(a, 0x1ac, v); }
    float f32_0260() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x260)); }
    void f32_0260(float v) const { arena::stb<uint32_t>(a, 0x260, z2f::bits(v)); }
    uint32_t u32_0260() const { return arena::ldb<uint32_t>(a, 0x260); }
    void u32_0260(uint32_t v) const { arena::stb<uint32_t>(a, 0x260, v); }
    float f32_0264() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x264)); }
    void f32_0264(float v) const { arena::stb<uint32_t>(a, 0x264, z2f::bits(v)); }
    float f32_0268() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x268)); }
    void f32_0268(float v) const { arena::stb<uint32_t>(a, 0x268, z2f::bits(v)); }
    uint32_t u32_026c() const { return arena::ldb<uint32_t>(a, 0x26c); }
    void u32_026c(uint32_t v) const { arena::stb<uint32_t>(a, 0x26c, v); }
    uint32_t u32_0270() const { return arena::ldb<uint32_t>(a, 0x270); }
    void u32_0270(uint32_t v) const { arena::stb<uint32_t>(a, 0x270, v); }
};
struct S8177 // z2s::S8177
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S8180 // z2s::S8180
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    float f32_0150() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x150)); }
    void f32_0150(float v) const { arena::stb<uint32_t>(a, 0x150, z2f::bits(v)); }
    float f32_0158() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x158)); }
    void f32_0158(float v) const { arena::stb<uint32_t>(a, 0x158, z2f::bits(v)); }
    float f32_01b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1b0)); }
    void f32_01b0(float v) const { arena::stb<uint32_t>(a, 0x1b0, z2f::bits(v)); }
    float f32_0218() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x218)); }
    void f32_0218(float v) const { arena::stb<uint32_t>(a, 0x218, z2f::bits(v)); }
    float f32_0290() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x290)); }
    void f32_0290(float v) const { arena::stb<uint32_t>(a, 0x290, z2f::bits(v)); }
    float f32_02e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2e8)); }
    void f32_02e8(float v) const { arena::stb<uint32_t>(a, 0x2e8, z2f::bits(v)); }
    uint32_t u32_0580() const { return arena::ldb<uint32_t>(a, 0x580); }
    void u32_0580(uint32_t v) const { arena::stb<uint32_t>(a, 0x580, v); }
    float f32_058c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58c)); }
    void f32_058c(float v) const { arena::stb<uint32_t>(a, 0x58c, z2f::bits(v)); }
};
struct S8181 // z2s::S8181
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    float f32_0158() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x158)); }
    void f32_0158(float v) const { arena::stb<uint32_t>(a, 0x158, z2f::bits(v)); }
    float f32_01b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1b0)); }
    void f32_01b0(float v) const { arena::stb<uint32_t>(a, 0x1b0, z2f::bits(v)); }
    float f32_01b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1b8)); }
    void f32_01b8(float v) const { arena::stb<uint32_t>(a, 0x1b8, z2f::bits(v)); }
    float f32_0218() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x218)); }
    void f32_0218(float v) const { arena::stb<uint32_t>(a, 0x218, z2f::bits(v)); }
    uint32_t u32_0274() const { return arena::ldb<uint32_t>(a, 0x274); }
    void u32_0274(uint32_t v) const { arena::stb<uint32_t>(a, 0x274, v); }
    float f32_0298() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x298)); }
    void f32_0298(float v) const { arena::stb<uint32_t>(a, 0x298, z2f::bits(v)); }
    float f32_02e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2e8)); }
    void f32_02e8(float v) const { arena::stb<uint32_t>(a, 0x2e8, z2f::bits(v)); }
    float f32_02f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2f0)); }
    void f32_02f0(float v) const { arena::stb<uint32_t>(a, 0x2f0, z2f::bits(v)); }
    uint32_t u32_0580() const { return arena::ldb<uint32_t>(a, 0x580); }
    void u32_0580(uint32_t v) const { arena::stb<uint32_t>(a, 0x580, v); }
    float f32_0588() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x588)); }
    void f32_0588(float v) const { arena::stb<uint32_t>(a, 0x588, z2f::bits(v)); }
};
struct S8183 // z2s::S8183
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_0274() const { return arena::ldb<uint32_t>(a, 0x274); }
    void u32_0274(uint32_t v) const { arena::stb<uint32_t>(a, 0x274, v); }
    uint32_t u32_0288() const { return arena::ldb<uint32_t>(a, 0x288); }
    void u32_0288(uint32_t v) const { arena::stb<uint32_t>(a, 0x288, v); }
    float f32_0324() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x324)); }
    void f32_0324(float v) const { arena::stb<uint32_t>(a, 0x324, z2f::bits(v)); }
};
struct S8228 // z2s::S8228
{
    uint32_t a;
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    float f32_0274() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x274)); }
    void f32_0274(float v) const { arena::stb<uint32_t>(a, 0x274, z2f::bits(v)); }
    uint32_t u32_0274() const { return arena::ldb<uint32_t>(a, 0x274); }
    void u32_0274(uint32_t v) const { arena::stb<uint32_t>(a, 0x274, v); }
    uint32_t u32_027c() const { return arena::ldb<uint32_t>(a, 0x27c); }
    void u32_027c(uint32_t v) const { arena::stb<uint32_t>(a, 0x27c, v); }
    uint32_t u32_028c() const { return arena::ldb<uint32_t>(a, 0x28c); }
    void u32_028c(uint32_t v) const { arena::stb<uint32_t>(a, 0x28c, v); }
    float f32_02c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c8)); }
    void f32_02c8(float v) const { arena::stb<uint32_t>(a, 0x2c8, z2f::bits(v)); }
    float f32_02cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2cc)); }
    void f32_02cc(float v) const { arena::stb<uint32_t>(a, 0x2cc, z2f::bits(v)); }
    float f32_02d0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2d0)); }
    void f32_02d0(float v) const { arena::stb<uint32_t>(a, 0x2d0, z2f::bits(v)); }
    float f32_02f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2f0)); }
    void f32_02f0(float v) const { arena::stb<uint32_t>(a, 0x2f0, z2f::bits(v)); }
    uint32_t u32_02f0() const { return arena::ldb<uint32_t>(a, 0x2f0); }
    void u32_02f0(uint32_t v) const { arena::stb<uint32_t>(a, 0x2f0, v); }
    float f32_0314() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x314)); }
    void f32_0314(float v) const { arena::stb<uint32_t>(a, 0x314, z2f::bits(v)); }
    float f32_031c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x31c)); }
    void f32_031c(float v) const { arena::stb<uint32_t>(a, 0x31c, z2f::bits(v)); }
    uint32_t u32_031c() const { return arena::ldb<uint32_t>(a, 0x31c); }
    void u32_031c(uint32_t v) const { arena::stb<uint32_t>(a, 0x31c, v); }
    float f32_0340() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x340)); }
    void f32_0340(float v) const { arena::stb<uint32_t>(a, 0x340, z2f::bits(v)); }
};
struct S8229 // z2s::S8229
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
};
struct S8230 // z2s::S8230
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_00e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe0)); }
    void f32_00e0(float v) const { arena::stb<uint32_t>(a, 0xe0, z2f::bits(v)); }
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
    uint32_t u32_00ec() const { return arena::ldb<uint32_t>(a, 0xec); }
    void u32_00ec(uint32_t v) const { arena::stb<uint32_t>(a, 0xec, v); }
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
};
struct S8240 // z2s::S8240
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    uint32_t u32_0050() const { return arena::ldb<uint32_t>(a, 0x50); }
    void u32_0050(uint32_t v) const { arena::stb<uint32_t>(a, 0x50, v); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    uint32_t u32_0074() const { return arena::ldb<uint32_t>(a, 0x74); }
    void u32_0074(uint32_t v) const { arena::stb<uint32_t>(a, 0x74, v); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    uint32_t u32_0078() const { return arena::ldb<uint32_t>(a, 0x78); }
    void u32_0078(uint32_t v) const { arena::stb<uint32_t>(a, 0x78, v); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_008c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8c)); }
    void f32_008c(float v) const { arena::stb<uint32_t>(a, 0x8c, z2f::bits(v)); }
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
    uint32_t u32_0098() const { return arena::ldb<uint32_t>(a, 0x98); }
    void u32_0098(uint32_t v) const { arena::stb<uint32_t>(a, 0x98, v); }
    uint32_t u32_009c() const { return arena::ldb<uint32_t>(a, 0x9c); }
    void u32_009c(uint32_t v) const { arena::stb<uint32_t>(a, 0x9c, v); }
    uint32_t u32_00a0() const { return arena::ldb<uint32_t>(a, 0xa0); }
    void u32_00a0(uint32_t v) const { arena::stb<uint32_t>(a, 0xa0, v); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
    uint32_t u32_00ac() const { return arena::ldb<uint32_t>(a, 0xac); }
    void u32_00ac(uint32_t v) const { arena::stb<uint32_t>(a, 0xac, v); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    uint32_t u32_00b4() const { return arena::ldb<uint32_t>(a, 0xb4); }
    void u32_00b4(uint32_t v) const { arena::stb<uint32_t>(a, 0xb4, v); }
    uint32_t u32_00d0() const { return arena::ldb<uint32_t>(a, 0xd0); }
    void u32_00d0(uint32_t v) const { arena::stb<uint32_t>(a, 0xd0, v); }
    uint32_t u32_00d4() const { return arena::ldb<uint32_t>(a, 0xd4); }
    void u32_00d4(uint32_t v) const { arena::stb<uint32_t>(a, 0xd4, v); }
    uint32_t u32_00d8() const { return arena::ldb<uint32_t>(a, 0xd8); }
    void u32_00d8(uint32_t v) const { arena::stb<uint32_t>(a, 0xd8, v); }
    uint32_t u32_00dc() const { return arena::ldb<uint32_t>(a, 0xdc); }
    void u32_00dc(uint32_t v) const { arena::stb<uint32_t>(a, 0xdc, v); }
    uint32_t u32_00e0() const { return arena::ldb<uint32_t>(a, 0xe0); }
    void u32_00e0(uint32_t v) const { arena::stb<uint32_t>(a, 0xe0, v); }
    uint32_t u32_00e4() const { return arena::ldb<uint32_t>(a, 0xe4); }
    void u32_00e4(uint32_t v) const { arena::stb<uint32_t>(a, 0xe4, v); }
    float f32_00e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe8)); }
    void f32_00e8(float v) const { arena::stb<uint32_t>(a, 0xe8, z2f::bits(v)); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
    uint32_t u32_00f4() const { return arena::ldb<uint32_t>(a, 0xf4); }
    void u32_00f4(uint32_t v) const { arena::stb<uint32_t>(a, 0xf4, v); }
    float f32_0110() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x110)); }
    void f32_0110(float v) const { arena::stb<uint32_t>(a, 0x110, z2f::bits(v)); }
    uint32_t u32_0154() const { return arena::ldb<uint32_t>(a, 0x154); }
    void u32_0154(uint32_t v) const { arena::stb<uint32_t>(a, 0x154, v); }
    uint32_t u32_0224() const { return arena::ldb<uint32_t>(a, 0x224); }
    void u32_0224(uint32_t v) const { arena::stb<uint32_t>(a, 0x224, v); }
    uint32_t u32_0228() const { return arena::ldb<uint32_t>(a, 0x228); }
    void u32_0228(uint32_t v) const { arena::stb<uint32_t>(a, 0x228, v); }
    uint32_t u32_022c() const { return arena::ldb<uint32_t>(a, 0x22c); }
    void u32_022c(uint32_t v) const { arena::stb<uint32_t>(a, 0x22c, v); }
    uint32_t u32_0230() const { return arena::ldb<uint32_t>(a, 0x230); }
    void u32_0230(uint32_t v) const { arena::stb<uint32_t>(a, 0x230, v); }
    uint32_t u32_0234() const { return arena::ldb<uint32_t>(a, 0x234); }
    void u32_0234(uint32_t v) const { arena::stb<uint32_t>(a, 0x234, v); }
};
struct S8247 // z2s::S8247
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S8250 // z2s::S8250
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S8251 // z2s::S8251
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S8260 // z2s::S8260
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8261 // z2s::S8261
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S8262 // z2s::S8262
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S8263 // z2s::S8263
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8264 // z2s::S8264
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S8265 // z2s::S8265
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
};
struct S8268 // z2s::S8268
{
    uint32_t a;
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
    uint32_t u32_01e8() const { return arena::ldb<uint32_t>(a, 0x1e8); }
    void u32_01e8(uint32_t v) const { arena::stb<uint32_t>(a, 0x1e8, v); }
};
struct S8271 // z2s::S8271
{
    uint32_t a;
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
    uint64_t u64_0040() const { return arena::ldb<uint64_t>(a, 0x40); }
    void u64_0040(uint64_t v) const { arena::stb<uint64_t>(a, 0x40, v); }
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
    uint64_t u64_0050() const { return arena::ldb<uint64_t>(a, 0x50); }
    void u64_0050(uint64_t v) const { arena::stb<uint64_t>(a, 0x50, v); }
    uint64_t u64_0058() const { return arena::ldb<uint64_t>(a, 0x58); }
    void u64_0058(uint64_t v) const { arena::stb<uint64_t>(a, 0x58, v); }
    uint64_t u64_0060() const { return arena::ldb<uint64_t>(a, 0x60); }
    void u64_0060(uint64_t v) const { arena::stb<uint64_t>(a, 0x60, v); }
    uint64_t u64_0068() const { return arena::ldb<uint64_t>(a, 0x68); }
    void u64_0068(uint64_t v) const { arena::stb<uint64_t>(a, 0x68, v); }
    uint64_t u64_0070() const { return arena::ldb<uint64_t>(a, 0x70); }
    void u64_0070(uint64_t v) const { arena::stb<uint64_t>(a, 0x70, v); }
    uint64_t u64_0078() const { return arena::ldb<uint64_t>(a, 0x78); }
    void u64_0078(uint64_t v) const { arena::stb<uint64_t>(a, 0x78, v); }
    uint64_t u64_0080() const { return arena::ldb<uint64_t>(a, 0x80); }
    void u64_0080(uint64_t v) const { arena::stb<uint64_t>(a, 0x80, v); }
    uint64_t u64_0088() const { return arena::ldb<uint64_t>(a, 0x88); }
    void u64_0088(uint64_t v) const { arena::stb<uint64_t>(a, 0x88, v); }
    uint64_t u64_0090() const { return arena::ldb<uint64_t>(a, 0x90); }
    void u64_0090(uint64_t v) const { arena::stb<uint64_t>(a, 0x90, v); }
    uint64_t u64_0098() const { return arena::ldb<uint64_t>(a, 0x98); }
    void u64_0098(uint64_t v) const { arena::stb<uint64_t>(a, 0x98, v); }
    uint64_t u64_00a0() const { return arena::ldb<uint64_t>(a, 0xa0); }
    void u64_00a0(uint64_t v) const { arena::stb<uint64_t>(a, 0xa0, v); }
    uint64_t u64_00a8() const { return arena::ldb<uint64_t>(a, 0xa8); }
    void u64_00a8(uint64_t v) const { arena::stb<uint64_t>(a, 0xa8, v); }
    uint64_t u64_00b0() const { return arena::ldb<uint64_t>(a, 0xb0); }
    void u64_00b0(uint64_t v) const { arena::stb<uint64_t>(a, 0xb0, v); }
    uint64_t u64_00b8() const { return arena::ldb<uint64_t>(a, 0xb8); }
    void u64_00b8(uint64_t v) const { arena::stb<uint64_t>(a, 0xb8, v); }
    uint64_t u64_00c0() const { return arena::ldb<uint64_t>(a, 0xc0); }
    void u64_00c0(uint64_t v) const { arena::stb<uint64_t>(a, 0xc0, v); }
    uint64_t u64_00c8() const { return arena::ldb<uint64_t>(a, 0xc8); }
    void u64_00c8(uint64_t v) const { arena::stb<uint64_t>(a, 0xc8, v); }
};
struct S8272 // z2s::S8272
{
    uint32_t a;
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
    uint64_t u64_0040() const { return arena::ldb<uint64_t>(a, 0x40); }
    void u64_0040(uint64_t v) const { arena::stb<uint64_t>(a, 0x40, v); }
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
    uint64_t u64_0050() const { return arena::ldb<uint64_t>(a, 0x50); }
    void u64_0050(uint64_t v) const { arena::stb<uint64_t>(a, 0x50, v); }
    uint64_t u64_0058() const { return arena::ldb<uint64_t>(a, 0x58); }
    void u64_0058(uint64_t v) const { arena::stb<uint64_t>(a, 0x58, v); }
    uint64_t u64_0060() const { return arena::ldb<uint64_t>(a, 0x60); }
    void u64_0060(uint64_t v) const { arena::stb<uint64_t>(a, 0x60, v); }
    uint64_t u64_0068() const { return arena::ldb<uint64_t>(a, 0x68); }
    void u64_0068(uint64_t v) const { arena::stb<uint64_t>(a, 0x68, v); }
    uint64_t u64_0070() const { return arena::ldb<uint64_t>(a, 0x70); }
    void u64_0070(uint64_t v) const { arena::stb<uint64_t>(a, 0x70, v); }
    uint64_t u64_0078() const { return arena::ldb<uint64_t>(a, 0x78); }
    void u64_0078(uint64_t v) const { arena::stb<uint64_t>(a, 0x78, v); }
    uint64_t u64_0080() const { return arena::ldb<uint64_t>(a, 0x80); }
    void u64_0080(uint64_t v) const { arena::stb<uint64_t>(a, 0x80, v); }
    uint64_t u64_0088() const { return arena::ldb<uint64_t>(a, 0x88); }
    void u64_0088(uint64_t v) const { arena::stb<uint64_t>(a, 0x88, v); }
    uint64_t u64_0090() const { return arena::ldb<uint64_t>(a, 0x90); }
    void u64_0090(uint64_t v) const { arena::stb<uint64_t>(a, 0x90, v); }
    uint64_t u64_0098() const { return arena::ldb<uint64_t>(a, 0x98); }
    void u64_0098(uint64_t v) const { arena::stb<uint64_t>(a, 0x98, v); }
    uint64_t u64_00a0() const { return arena::ldb<uint64_t>(a, 0xa0); }
    void u64_00a0(uint64_t v) const { arena::stb<uint64_t>(a, 0xa0, v); }
    uint64_t u64_00a8() const { return arena::ldb<uint64_t>(a, 0xa8); }
    void u64_00a8(uint64_t v) const { arena::stb<uint64_t>(a, 0xa8, v); }
    uint64_t u64_00b0() const { return arena::ldb<uint64_t>(a, 0xb0); }
    void u64_00b0(uint64_t v) const { arena::stb<uint64_t>(a, 0xb0, v); }
    uint64_t u64_00b8() const { return arena::ldb<uint64_t>(a, 0xb8); }
    void u64_00b8(uint64_t v) const { arena::stb<uint64_t>(a, 0xb8, v); }
    uint64_t u64_00c0() const { return arena::ldb<uint64_t>(a, 0xc0); }
    void u64_00c0(uint64_t v) const { arena::stb<uint64_t>(a, 0xc0, v); }
    uint64_t u64_00c8() const { return arena::ldb<uint64_t>(a, 0xc8); }
    void u64_00c8(uint64_t v) const { arena::stb<uint64_t>(a, 0xc8, v); }
};
struct S8294 // z2s::S8294
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_09d0() const { return arena::ldb<uint32_t>(a, 0x9d0); }
    void u32_09d0(uint32_t v) const { arena::stb<uint32_t>(a, 0x9d0, v); }
    uint32_t u32_09d4() const { return arena::ldb<uint32_t>(a, 0x9d4); }
    void u32_09d4(uint32_t v) const { arena::stb<uint32_t>(a, 0x9d4, v); }
};
struct S8300 // z2s::S8300
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0058() const { return arena::ldb<uint32_t>(a, 0x58); }
    void u32_0058(uint32_t v) const { arena::stb<uint32_t>(a, 0x58, v); }
    uint32_t u32_023c() const { return arena::ldb<uint32_t>(a, 0x23c); }
    void u32_023c(uint32_t v) const { arena::stb<uint32_t>(a, 0x23c, v); }
};
struct S8302 // z2s::S8302
{
    uint32_t a;
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
};
struct S8309 // z2s::S8309
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint16_t u16_0034() const { return arena::ldb<uint16_t>(a, 0x34); }
    void u16_0034(uint16_t v) const { arena::stb<uint16_t>(a, 0x34, v); }
};
struct S8311 // z2s::S8311
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S8312 // z2s::S8312
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S8313 // z2s::S8313
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8315 // z2s::S8315
{
    uint32_t a;
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_01c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c4)); }
    void f32_01c4(float v) const { arena::stb<uint32_t>(a, 0x1c4, z2f::bits(v)); }
    float f32_01f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1f4)); }
    void f32_01f4(float v) const { arena::stb<uint32_t>(a, 0x1f4, z2f::bits(v)); }
    uint32_t u32_0244() const { return arena::ldb<uint32_t>(a, 0x244); }
    void u32_0244(uint32_t v) const { arena::stb<uint32_t>(a, 0x244, v); }
};
struct S8316 // z2s::S8316
{
    uint32_t a;
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
};
struct S8337 // z2s::S8337
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8343 // z2s::S8343
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S8375 // z2s::S8375
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8376 // z2s::S8376
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8380 // z2s::S8380
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8381 // z2s::S8381
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8382 // z2s::S8382
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8383 // z2s::S8383
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8384 // z2s::S8384
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8385 // z2s::S8385
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8386 // z2s::S8386
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8387 // z2s::S8387
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8468 // z2s::S8468
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
};
struct S8475 // z2s::S8475
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S8480 // z2s::S8480
{
    uint32_t a;
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    uint32_t u32_0074() const { return arena::ldb<uint32_t>(a, 0x74); }
    void u32_0074(uint32_t v) const { arena::stb<uint32_t>(a, 0x74, v); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
};
struct S8481 // z2s::S8481
{
    uint32_t a;
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
};
struct S8482 // z2s::S8482
{
    uint32_t a;
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
};
struct S8483 // z2s::S8483
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S8484 // z2s::S8484
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S8488 // z2s::S8488
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S8501 // z2s::S8501
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S8502 // z2s::S8502
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S8514 // z2s::S8514
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
};
struct S8515 // z2s::S8515
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
};
struct S8518 // z2s::S8518
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8519 // z2s::S8519
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8520 // z2s::S8520
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S8521 // z2s::S8521
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S8528 // z2s::S8528
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint64_t u64_00c0() const { return arena::ldb<uint64_t>(a, 0xc0); }
    void u64_00c0(uint64_t v) const { arena::stb<uint64_t>(a, 0xc0, v); }
};
struct S8536 // z2s::S8536
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8537 // z2s::S8537
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8545 // z2s::S8545
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S8550 // z2s::S8550
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S8552 // z2s::S8552
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
};
struct S8560 // z2s::S8560
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8575 // z2s::S8575
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
};
struct S8590 // z2s::S8590
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8591 // z2s::S8591
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
};
struct S8596 // z2s::S8596
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
};
struct S8597 // z2s::S8597
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8598 // z2s::S8598
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8599 // z2s::S8599
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8602 // z2s::S8602
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8603 // z2s::S8603
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8609 // z2s::S8609
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8617 // z2s::S8617
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8618 // z2s::S8618
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_03d0() const { return arena::ldb<uint32_t>(a, 0x3d0); }
    void u32_03d0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3d0, v); }
    float f32_03d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3d4)); }
    void f32_03d4(float v) const { arena::stb<uint32_t>(a, 0x3d4, z2f::bits(v)); }
    float f32_03d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3d8)); }
    void f32_03d8(float v) const { arena::stb<uint32_t>(a, 0x3d8, z2f::bits(v)); }
};
struct S8626 // z2s::S8626
{
    uint32_t a;
    uint32_t u32_03dc() const { return arena::ldb<uint32_t>(a, 0x3dc); }
    void u32_03dc(uint32_t v) const { arena::stb<uint32_t>(a, 0x3dc, v); }
    float f32_03e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3e0)); }
    void f32_03e0(float v) const { arena::stb<uint32_t>(a, 0x3e0, z2f::bits(v)); }
    float f32_03e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3e4)); }
    void f32_03e4(float v) const { arena::stb<uint32_t>(a, 0x3e4, z2f::bits(v)); }
    float f32_03e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3e8)); }
    void f32_03e8(float v) const { arena::stb<uint32_t>(a, 0x3e8, z2f::bits(v)); }
};
struct S8628 // z2s::S8628
{
    uint32_t a;
    uint32_t u32_03d0() const { return arena::ldb<uint32_t>(a, 0x3d0); }
    void u32_03d0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3d0, v); }
};
struct S8630 // z2s::S8630
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S8631 // z2s::S8631
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8632 // z2s::S8632
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8648 // z2s::S8648
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8649 // z2s::S8649
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8651 // z2s::S8651
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8658 // z2s::S8658
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
};
struct S8659 // z2s::S8659
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S8665 // z2s::S8665
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S8666 // z2s::S8666
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S8667 // z2s::S8667
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S8673 // z2s::S8673
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8675 // z2s::S8675
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8696 // z2s::S8696
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8704 // z2s::S8704
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S8705 // z2s::S8705
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S8706 // z2s::S8706
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S8707 // z2s::S8707
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S8708 // z2s::S8708
{
    uint32_t a;
    uint32_t u32_0178() const { return arena::ldb<uint32_t>(a, 0x178); }
    void u32_0178(uint32_t v) const { arena::stb<uint32_t>(a, 0x178, v); }
};
struct S8709 // z2s::S8709
{
    uint32_t a;
    uint8_t u8_0178() const { return arena::ldb<uint8_t>(a, 0x178); }
    void u8_0178(uint8_t v) const { arena::stb<uint8_t>(a, 0x178, v); }
    uint32_t u32_02c8() const { return arena::ldb<uint32_t>(a, 0x2c8); }
    void u32_02c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c8, v); }
};
struct S8712 // z2s::S8712
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0178() const { return arena::ldb<uint32_t>(a, 0x178); }
    void u32_0178(uint32_t v) const { arena::stb<uint32_t>(a, 0x178, v); }
    uint32_t u32_02c8() const { return arena::ldb<uint32_t>(a, 0x2c8); }
    void u32_02c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c8, v); }
};
struct S8713 // z2s::S8713
{
    uint32_t a;
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S8714 // z2s::S8714
{
    uint32_t a;
    uint32_t u32_0130() const { return arena::ldb<uint32_t>(a, 0x130); }
    void u32_0130(uint32_t v) const { arena::stb<uint32_t>(a, 0x130, v); }
};
struct S8715 // z2s::S8715
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S8716 // z2s::S8716
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
};
struct S8722 // z2s::S8722
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
};
struct S8723 // z2s::S8723
{
    uint32_t a;
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S8724 // z2s::S8724
{
    uint32_t a;
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
};
struct S8728 // z2s::S8728
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8729 // z2s::S8729
{
    uint32_t a;
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    float f32_0098() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x98)); }
    void f32_0098(float v) const { arena::stb<uint32_t>(a, 0x98, z2f::bits(v)); }
};
struct S8731 // z2s::S8731
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S8735 // z2s::S8735
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
};
struct S8746 // z2s::S8746
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S8753 // z2s::S8753
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S8754 // z2s::S8754
{
    uint32_t a;
    float f32_0118() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x118)); }
    void f32_0118(float v) const { arena::stb<uint32_t>(a, 0x118, z2f::bits(v)); }
    uint32_t u32_1834() const { return arena::ldb<uint32_t>(a, 0x1834); }
    void u32_1834(uint32_t v) const { arena::stb<uint32_t>(a, 0x1834, v); }
};
struct S8755 // z2s::S8755
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
};
struct S8771 // z2s::S8771
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
};
struct S8772 // z2s::S8772
{
    uint32_t a;
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
};
struct S8781 // z2s::S8781
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8782 // z2s::S8782
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8783 // z2s::S8783
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8785 // z2s::S8785
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S8792 // z2s::S8792
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8799 // z2s::S8799
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S8820 // z2s::S8820
{
    uint32_t a;
    uint32_t u32_1830() const { return arena::ldb<uint32_t>(a, 0x1830); }
    void u32_1830(uint32_t v) const { arena::stb<uint32_t>(a, 0x1830, v); }
    uint32_t u32_1834() const { return arena::ldb<uint32_t>(a, 0x1834); }
    void u32_1834(uint32_t v) const { arena::stb<uint32_t>(a, 0x1834, v); }
    uint32_t u32_1838() const { return arena::ldb<uint32_t>(a, 0x1838); }
    void u32_1838(uint32_t v) const { arena::stb<uint32_t>(a, 0x1838, v); }
};
struct S8844 // z2s::S8844
{
    uint32_t a;
    uint32_t u32_0080() const { return arena::ldb<uint32_t>(a, 0x80); }
    void u32_0080(uint32_t v) const { arena::stb<uint32_t>(a, 0x80, v); }
    uint32_t u32_0084() const { return arena::ldb<uint32_t>(a, 0x84); }
    void u32_0084(uint32_t v) const { arena::stb<uint32_t>(a, 0x84, v); }
    uint32_t u32_0088() const { return arena::ldb<uint32_t>(a, 0x88); }
    void u32_0088(uint32_t v) const { arena::stb<uint32_t>(a, 0x88, v); }
    uint32_t u32_008c() const { return arena::ldb<uint32_t>(a, 0x8c); }
    void u32_008c(uint32_t v) const { arena::stb<uint32_t>(a, 0x8c, v); }
    uint32_t u32_0090() const { return arena::ldb<uint32_t>(a, 0x90); }
    void u32_0090(uint32_t v) const { arena::stb<uint32_t>(a, 0x90, v); }
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
    uint32_t u32_0098() const { return arena::ldb<uint32_t>(a, 0x98); }
    void u32_0098(uint32_t v) const { arena::stb<uint32_t>(a, 0x98, v); }
    uint32_t u32_009c() const { return arena::ldb<uint32_t>(a, 0x9c); }
    void u32_009c(uint32_t v) const { arena::stb<uint32_t>(a, 0x9c, v); }
    uint32_t u32_00a0() const { return arena::ldb<uint32_t>(a, 0xa0); }
    void u32_00a0(uint32_t v) const { arena::stb<uint32_t>(a, 0xa0, v); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    float f32_00b4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb4)); }
    void f32_00b4(float v) const { arena::stb<uint32_t>(a, 0xb4, z2f::bits(v)); }
    uint32_t u32_00b8() const { return arena::ldb<uint32_t>(a, 0xb8); }
    void u32_00b8(uint32_t v) const { arena::stb<uint32_t>(a, 0xb8, v); }
    float f32_00bc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xbc)); }
    void f32_00bc(float v) const { arena::stb<uint32_t>(a, 0xbc, z2f::bits(v)); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    uint32_t u32_00c4() const { return arena::ldb<uint32_t>(a, 0xc4); }
    void u32_00c4(uint32_t v) const { arena::stb<uint32_t>(a, 0xc4, v); }
    uint32_t u32_00c8() const { return arena::ldb<uint32_t>(a, 0xc8); }
    void u32_00c8(uint32_t v) const { arena::stb<uint32_t>(a, 0xc8, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    uint32_t u32_00d0() const { return arena::ldb<uint32_t>(a, 0xd0); }
    void u32_00d0(uint32_t v) const { arena::stb<uint32_t>(a, 0xd0, v); }
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    uint32_t u32_00d8() const { return arena::ldb<uint32_t>(a, 0xd8); }
    void u32_00d8(uint32_t v) const { arena::stb<uint32_t>(a, 0xd8, v); }
    uint32_t u32_00dc() const { return arena::ldb<uint32_t>(a, 0xdc); }
    void u32_00dc(uint32_t v) const { arena::stb<uint32_t>(a, 0xdc, v); }
    float f32_00e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe0)); }
    void f32_00e0(float v) const { arena::stb<uint32_t>(a, 0xe0, z2f::bits(v)); }
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
    float f32_00e8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe8)); }
    void f32_00e8(float v) const { arena::stb<uint32_t>(a, 0xe8, z2f::bits(v)); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    uint32_t u32_00f8() const { return arena::ldb<uint32_t>(a, 0xf8); }
    void u32_00f8(uint32_t v) const { arena::stb<uint32_t>(a, 0xf8, v); }
    uint32_t u32_00fc() const { return arena::ldb<uint32_t>(a, 0xfc); }
    void u32_00fc(uint32_t v) const { arena::stb<uint32_t>(a, 0xfc, v); }
    float f32_0100() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x100)); }
    void f32_0100(float v) const { arena::stb<uint32_t>(a, 0x100, z2f::bits(v)); }
    float f32_0104() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x104)); }
    void f32_0104(float v) const { arena::stb<uint32_t>(a, 0x104, z2f::bits(v)); }
    uint32_t u32_0260() const { return arena::ldb<uint32_t>(a, 0x260); }
    void u32_0260(uint32_t v) const { arena::stb<uint32_t>(a, 0x260, v); }
};
struct S8847 // z2s::S8847
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S8848 // z2s::S8848
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S8849 // z2s::S8849
{
    uint32_t a;
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S8850 // z2s::S8850
{
    uint32_t a;
    uint32_t u32_2c40() const { return arena::ldb<uint32_t>(a, 0x2c40); }
    void u32_2c40(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c40, v); }
};
struct S8851 // z2s::S8851
{
    uint32_t a;
    uint32_t u32_1360() const { return arena::ldb<uint32_t>(a, 0x1360); }
    void u32_1360(uint32_t v) const { arena::stb<uint32_t>(a, 0x1360, v); }
};
struct S8854 // z2s::S8854
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8855 // z2s::S8855
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8857 // z2s::S8857
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8858 // z2s::S8858
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8859 // z2s::S8859
{
    uint32_t a;
    uint32_t u32_3110() const { return arena::ldb<uint32_t>(a, 0x3110); }
    void u32_3110(uint32_t v) const { arena::stb<uint32_t>(a, 0x3110, v); }
};
struct S8860 // z2s::S8860
{
    uint32_t a;
    uint32_t u32_3110() const { return arena::ldb<uint32_t>(a, 0x3110); }
    void u32_3110(uint32_t v) const { arena::stb<uint32_t>(a, 0x3110, v); }
};
struct S8861 // z2s::S8861
{
    uint32_t a;
    uint32_t u32_3114() const { return arena::ldb<uint32_t>(a, 0x3114); }
    void u32_3114(uint32_t v) const { arena::stb<uint32_t>(a, 0x3114, v); }
};
struct S8862 // z2s::S8862
{
    uint32_t a;
    uint32_t u32_3574() const { return arena::ldb<uint32_t>(a, 0x3574); }
    void u32_3574(uint32_t v) const { arena::stb<uint32_t>(a, 0x3574, v); }
};
struct S8863 // z2s::S8863
{
    uint32_t a;
    uint32_t u32_3574() const { return arena::ldb<uint32_t>(a, 0x3574); }
    void u32_3574(uint32_t v) const { arena::stb<uint32_t>(a, 0x3574, v); }
};
struct S8865 // z2s::S8865
{
    uint32_t a;
    uint32_t u32_1360() const { return arena::ldb<uint32_t>(a, 0x1360); }
    void u32_1360(uint32_t v) const { arena::stb<uint32_t>(a, 0x1360, v); }
    uint32_t u32_2ee0() const { return arena::ldb<uint32_t>(a, 0x2ee0); }
    void u32_2ee0(uint32_t v) const { arena::stb<uint32_t>(a, 0x2ee0, v); }
};
struct S8867 // z2s::S8867
{
    uint32_t a;
    uint32_t u32_1360() const { return arena::ldb<uint32_t>(a, 0x1360); }
    void u32_1360(uint32_t v) const { arena::stb<uint32_t>(a, 0x1360, v); }
    uint32_t u32_3000() const { return arena::ldb<uint32_t>(a, 0x3000); }
    void u32_3000(uint32_t v) const { arena::stb<uint32_t>(a, 0x3000, v); }
};
struct S8875 // z2s::S8875
{
    uint32_t a;
    float f32_0224() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x224)); }
    void f32_0224(float v) const { arena::stb<uint32_t>(a, 0x224, z2f::bits(v)); }
};
struct S8876 // z2s::S8876
{
    uint32_t a;
    float f32_0224() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x224)); }
    void f32_0224(float v) const { arena::stb<uint32_t>(a, 0x224, z2f::bits(v)); }
    float f32_0254() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x254)); }
    void f32_0254(float v) const { arena::stb<uint32_t>(a, 0x254, z2f::bits(v)); }
};
struct S8877 // z2s::S8877
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S8878 // z2s::S8878
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S8879 // z2s::S8879
{
    uint32_t a;
    uint32_t u32_008c() const { return arena::ldb<uint32_t>(a, 0x8c); }
    void u32_008c(uint32_t v) const { arena::stb<uint32_t>(a, 0x8c, v); }
    uint32_t u32_0090() const { return arena::ldb<uint32_t>(a, 0x90); }
    void u32_0090(uint32_t v) const { arena::stb<uint32_t>(a, 0x90, v); }
};
struct S8880 // z2s::S8880
{
    uint32_t a;
    float f32_1828() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1828)); }
    void f32_1828(float v) const { arena::stb<uint32_t>(a, 0x1828, z2f::bits(v)); }
};
struct S8881 // z2s::S8881
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8888 // z2s::S8888
{
    uint32_t a;
    uint32_t u32_1370() const { return arena::ldb<uint32_t>(a, 0x1370); }
    void u32_1370(uint32_t v) const { arena::stb<uint32_t>(a, 0x1370, v); }
    uint32_t u32_2c44() const { return arena::ldb<uint32_t>(a, 0x2c44); }
    void u32_2c44(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c44, v); }
    uint32_t u32_2d20() const { return arena::ldb<uint32_t>(a, 0x2d20); }
    void u32_2d20(uint32_t v) const { arena::stb<uint32_t>(a, 0x2d20, v); }
    uint32_t u32_2de0() const { return arena::ldb<uint32_t>(a, 0x2de0); }
    void u32_2de0(uint32_t v) const { arena::stb<uint32_t>(a, 0x2de0, v); }
    uint32_t u32_2ed0() const { return arena::ldb<uint32_t>(a, 0x2ed0); }
    void u32_2ed0(uint32_t v) const { arena::stb<uint32_t>(a, 0x2ed0, v); }
    uint32_t u32_2ff0() const { return arena::ldb<uint32_t>(a, 0x2ff0); }
    void u32_2ff0(uint32_t v) const { arena::stb<uint32_t>(a, 0x2ff0, v); }
    uint32_t u32_3120() const { return arena::ldb<uint32_t>(a, 0x3120); }
    void u32_3120(uint32_t v) const { arena::stb<uint32_t>(a, 0x3120, v); }
};
struct S8905 // z2s::S8905
{
    uint32_t a;
    float f32_01c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c4)); }
    void f32_01c4(float v) const { arena::stb<uint32_t>(a, 0x1c4, z2f::bits(v)); }
};
struct S8915 // z2s::S8915
{
    uint32_t a;
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
    uint32_t u32_0098() const { return arena::ldb<uint32_t>(a, 0x98); }
    void u32_0098(uint32_t v) const { arena::stb<uint32_t>(a, 0x98, v); }
};
struct S8921 // z2s::S8921
{
    uint32_t a;
    float f32_0250() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x250)); }
    void f32_0250(float v) const { arena::stb<uint32_t>(a, 0x250, z2f::bits(v)); }
};
struct S8922 // z2s::S8922
{
    uint32_t a;
    float f32_0258() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x258)); }
    void f32_0258(float v) const { arena::stb<uint32_t>(a, 0x258, z2f::bits(v)); }
};
struct S8940 // z2s::S8940
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8945 // z2s::S8945
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    uint32_t u32_0664() const { return arena::ldb<uint32_t>(a, 0x664); }
    void u32_0664(uint32_t v) const { arena::stb<uint32_t>(a, 0x664, v); }
    float f32_0670() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x670)); }
    void f32_0670(float v) const { arena::stb<uint32_t>(a, 0x670, z2f::bits(v)); }
};
struct S8956 // z2s::S8956
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    float f32_00b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb8)); }
    void f32_00b8(float v) const { arena::stb<uint32_t>(a, 0xb8, z2f::bits(v)); }
    float f32_00bc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xbc)); }
    void f32_00bc(float v) const { arena::stb<uint32_t>(a, 0xbc, z2f::bits(v)); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    float f32_00c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc4)); }
    void f32_00c4(float v) const { arena::stb<uint32_t>(a, 0xc4, z2f::bits(v)); }
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    float f32_00d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd8)); }
    void f32_00d8(float v) const { arena::stb<uint32_t>(a, 0xd8, z2f::bits(v)); }
    float f32_00dc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xdc)); }
    void f32_00dc(float v) const { arena::stb<uint32_t>(a, 0xdc, z2f::bits(v)); }
    float f32_00e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe0)); }
    void f32_00e0(float v) const { arena::stb<uint32_t>(a, 0xe0, z2f::bits(v)); }
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
    float f32_0100() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x100)); }
    void f32_0100(float v) const { arena::stb<uint32_t>(a, 0x100, z2f::bits(v)); }
    float f32_0104() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x104)); }
    void f32_0104(float v) const { arena::stb<uint32_t>(a, 0x104, z2f::bits(v)); }
    float f32_0108() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x108)); }
    void f32_0108(float v) const { arena::stb<uint32_t>(a, 0x108, z2f::bits(v)); }
    float f32_010c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10c)); }
    void f32_010c(float v) const { arena::stb<uint32_t>(a, 0x10c, z2f::bits(v)); }
    float f32_0110() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x110)); }
    void f32_0110(float v) const { arena::stb<uint32_t>(a, 0x110, z2f::bits(v)); }
    float f32_011c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x11c)); }
    void f32_011c(float v) const { arena::stb<uint32_t>(a, 0x11c, z2f::bits(v)); }
    float f32_0120() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x120)); }
    void f32_0120(float v) const { arena::stb<uint32_t>(a, 0x120, z2f::bits(v)); }
    float f32_0124() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x124)); }
    void f32_0124(float v) const { arena::stb<uint32_t>(a, 0x124, z2f::bits(v)); }
    float f32_0128() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x128)); }
    void f32_0128(float v) const { arena::stb<uint32_t>(a, 0x128, z2f::bits(v)); }
    float f32_012c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x12c)); }
    void f32_012c(float v) const { arena::stb<uint32_t>(a, 0x12c, z2f::bits(v)); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
    float f32_0144() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x144)); }
    void f32_0144(float v) const { arena::stb<uint32_t>(a, 0x144, z2f::bits(v)); }
    float f32_0148() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x148)); }
    void f32_0148(float v) const { arena::stb<uint32_t>(a, 0x148, z2f::bits(v)); }
    float f32_014c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14c)); }
    void f32_014c(float v) const { arena::stb<uint32_t>(a, 0x14c, z2f::bits(v)); }
    float f32_0150() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x150)); }
    void f32_0150(float v) const { arena::stb<uint32_t>(a, 0x150, z2f::bits(v)); }
    float f32_0154() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x154)); }
    void f32_0154(float v) const { arena::stb<uint32_t>(a, 0x154, z2f::bits(v)); }
    float f32_0158() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x158)); }
    void f32_0158(float v) const { arena::stb<uint32_t>(a, 0x158, z2f::bits(v)); }
    float f32_015c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x15c)); }
    void f32_015c(float v) const { arena::stb<uint32_t>(a, 0x15c, z2f::bits(v)); }
    float f32_0160() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x160)); }
    void f32_0160(float v) const { arena::stb<uint32_t>(a, 0x160, z2f::bits(v)); }
    float f32_0164() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x164)); }
    void f32_0164(float v) const { arena::stb<uint32_t>(a, 0x164, z2f::bits(v)); }
    float f32_0170() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x170)); }
    void f32_0170(float v) const { arena::stb<uint32_t>(a, 0x170, z2f::bits(v)); }
    float f32_0174() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x174)); }
    void f32_0174(float v) const { arena::stb<uint32_t>(a, 0x174, z2f::bits(v)); }
    float f32_0178() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x178)); }
    void f32_0178(float v) const { arena::stb<uint32_t>(a, 0x178, z2f::bits(v)); }
    float f32_017c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x17c)); }
    void f32_017c(float v) const { arena::stb<uint32_t>(a, 0x17c, z2f::bits(v)); }
    float f32_0180() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x180)); }
    void f32_0180(float v) const { arena::stb<uint32_t>(a, 0x180, z2f::bits(v)); }
    float f32_0184() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x184)); }
    void f32_0184(float v) const { arena::stb<uint32_t>(a, 0x184, z2f::bits(v)); }
    float f32_0188() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x188)); }
    void f32_0188(float v) const { arena::stb<uint32_t>(a, 0x188, z2f::bits(v)); }
    float f32_018c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18c)); }
    void f32_018c(float v) const { arena::stb<uint32_t>(a, 0x18c, z2f::bits(v)); }
};
struct S8957 // z2s::S8957
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    float f32_00b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb8)); }
    void f32_00b8(float v) const { arena::stb<uint32_t>(a, 0xb8, z2f::bits(v)); }
    float f32_00bc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xbc)); }
    void f32_00bc(float v) const { arena::stb<uint32_t>(a, 0xbc, z2f::bits(v)); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    float f32_00c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc4)); }
    void f32_00c4(float v) const { arena::stb<uint32_t>(a, 0xc4, z2f::bits(v)); }
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    float f32_00d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd8)); }
    void f32_00d8(float v) const { arena::stb<uint32_t>(a, 0xd8, z2f::bits(v)); }
    float f32_00dc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xdc)); }
    void f32_00dc(float v) const { arena::stb<uint32_t>(a, 0xdc, z2f::bits(v)); }
    float f32_00e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe0)); }
    void f32_00e0(float v) const { arena::stb<uint32_t>(a, 0xe0, z2f::bits(v)); }
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
    float f32_0100() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x100)); }
    void f32_0100(float v) const { arena::stb<uint32_t>(a, 0x100, z2f::bits(v)); }
    float f32_0104() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x104)); }
    void f32_0104(float v) const { arena::stb<uint32_t>(a, 0x104, z2f::bits(v)); }
    float f32_0108() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x108)); }
    void f32_0108(float v) const { arena::stb<uint32_t>(a, 0x108, z2f::bits(v)); }
    float f32_010c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10c)); }
    void f32_010c(float v) const { arena::stb<uint32_t>(a, 0x10c, z2f::bits(v)); }
    float f32_0110() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x110)); }
    void f32_0110(float v) const { arena::stb<uint32_t>(a, 0x110, z2f::bits(v)); }
    float f32_011c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x11c)); }
    void f32_011c(float v) const { arena::stb<uint32_t>(a, 0x11c, z2f::bits(v)); }
    float f32_0120() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x120)); }
    void f32_0120(float v) const { arena::stb<uint32_t>(a, 0x120, z2f::bits(v)); }
    float f32_0124() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x124)); }
    void f32_0124(float v) const { arena::stb<uint32_t>(a, 0x124, z2f::bits(v)); }
    float f32_0128() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x128)); }
    void f32_0128(float v) const { arena::stb<uint32_t>(a, 0x128, z2f::bits(v)); }
    float f32_012c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x12c)); }
    void f32_012c(float v) const { arena::stb<uint32_t>(a, 0x12c, z2f::bits(v)); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
    float f32_0144() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x144)); }
    void f32_0144(float v) const { arena::stb<uint32_t>(a, 0x144, z2f::bits(v)); }
    float f32_0148() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x148)); }
    void f32_0148(float v) const { arena::stb<uint32_t>(a, 0x148, z2f::bits(v)); }
    float f32_014c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14c)); }
    void f32_014c(float v) const { arena::stb<uint32_t>(a, 0x14c, z2f::bits(v)); }
    float f32_0150() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x150)); }
    void f32_0150(float v) const { arena::stb<uint32_t>(a, 0x150, z2f::bits(v)); }
    float f32_0154() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x154)); }
    void f32_0154(float v) const { arena::stb<uint32_t>(a, 0x154, z2f::bits(v)); }
    float f32_0158() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x158)); }
    void f32_0158(float v) const { arena::stb<uint32_t>(a, 0x158, z2f::bits(v)); }
    float f32_015c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x15c)); }
    void f32_015c(float v) const { arena::stb<uint32_t>(a, 0x15c, z2f::bits(v)); }
    float f32_0160() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x160)); }
    void f32_0160(float v) const { arena::stb<uint32_t>(a, 0x160, z2f::bits(v)); }
    float f32_0164() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x164)); }
    void f32_0164(float v) const { arena::stb<uint32_t>(a, 0x164, z2f::bits(v)); }
    float f32_0170() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x170)); }
    void f32_0170(float v) const { arena::stb<uint32_t>(a, 0x170, z2f::bits(v)); }
    float f32_0174() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x174)); }
    void f32_0174(float v) const { arena::stb<uint32_t>(a, 0x174, z2f::bits(v)); }
    float f32_0178() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x178)); }
    void f32_0178(float v) const { arena::stb<uint32_t>(a, 0x178, z2f::bits(v)); }
    float f32_017c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x17c)); }
    void f32_017c(float v) const { arena::stb<uint32_t>(a, 0x17c, z2f::bits(v)); }
    float f32_0180() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x180)); }
    void f32_0180(float v) const { arena::stb<uint32_t>(a, 0x180, z2f::bits(v)); }
    float f32_0184() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x184)); }
    void f32_0184(float v) const { arena::stb<uint32_t>(a, 0x184, z2f::bits(v)); }
    float f32_0188() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x188)); }
    void f32_0188(float v) const { arena::stb<uint32_t>(a, 0x188, z2f::bits(v)); }
    float f32_018c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18c)); }
    void f32_018c(float v) const { arena::stb<uint32_t>(a, 0x18c, z2f::bits(v)); }
};
struct S8958 // z2s::S8958
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    float f32_00b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb8)); }
    void f32_00b8(float v) const { arena::stb<uint32_t>(a, 0xb8, z2f::bits(v)); }
    float f32_00bc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xbc)); }
    void f32_00bc(float v) const { arena::stb<uint32_t>(a, 0xbc, z2f::bits(v)); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    float f32_00c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc4)); }
    void f32_00c4(float v) const { arena::stb<uint32_t>(a, 0xc4, z2f::bits(v)); }
    float f32_00d4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd4)); }
    void f32_00d4(float v) const { arena::stb<uint32_t>(a, 0xd4, z2f::bits(v)); }
    float f32_00d8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xd8)); }
    void f32_00d8(float v) const { arena::stb<uint32_t>(a, 0xd8, z2f::bits(v)); }
    float f32_00dc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xdc)); }
    void f32_00dc(float v) const { arena::stb<uint32_t>(a, 0xdc, z2f::bits(v)); }
    float f32_00e0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe0)); }
    void f32_00e0(float v) const { arena::stb<uint32_t>(a, 0xe0, z2f::bits(v)); }
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
    float f32_00ec() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xec)); }
    void f32_00ec(float v) const { arena::stb<uint32_t>(a, 0xec, z2f::bits(v)); }
    float f32_00f0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf0)); }
    void f32_00f0(float v) const { arena::stb<uint32_t>(a, 0xf0, z2f::bits(v)); }
    float f32_00f4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf4)); }
    void f32_00f4(float v) const { arena::stb<uint32_t>(a, 0xf4, z2f::bits(v)); }
    float f32_00f8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xf8)); }
    void f32_00f8(float v) const { arena::stb<uint32_t>(a, 0xf8, z2f::bits(v)); }
    float f32_0100() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x100)); }
    void f32_0100(float v) const { arena::stb<uint32_t>(a, 0x100, z2f::bits(v)); }
    float f32_0104() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x104)); }
    void f32_0104(float v) const { arena::stb<uint32_t>(a, 0x104, z2f::bits(v)); }
    float f32_0108() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x108)); }
    void f32_0108(float v) const { arena::stb<uint32_t>(a, 0x108, z2f::bits(v)); }
    float f32_010c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10c)); }
    void f32_010c(float v) const { arena::stb<uint32_t>(a, 0x10c, z2f::bits(v)); }
    float f32_0110() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x110)); }
    void f32_0110(float v) const { arena::stb<uint32_t>(a, 0x110, z2f::bits(v)); }
    float f32_011c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x11c)); }
    void f32_011c(float v) const { arena::stb<uint32_t>(a, 0x11c, z2f::bits(v)); }
    float f32_0120() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x120)); }
    void f32_0120(float v) const { arena::stb<uint32_t>(a, 0x120, z2f::bits(v)); }
    float f32_0124() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x124)); }
    void f32_0124(float v) const { arena::stb<uint32_t>(a, 0x124, z2f::bits(v)); }
    float f32_0128() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x128)); }
    void f32_0128(float v) const { arena::stb<uint32_t>(a, 0x128, z2f::bits(v)); }
    float f32_012c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x12c)); }
    void f32_012c(float v) const { arena::stb<uint32_t>(a, 0x12c, z2f::bits(v)); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
    uint32_t u32_0140() const { return arena::ldb<uint32_t>(a, 0x140); }
    void u32_0140(uint32_t v) const { arena::stb<uint32_t>(a, 0x140, v); }
    float f32_0144() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x144)); }
    void f32_0144(float v) const { arena::stb<uint32_t>(a, 0x144, z2f::bits(v)); }
    float f32_0148() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x148)); }
    void f32_0148(float v) const { arena::stb<uint32_t>(a, 0x148, z2f::bits(v)); }
    float f32_014c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14c)); }
    void f32_014c(float v) const { arena::stb<uint32_t>(a, 0x14c, z2f::bits(v)); }
    float f32_0150() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x150)); }
    void f32_0150(float v) const { arena::stb<uint32_t>(a, 0x150, z2f::bits(v)); }
    float f32_0154() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x154)); }
    void f32_0154(float v) const { arena::stb<uint32_t>(a, 0x154, z2f::bits(v)); }
    float f32_0158() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x158)); }
    void f32_0158(float v) const { arena::stb<uint32_t>(a, 0x158, z2f::bits(v)); }
    float f32_015c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x15c)); }
    void f32_015c(float v) const { arena::stb<uint32_t>(a, 0x15c, z2f::bits(v)); }
    float f32_0160() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x160)); }
    void f32_0160(float v) const { arena::stb<uint32_t>(a, 0x160, z2f::bits(v)); }
    float f32_0164() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x164)); }
    void f32_0164(float v) const { arena::stb<uint32_t>(a, 0x164, z2f::bits(v)); }
    float f32_0170() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x170)); }
    void f32_0170(float v) const { arena::stb<uint32_t>(a, 0x170, z2f::bits(v)); }
    float f32_0174() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x174)); }
    void f32_0174(float v) const { arena::stb<uint32_t>(a, 0x174, z2f::bits(v)); }
    float f32_0178() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x178)); }
    void f32_0178(float v) const { arena::stb<uint32_t>(a, 0x178, z2f::bits(v)); }
    float f32_017c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x17c)); }
    void f32_017c(float v) const { arena::stb<uint32_t>(a, 0x17c, z2f::bits(v)); }
    float f32_0180() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x180)); }
    void f32_0180(float v) const { arena::stb<uint32_t>(a, 0x180, z2f::bits(v)); }
    float f32_0184() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x184)); }
    void f32_0184(float v) const { arena::stb<uint32_t>(a, 0x184, z2f::bits(v)); }
    float f32_0188() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x188)); }
    void f32_0188(float v) const { arena::stb<uint32_t>(a, 0x188, z2f::bits(v)); }
    float f32_018c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18c)); }
    void f32_018c(float v) const { arena::stb<uint32_t>(a, 0x18c, z2f::bits(v)); }
};
struct S8959 // z2s::S8959
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_008c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8c)); }
    void f32_008c(float v) const { arena::stb<uint32_t>(a, 0x8c, z2f::bits(v)); }
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    float f32_0098() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x98)); }
    void f32_0098(float v) const { arena::stb<uint32_t>(a, 0x98, z2f::bits(v)); }
    float f32_009c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x9c)); }
    void f32_009c(float v) const { arena::stb<uint32_t>(a, 0x9c, z2f::bits(v)); }
    float f32_00a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa0)); }
    void f32_00a0(float v) const { arena::stb<uint32_t>(a, 0xa0, z2f::bits(v)); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    float f32_00b4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb4)); }
    void f32_00b4(float v) const { arena::stb<uint32_t>(a, 0xb4, z2f::bits(v)); }
    float f32_00b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb8)); }
    void f32_00b8(float v) const { arena::stb<uint32_t>(a, 0xb8, z2f::bits(v)); }
    float f32_00bc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xbc)); }
    void f32_00bc(float v) const { arena::stb<uint32_t>(a, 0xbc, z2f::bits(v)); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    float f32_00c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc4)); }
    void f32_00c4(float v) const { arena::stb<uint32_t>(a, 0xc4, z2f::bits(v)); }
    float f32_00c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc8)); }
    void f32_00c8(float v) const { arena::stb<uint32_t>(a, 0xc8, z2f::bits(v)); }
};
struct S8960 // z2s::S8960
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_008c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8c)); }
    void f32_008c(float v) const { arena::stb<uint32_t>(a, 0x8c, z2f::bits(v)); }
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    float f32_0098() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x98)); }
    void f32_0098(float v) const { arena::stb<uint32_t>(a, 0x98, z2f::bits(v)); }
    float f32_009c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x9c)); }
    void f32_009c(float v) const { arena::stb<uint32_t>(a, 0x9c, z2f::bits(v)); }
    float f32_00a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa0)); }
    void f32_00a0(float v) const { arena::stb<uint32_t>(a, 0xa0, z2f::bits(v)); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    uint32_t u32_00a8() const { return arena::ldb<uint32_t>(a, 0xa8); }
    void u32_00a8(uint32_t v) const { arena::stb<uint32_t>(a, 0xa8, v); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    float f32_00b4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb4)); }
    void f32_00b4(float v) const { arena::stb<uint32_t>(a, 0xb4, z2f::bits(v)); }
    float f32_00b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb8)); }
    void f32_00b8(float v) const { arena::stb<uint32_t>(a, 0xb8, z2f::bits(v)); }
    float f32_00bc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xbc)); }
    void f32_00bc(float v) const { arena::stb<uint32_t>(a, 0xbc, z2f::bits(v)); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    float f32_00c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc4)); }
    void f32_00c4(float v) const { arena::stb<uint32_t>(a, 0xc4, z2f::bits(v)); }
    float f32_00c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc8)); }
    void f32_00c8(float v) const { arena::stb<uint32_t>(a, 0xc8, z2f::bits(v)); }
};
struct S8961 // z2s::S8961
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_008c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8c)); }
    void f32_008c(float v) const { arena::stb<uint32_t>(a, 0x8c, z2f::bits(v)); }
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    float f32_0098() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x98)); }
    void f32_0098(float v) const { arena::stb<uint32_t>(a, 0x98, z2f::bits(v)); }
    float f32_009c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x9c)); }
    void f32_009c(float v) const { arena::stb<uint32_t>(a, 0x9c, z2f::bits(v)); }
    float f32_00a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa0)); }
    void f32_00a0(float v) const { arena::stb<uint32_t>(a, 0xa0, z2f::bits(v)); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00ac() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xac)); }
    void f32_00ac(float v) const { arena::stb<uint32_t>(a, 0xac, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
    float f32_00b4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb4)); }
    void f32_00b4(float v) const { arena::stb<uint32_t>(a, 0xb4, z2f::bits(v)); }
    float f32_00b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb8)); }
    void f32_00b8(float v) const { arena::stb<uint32_t>(a, 0xb8, z2f::bits(v)); }
    float f32_00bc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xbc)); }
    void f32_00bc(float v) const { arena::stb<uint32_t>(a, 0xbc, z2f::bits(v)); }
    float f32_00c0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc0)); }
    void f32_00c0(float v) const { arena::stb<uint32_t>(a, 0xc0, z2f::bits(v)); }
    float f32_00c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc4)); }
    void f32_00c4(float v) const { arena::stb<uint32_t>(a, 0xc4, z2f::bits(v)); }
    float f32_00c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc8)); }
    void f32_00c8(float v) const { arena::stb<uint32_t>(a, 0xc8, z2f::bits(v)); }
};
struct S8962 // z2s::S8962
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
};
struct S8963 // z2s::S8963
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
};
struct S8964 // z2s::S8964
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
};
struct S8968 // z2s::S8968
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
};
struct S8969 // z2s::S8969
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
};
struct S8970 // z2s::S8970
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    float f32_0044() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x44)); }
    void f32_0044(float v) const { arena::stb<uint32_t>(a, 0x44, z2f::bits(v)); }
    float f32_0048() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x48)); }
    void f32_0048(float v) const { arena::stb<uint32_t>(a, 0x48, z2f::bits(v)); }
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
};
struct S8972 // z2s::S8972
{
    uint32_t a;
    uint32_t u32_130c() const { return arena::ldb<uint32_t>(a, 0x130c); }
    void u32_130c(uint32_t v) const { arena::stb<uint32_t>(a, 0x130c, v); }
};
struct S8973 // z2s::S8973
{
    uint32_t a;
    uint32_t u32_0664() const { return arena::ldb<uint32_t>(a, 0x664); }
    void u32_0664(uint32_t v) const { arena::stb<uint32_t>(a, 0x664, v); }
};
struct S8974 // z2s::S8974
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8975 // z2s::S8975
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8976 // z2s::S8976
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8977 // z2s::S8977
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S8978 // z2s::S8978
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8979 // z2s::S8979
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S8980 // z2s::S8980
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
    float f32_0024() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x24)); }
    void f32_0024(float v) const { arena::stb<uint32_t>(a, 0x24, z2f::bits(v)); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    float f32_002c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x2c)); }
    void f32_002c(float v) const { arena::stb<uint32_t>(a, 0x2c, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
};
struct S8981 // z2s::S8981
{
    uint32_t a;
    float f32_00c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc8)); }
    void f32_00c8(float v) const { arena::stb<uint32_t>(a, 0xc8, z2f::bits(v)); }
    float f32_00cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xcc)); }
    void f32_00cc(float v) const { arena::stb<uint32_t>(a, 0xcc, z2f::bits(v)); }
};
struct S8982 // z2s::S8982
{
    uint32_t a;
    float f32_00c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc8)); }
    void f32_00c8(float v) const { arena::stb<uint32_t>(a, 0xc8, z2f::bits(v)); }
    float f32_00cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xcc)); }
    void f32_00cc(float v) const { arena::stb<uint32_t>(a, 0xcc, z2f::bits(v)); }
};
struct S8983 // z2s::S8983
{
    uint32_t a;
    float f32_00c8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc8)); }
    void f32_00c8(float v) const { arena::stb<uint32_t>(a, 0xc8, z2f::bits(v)); }
    float f32_00cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xcc)); }
    void f32_00cc(float v) const { arena::stb<uint32_t>(a, 0xcc, z2f::bits(v)); }
};
struct S8986 // z2s::S8986
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S8987 // z2s::S8987
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8988 // z2s::S8988
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8989 // z2s::S8989
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8990 // z2s::S8990
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8991 // z2s::S8991
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S8992 // z2s::S8992
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S8993 // z2s::S8993
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S9017 // z2s::S9017
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S9022 // z2s::S9022
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
};
struct S9024 // z2s::S9024
{
    uint32_t a;
    uint32_t u32_3c54() const { return arena::ldb<uint32_t>(a, 0x3c54); }
    void u32_3c54(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c54, v); }
};
struct S9028 // z2s::S9028
{
    uint32_t a;
    uint32_t u32_3c44() const { return arena::ldb<uint32_t>(a, 0x3c44); }
    void u32_3c44(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c44, v); }
    uint32_t u32_3c48() const { return arena::ldb<uint32_t>(a, 0x3c48); }
    void u32_3c48(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c48, v); }
};
struct S9031 // z2s::S9031
{
    uint32_t a;
    uint64_t u64_03e0() const { return arena::ldb<uint64_t>(a, 0x3e0); }
    void u64_03e0(uint64_t v) const { arena::stb<uint64_t>(a, 0x3e0, v); }
    uint64_t u64_03e8() const { return arena::ldb<uint64_t>(a, 0x3e8); }
    void u64_03e8(uint64_t v) const { arena::stb<uint64_t>(a, 0x3e8, v); }
    uint64_t u64_03f0() const { return arena::ldb<uint64_t>(a, 0x3f0); }
    void u64_03f0(uint64_t v) const { arena::stb<uint64_t>(a, 0x3f0, v); }
    uint64_t u64_03f8() const { return arena::ldb<uint64_t>(a, 0x3f8); }
    void u64_03f8(uint64_t v) const { arena::stb<uint64_t>(a, 0x3f8, v); }
};
struct S9032 // z2s::S9032
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
};
struct S9037 // z2s::S9037
{
    uint32_t a;
    uint32_t u32_0414() const { return arena::ldb<uint32_t>(a, 0x414); }
    void u32_0414(uint32_t v) const { arena::stb<uint32_t>(a, 0x414, v); }
};
struct S9048 // z2s::S9048
{
    uint32_t a;
    float f32_00e4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xe4)); }
    void f32_00e4(float v) const { arena::stb<uint32_t>(a, 0xe4, z2f::bits(v)); }
};
struct S9053 // z2s::S9053
{
    uint32_t a;
    uint32_t u32_3c50() const { return arena::ldb<uint32_t>(a, 0x3c50); }
    void u32_3c50(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c50, v); }
};
struct S9060 // z2s::S9060
{
    uint32_t a;
    uint32_t u32_0380() const { return arena::ldb<uint32_t>(a, 0x380); }
    void u32_0380(uint32_t v) const { arena::stb<uint32_t>(a, 0x380, v); }
    uint32_t u32_03a0() const { return arena::ldb<uint32_t>(a, 0x3a0); }
    void u32_03a0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3a0, v); }
    uint32_t u32_0408() const { return arena::ldb<uint32_t>(a, 0x408); }
    void u32_0408(uint32_t v) const { arena::stb<uint32_t>(a, 0x408, v); }
};
struct S9061 // z2s::S9061
{
    uint32_t a;
    uint32_t u32_03a0() const { return arena::ldb<uint32_t>(a, 0x3a0); }
    void u32_03a0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3a0, v); }
    uint32_t u32_0410() const { return arena::ldb<uint32_t>(a, 0x410); }
    void u32_0410(uint32_t v) const { arena::stb<uint32_t>(a, 0x410, v); }
};
struct S9062 // z2s::S9062
{
    uint32_t a;
    uint32_t u32_040c() const { return arena::ldb<uint32_t>(a, 0x40c); }
    void u32_040c(uint32_t v) const { arena::stb<uint32_t>(a, 0x40c, v); }
};
struct S9063 // z2s::S9063
{
    uint32_t a;
    uint32_t u32_0090() const { return arena::ldb<uint32_t>(a, 0x90); }
    void u32_0090(uint32_t v) const { arena::stb<uint32_t>(a, 0x90, v); }
};
struct S9064 // z2s::S9064
{
    uint32_t a;
    uint32_t u32_0424() const { return arena::ldb<uint32_t>(a, 0x424); }
    void u32_0424(uint32_t v) const { arena::stb<uint32_t>(a, 0x424, v); }
};
struct S9065 // z2s::S9065
{
    uint32_t a;
    uint32_t u32_0428() const { return arena::ldb<uint32_t>(a, 0x428); }
    void u32_0428(uint32_t v) const { arena::stb<uint32_t>(a, 0x428, v); }
};
struct S9066 // z2s::S9066
{
    uint32_t a;
    uint32_t u32_042c() const { return arena::ldb<uint32_t>(a, 0x42c); }
    void u32_042c(uint32_t v) const { arena::stb<uint32_t>(a, 0x42c, v); }
};
struct S9067 // z2s::S9067
{
    uint32_t a;
    uint32_t u32_0430() const { return arena::ldb<uint32_t>(a, 0x430); }
    void u32_0430(uint32_t v) const { arena::stb<uint32_t>(a, 0x430, v); }
};
struct S9080 // z2s::S9080
{
    uint32_t a;
    uint32_t u32_3c50() const { return arena::ldb<uint32_t>(a, 0x3c50); }
    void u32_3c50(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c50, v); }
};
struct S9107 // z2s::S9107
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9108 // z2s::S9108
{
    uint32_t a;
    float f32_3c3c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c3c)); }
    void f32_3c3c(float v) const { arena::stb<uint32_t>(a, 0x3c3c, z2f::bits(v)); }
    uint32_t u32_3c40() const { return arena::ldb<uint32_t>(a, 0x3c40); }
    void u32_3c40(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c40, v); }
};
struct S9114 // z2s::S9114
{
    uint32_t a;
    uint32_t u32_3c60() const { return arena::ldb<uint32_t>(a, 0x3c60); }
    void u32_3c60(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c60, v); }
};
struct S9115 // z2s::S9115
{
    uint32_t a;
    uint32_t u32_3c68() const { return arena::ldb<uint32_t>(a, 0x3c68); }
    void u32_3c68(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c68, v); }
    uint32_t u32_3c6c() const { return arena::ldb<uint32_t>(a, 0x3c6c); }
    void u32_3c6c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c6c, v); }
};
struct S9116 // z2s::S9116
{
    uint32_t a;
    uint32_t u32_3c60() const { return arena::ldb<uint32_t>(a, 0x3c60); }
    void u32_3c60(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c60, v); }
};
struct S9117 // z2s::S9117
{
    uint32_t a;
    uint32_t u32_3ca4() const { return arena::ldb<uint32_t>(a, 0x3ca4); }
    void u32_3ca4(uint32_t v) const { arena::stb<uint32_t>(a, 0x3ca4, v); }
    uint32_t u32_3ca8() const { return arena::ldb<uint32_t>(a, 0x3ca8); }
    void u32_3ca8(uint32_t v) const { arena::stb<uint32_t>(a, 0x3ca8, v); }
    uint32_t u32_3cac() const { return arena::ldb<uint32_t>(a, 0x3cac); }
    void u32_3cac(uint32_t v) const { arena::stb<uint32_t>(a, 0x3cac, v); }
};
struct S9118 // z2s::S9118
{
    uint32_t a;
    uint32_t u32_3c60() const { return arena::ldb<uint32_t>(a, 0x3c60); }
    void u32_3c60(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c60, v); }
    uint32_t u32_3cb0() const { return arena::ldb<uint32_t>(a, 0x3cb0); }
    void u32_3cb0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3cb0, v); }
};
struct S9119 // z2s::S9119
{
    uint32_t a;
    uint32_t u32_3c78() const { return arena::ldb<uint32_t>(a, 0x3c78); }
    void u32_3c78(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c78, v); }
};
struct S9120 // z2s::S9120
{
    uint32_t a;
    uint32_t u32_3c7c() const { return arena::ldb<uint32_t>(a, 0x3c7c); }
    void u32_3c7c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c7c, v); }
};
struct S9121 // z2s::S9121
{
    uint32_t a;
    uint32_t u32_3c80() const { return arena::ldb<uint32_t>(a, 0x3c80); }
    void u32_3c80(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c80, v); }
};
struct S9123 // z2s::S9123
{
    uint32_t a;
    uint32_t u32_3c68() const { return arena::ldb<uint32_t>(a, 0x3c68); }
    void u32_3c68(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c68, v); }
    uint32_t u32_3c6c() const { return arena::ldb<uint32_t>(a, 0x3c6c); }
    void u32_3c6c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c6c, v); }
};
struct S9124 // z2s::S9124
{
    uint32_t a;
    float f32_3c84() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c84)); }
    void f32_3c84(float v) const { arena::stb<uint32_t>(a, 0x3c84, z2f::bits(v)); }
};
struct S9128 // z2s::S9128
{
    uint32_t a;
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
};
struct S9142 // z2s::S9142
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S9143 // z2s::S9143
{
    uint32_t a;
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S9144 // z2s::S9144
{
    uint32_t a;
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
};
struct S9153 // z2s::S9153
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S9155 // z2s::S9155
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S9156 // z2s::S9156
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9157 // z2s::S9157
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
};
struct S9158 // z2s::S9158
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
};
struct S9159 // z2s::S9159
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
};
struct S9165 // z2s::S9165
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
};
struct S9167 // z2s::S9167
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
};
struct S9182 // z2s::S9182
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S9190 // z2s::S9190
{
    uint32_t a;
    float f32_0080() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x80)); }
    void f32_0080(float v) const { arena::stb<uint32_t>(a, 0x80, z2f::bits(v)); }
    float f32_0084() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x84)); }
    void f32_0084(float v) const { arena::stb<uint32_t>(a, 0x84, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
    float f32_008c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8c)); }
    void f32_008c(float v) const { arena::stb<uint32_t>(a, 0x8c, z2f::bits(v)); }
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
    float f32_0098() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x98)); }
    void f32_0098(float v) const { arena::stb<uint32_t>(a, 0x98, z2f::bits(v)); }
    float f32_009c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x9c)); }
    void f32_009c(float v) const { arena::stb<uint32_t>(a, 0x9c, z2f::bits(v)); }
    float f32_00a0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa0)); }
    void f32_00a0(float v) const { arena::stb<uint32_t>(a, 0xa0, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
};
struct S9191 // z2s::S9191
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0154() const { return arena::ldb<uint32_t>(a, 0x154); }
    void u32_0154(uint32_t v) const { arena::stb<uint32_t>(a, 0x154, v); }
};
struct S9192 // z2s::S9192
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0154() const { return arena::ldb<uint32_t>(a, 0x154); }
    void u32_0154(uint32_t v) const { arena::stb<uint32_t>(a, 0x154, v); }
};
struct S9193 // z2s::S9193
{
    uint32_t a;
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S9194 // z2s::S9194
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
};
struct S9195 // z2s::S9195
{
    uint32_t a;
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
};
struct S9196 // z2s::S9196
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_0054() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x54)); }
    void f32_0054(float v) const { arena::stb<uint32_t>(a, 0x54, z2f::bits(v)); }
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
};
struct S9210 // z2s::S9210
{
    uint32_t a;
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S9211 // z2s::S9211
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S9212 // z2s::S9212
{
    uint32_t a;
    float f32_0050() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x50)); }
    void f32_0050(float v) const { arena::stb<uint32_t>(a, 0x50, z2f::bits(v)); }
    float f32_007c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x7c)); }
    void f32_007c(float v) const { arena::stb<uint32_t>(a, 0x7c, z2f::bits(v)); }
};
struct S9213 // z2s::S9213
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
};
struct S9214 // z2s::S9214
{
    uint32_t a;
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
};
struct S9215 // z2s::S9215
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S9216 // z2s::S9216
{
    uint32_t a;
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S9217 // z2s::S9217
{
    uint32_t a;
    uint32_t u32_0048() const { return arena::ldb<uint32_t>(a, 0x48); }
    void u32_0048(uint32_t v) const { arena::stb<uint32_t>(a, 0x48, v); }
};
struct S9218 // z2s::S9218
{
    uint32_t a;
    float f32_00cc() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xcc)); }
    void f32_00cc(float v) const { arena::stb<uint32_t>(a, 0xcc, z2f::bits(v)); }
};
struct S9219 // z2s::S9219
{
    uint32_t a;
    float f32_004c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4c)); }
    void f32_004c(float v) const { arena::stb<uint32_t>(a, 0x4c, z2f::bits(v)); }
};
struct S9220 // z2s::S9220
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
};
struct S9222 // z2s::S9222
{
    uint32_t a;
    uint32_t u32_00c4() const { return arena::ldb<uint32_t>(a, 0xc4); }
    void u32_00c4(uint32_t v) const { arena::stb<uint32_t>(a, 0xc4, v); }
    uint32_t u32_00c8() const { return arena::ldb<uint32_t>(a, 0xc8); }
    void u32_00c8(uint32_t v) const { arena::stb<uint32_t>(a, 0xc8, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
};
struct S9227 // z2s::S9227
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9228 // z2s::S9228
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S9229 // z2s::S9229
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S9230 // z2s::S9230
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S9231 // z2s::S9231
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S9234 // z2s::S9234
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S9235 // z2s::S9235
{
    uint32_t a;
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
};
struct S9243 // z2s::S9243
{
    uint32_t a;
    uint32_t u32_00c4() const { return arena::ldb<uint32_t>(a, 0xc4); }
    void u32_00c4(uint32_t v) const { arena::stb<uint32_t>(a, 0xc4, v); }
    uint32_t u32_00c8() const { return arena::ldb<uint32_t>(a, 0xc8); }
    void u32_00c8(uint32_t v) const { arena::stb<uint32_t>(a, 0xc8, v); }
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    float f32_0130() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x130)); }
    void f32_0130(float v) const { arena::stb<uint32_t>(a, 0x130, z2f::bits(v)); }
    float f32_0134() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x134)); }
    void f32_0134(float v) const { arena::stb<uint32_t>(a, 0x134, z2f::bits(v)); }
    float f32_013c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x13c)); }
    void f32_013c(float v) const { arena::stb<uint32_t>(a, 0x13c, z2f::bits(v)); }
};
struct S9244 // z2s::S9244
{
    uint32_t a;
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S9245 // z2s::S9245
{
    uint32_t a;
    uint32_t u32_0038() const { return arena::ldb<uint32_t>(a, 0x38); }
    void u32_0038(uint32_t v) const { arena::stb<uint32_t>(a, 0x38, v); }
};
struct S9246 // z2s::S9246
{
    uint32_t a;
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S9247 // z2s::S9247
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S9248 // z2s::S9248
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
    uint32_t u32_0078() const { return arena::ldb<uint32_t>(a, 0x78); }
    void u32_0078(uint32_t v) const { arena::stb<uint32_t>(a, 0x78, v); }
};
struct S9249 // z2s::S9249
{
    uint32_t a;
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
};
struct S9257 // z2s::S9257
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9259 // z2s::S9259
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9276 // z2s::S9276
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9277 // z2s::S9277
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9279 // z2s::S9279
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9280 // z2s::S9280
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9281 // z2s::S9281
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S9282 // z2s::S9282
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9283 // z2s::S9283
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9287 // z2s::S9287
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9288 // z2s::S9288
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9289 // z2s::S9289
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9290 // z2s::S9290
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9293 // z2s::S9293
{
    uint32_t a;
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_00a4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa4)); }
    void f32_00a4(float v) const { arena::stb<uint32_t>(a, 0xa4, z2f::bits(v)); }
    float f32_00a8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xa8)); }
    void f32_00a8(float v) const { arena::stb<uint32_t>(a, 0xa8, z2f::bits(v)); }
};
struct S9298 // z2s::S9298
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};
struct S9299 // z2s::S9299
{
    uint32_t a;
    uint32_t u32_003c() const { return arena::ldb<uint32_t>(a, 0x3c); }
    void u32_003c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c, v); }
};
struct S9300 // z2s::S9300
{
    uint32_t a;
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
};
struct S9301 // z2s::S9301
{
    uint32_t a;
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S9302 // z2s::S9302
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
};
struct S9303 // z2s::S9303
{
    uint32_t a;
    uint32_t u32_009c() const { return arena::ldb<uint32_t>(a, 0x9c); }
    void u32_009c(uint32_t v) const { arena::stb<uint32_t>(a, 0x9c, v); }
};
struct S9324 // z2s::S9324
{
    uint32_t a;
    float f32_0058() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x58)); }
    void f32_0058(float v) const { arena::stb<uint32_t>(a, 0x58, z2f::bits(v)); }
    float f32_00b0() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb0)); }
    void f32_00b0(float v) const { arena::stb<uint32_t>(a, 0xb0, z2f::bits(v)); }
};
struct S9325 // z2s::S9325
{
    uint32_t a;
    float f32_00b8() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xb8)); }
    void f32_00b8(float v) const { arena::stb<uint32_t>(a, 0xb8, z2f::bits(v)); }
};
struct S9327 // z2s::S9327
{
    uint32_t a;
    float f32_006c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x6c)); }
    void f32_006c(float v) const { arena::stb<uint32_t>(a, 0x6c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
};
struct S9328 // z2s::S9328
{
    uint32_t a;
    uint32_t u32_00d0() const { return arena::ldb<uint32_t>(a, 0xd0); }
    void u32_00d0(uint32_t v) const { arena::stb<uint32_t>(a, 0xd0, v); }
};
struct S9329 // z2s::S9329
{
    uint32_t a;
    uint32_t u32_00d8() const { return arena::ldb<uint32_t>(a, 0xd8); }
    void u32_00d8(uint32_t v) const { arena::stb<uint32_t>(a, 0xd8, v); }
};
struct S9330 // z2s::S9330
{
    uint32_t a;
    uint32_t u32_00dc() const { return arena::ldb<uint32_t>(a, 0xdc); }
    void u32_00dc(uint32_t v) const { arena::stb<uint32_t>(a, 0xdc, v); }
};
struct S9331 // z2s::S9331
{
    uint32_t a;
    uint32_t u32_00e0() const { return arena::ldb<uint32_t>(a, 0xe0); }
    void u32_00e0(uint32_t v) const { arena::stb<uint32_t>(a, 0xe0, v); }
};
struct S9332 // z2s::S9332
{
    uint32_t a;
    uint32_t u32_00e4() const { return arena::ldb<uint32_t>(a, 0xe4); }
    void u32_00e4(uint32_t v) const { arena::stb<uint32_t>(a, 0xe4, v); }
};
struct S9333 // z2s::S9333
{
    uint32_t a;
    uint32_t u32_00ec() const { return arena::ldb<uint32_t>(a, 0xec); }
    void u32_00ec(uint32_t v) const { arena::stb<uint32_t>(a, 0xec, v); }
};
struct S9334 // z2s::S9334
{
    uint32_t a;
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
};
struct S9335 // z2s::S9335
{
    uint32_t a;
    float f32_008c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8c)); }
    void f32_008c(float v) const { arena::stb<uint32_t>(a, 0x8c, z2f::bits(v)); }
};
struct S9336 // z2s::S9336
{
    uint32_t a;
    float f32_0090() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x90)); }
    void f32_0090(float v) const { arena::stb<uint32_t>(a, 0x90, z2f::bits(v)); }
};
struct S9337 // z2s::S9337
{
    uint32_t a;
    float f32_0094() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x94)); }
    void f32_0094(float v) const { arena::stb<uint32_t>(a, 0x94, z2f::bits(v)); }
};
struct S9338 // z2s::S9338
{
    uint32_t a;
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
};
struct S9339 // z2s::S9339
{
    uint32_t a;
    float f32_005c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x5c)); }
    void f32_005c(float v) const { arena::stb<uint32_t>(a, 0x5c, z2f::bits(v)); }
    float f32_0060() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x60)); }
    void f32_0060(float v) const { arena::stb<uint32_t>(a, 0x60, z2f::bits(v)); }
};
struct S9340 // z2s::S9340
{
    uint32_t a;
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
};
struct S9341 // z2s::S9341
{
    uint32_t a;
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
};
struct S9344 // z2s::S9344
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S9359 // z2s::S9359
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9362 // z2s::S9362
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9363 // z2s::S9363
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9371 // z2s::S9371
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9387 // z2s::S9387
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9388 // z2s::S9388
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9394 // z2s::S9394
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
};
struct S9395 // z2s::S9395
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9397 // z2s::S9397
{
    uint32_t a;
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S9399 // z2s::S9399
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
};
struct S9400 // z2s::S9400
{
    uint32_t a;
    uint32_t u32_004c() const { return arena::ldb<uint32_t>(a, 0x4c); }
    void u32_004c(uint32_t v) const { arena::stb<uint32_t>(a, 0x4c, v); }
};
struct S9402 // z2s::S9402
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S9404 // z2s::S9404
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
    float f32_0028() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x28)); }
    void f32_0028(float v) const { arena::stb<uint32_t>(a, 0x28, z2f::bits(v)); }
};
struct S9406 // z2s::S9406
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S9408 // z2s::S9408
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9418 // z2s::S9418
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9419 // z2s::S9419
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9420 // z2s::S9420
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9421 // z2s::S9421
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9423 // z2s::S9423
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9424 // z2s::S9424
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9425 // z2s::S9425
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9426 // z2s::S9426
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9427 // z2s::S9427
{
    uint32_t a;
    uint32_t u32_110c() const { return arena::ldb<uint32_t>(a, 0x110c); }
    void u32_110c(uint32_t v) const { arena::stb<uint32_t>(a, 0x110c, v); }
};
struct S9429 // z2s::S9429
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_00b4() const { return arena::ldb<uint32_t>(a, 0xb4); }
    void u32_00b4(uint32_t v) const { arena::stb<uint32_t>(a, 0xb4, v); }
    uint32_t u32_00b8() const { return arena::ldb<uint32_t>(a, 0xb8); }
    void u32_00b8(uint32_t v) const { arena::stb<uint32_t>(a, 0xb8, v); }
};
struct S9430 // z2s::S9430
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_00b4() const { return arena::ldb<uint32_t>(a, 0xb4); }
    void u32_00b4(uint32_t v) const { arena::stb<uint32_t>(a, 0xb4, v); }
    uint32_t u32_00b8() const { return arena::ldb<uint32_t>(a, 0xb8); }
    void u32_00b8(uint32_t v) const { arena::stb<uint32_t>(a, 0xb8, v); }
};
struct S9431 // z2s::S9431
{
    uint32_t a;
    uint32_t u32_03c0() const { return arena::ldb<uint32_t>(a, 0x3c0); }
    void u32_03c0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c0, v); }
    uint32_t u32_03c4() const { return arena::ldb<uint32_t>(a, 0x3c4); }
    void u32_03c4(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c4, v); }
    uint32_t u32_03c8() const { return arena::ldb<uint32_t>(a, 0x3c8); }
    void u32_03c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c8, v); }
};
struct S9432 // z2s::S9432
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9433 // z2s::S9433
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
};
struct S9437 // z2s::S9437
{
    uint32_t a;
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S9439 // z2s::S9439
{
    uint32_t a;
    float f32_0600() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x600)); }
    void f32_0600(float v) const { arena::stb<uint32_t>(a, 0x600, z2f::bits(v)); }
    uint32_t u32_0604() const { return arena::ldb<uint32_t>(a, 0x604); }
    void u32_0604(uint32_t v) const { arena::stb<uint32_t>(a, 0x604, v); }
    uint32_t u32_0608() const { return arena::ldb<uint32_t>(a, 0x608); }
    void u32_0608(uint32_t v) const { arena::stb<uint32_t>(a, 0x608, v); }
};
struct S9440 // z2s::S9440
{
    uint32_t a;
    float f32_0600() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x600)); }
    void f32_0600(float v) const { arena::stb<uint32_t>(a, 0x600, z2f::bits(v)); }
    uint32_t u32_0604() const { return arena::ldb<uint32_t>(a, 0x604); }
    void u32_0604(uint32_t v) const { arena::stb<uint32_t>(a, 0x604, v); }
    uint32_t u32_0608() const { return arena::ldb<uint32_t>(a, 0x608); }
    void u32_0608(uint32_t v) const { arena::stb<uint32_t>(a, 0x608, v); }
    uint8_t u8_060c() const { return arena::ldb<uint8_t>(a, 0x60c); }
    void u8_060c(uint8_t v) const { arena::stb<uint8_t>(a, 0x60c, v); }
};
struct S9455 // z2s::S9455
{
    uint32_t a;
    float f32_1280() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1280)); }
    void f32_1280(float v) const { arena::stb<uint32_t>(a, 0x1280, z2f::bits(v)); }
    float f32_1284() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1284)); }
    void f32_1284(float v) const { arena::stb<uint32_t>(a, 0x1284, z2f::bits(v)); }
    float f32_1288() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1288)); }
    void f32_1288(float v) const { arena::stb<uint32_t>(a, 0x1288, z2f::bits(v)); }
};
struct S9457 // z2s::S9457
{
    uint32_t a;
    float f32_128c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x128c)); }
    void f32_128c(float v) const { arena::stb<uint32_t>(a, 0x128c, z2f::bits(v)); }
};
struct S9458 // z2s::S9458
{
    uint32_t a;
    uint32_t u32_0a00() const { return arena::ldb<uint32_t>(a, 0xa00); }
    void u32_0a00(uint32_t v) const { arena::stb<uint32_t>(a, 0xa00, v); }
};
struct S9462 // z2s::S9462
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9471 // z2s::S9471
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9487 // z2s::S9487
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
};
struct S9488 // z2s::S9488
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9535 // z2s::S9535
{
    uint32_t a;
    uint32_t u32_0028() const { return arena::ldb<uint32_t>(a, 0x28); }
    void u32_0028(uint32_t v) const { arena::stb<uint32_t>(a, 0x28, v); }
    uint32_t u32_002c() const { return arena::ldb<uint32_t>(a, 0x2c); }
    void u32_002c(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c, v); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
};
struct S9536 // z2s::S9536
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S9557 // z2s::S9557
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9558 // z2s::S9558
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S9570 // z2s::S9570
{
    uint32_t a;
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
};
struct S9579 // z2s::S9579
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    uint16_t u16_001e() const { return arena::ldb<uint16_t>(a, 0x1e); }
    void u16_001e(uint16_t v) const { arena::stb<uint16_t>(a, 0x1e, v); }
};
struct S9582 // z2s::S9582
{
    uint32_t a;
    uint32_t u32_000c() const { return arena::ldb<uint32_t>(a, 0xc); }
    void u32_000c(uint32_t v) const { arena::stb<uint32_t>(a, 0xc, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
};
struct S9605 // z2s::S9605
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S9606 // z2s::S9606
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
    float f32_0010() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x10)); }
    void f32_0010(float v) const { arena::stb<uint32_t>(a, 0x10, z2f::bits(v)); }
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S9608 // z2s::S9608
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S9611 // z2s::S9611
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S9620 // z2s::S9620
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S9621 // z2s::S9621
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S9625 // z2s::S9625
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S9627 // z2s::S9627
{
    uint32_t a;
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
};
struct S9628 // z2s::S9628
{
    uint32_t a;
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
};
struct S9629 // z2s::S9629
{
    uint32_t a;
    uint32_t u32_005c() const { return arena::ldb<uint32_t>(a, 0x5c); }
    void u32_005c(uint32_t v) const { arena::stb<uint32_t>(a, 0x5c, v); }
};
struct S9679 // z2s::S9679
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9680 // z2s::S9680
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S9726 // z2s::S9726
{
    uint32_t a;
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
};
struct S9733 // z2s::S9733
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9734 // z2s::S9734
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9787 // z2s::S9787
{
    uint32_t a;
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
};
struct S9834 // z2s::S9834
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S9850 // z2s::S9850
{
    uint32_t a;
    uint32_t u32_0024() const { return arena::ldb<uint32_t>(a, 0x24); }
    void u32_0024(uint32_t v) const { arena::stb<uint32_t>(a, 0x24, v); }
};
struct S9857 // z2s::S9857
{
    uint32_t a;
    float f32_0264() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x264)); }
    void f32_0264(float v) const { arena::stb<uint32_t>(a, 0x264, z2f::bits(v)); }
    float f32_0268() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x268)); }
    void f32_0268(float v) const { arena::stb<uint32_t>(a, 0x268, z2f::bits(v)); }
};
struct S9866 // z2s::S9866
{
    uint32_t a;
    uint64_t u64_0000() const { return arena::ldb<uint64_t>(a, 0x0); }
    void u64_0000(uint64_t v) const { arena::stb<uint64_t>(a, 0x0, v); }
    uint64_t u64_0008() const { return arena::ldb<uint64_t>(a, 0x8); }
    void u64_0008(uint64_t v) const { arena::stb<uint64_t>(a, 0x8, v); }
    uint64_t u64_0010() const { return arena::ldb<uint64_t>(a, 0x10); }
    void u64_0010(uint64_t v) const { arena::stb<uint64_t>(a, 0x10, v); }
    uint64_t u64_0018() const { return arena::ldb<uint64_t>(a, 0x18); }
    void u64_0018(uint64_t v) const { arena::stb<uint64_t>(a, 0x18, v); }
    uint64_t u64_0020() const { return arena::ldb<uint64_t>(a, 0x20); }
    void u64_0020(uint64_t v) const { arena::stb<uint64_t>(a, 0x20, v); }
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint64_t u64_0030() const { return arena::ldb<uint64_t>(a, 0x30); }
    void u64_0030(uint64_t v) const { arena::stb<uint64_t>(a, 0x30, v); }
    uint64_t u64_0038() const { return arena::ldb<uint64_t>(a, 0x38); }
    void u64_0038(uint64_t v) const { arena::stb<uint64_t>(a, 0x38, v); }
    uint32_t u32_0040() const { return arena::ldb<uint32_t>(a, 0x40); }
    void u32_0040(uint32_t v) const { arena::stb<uint32_t>(a, 0x40, v); }
    uint32_t u32_0044() const { return arena::ldb<uint32_t>(a, 0x44); }
    void u32_0044(uint32_t v) const { arena::stb<uint32_t>(a, 0x44, v); }
};
struct S9874 // z2s::S9874
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S9945 // z2s::S9945
{
    uint32_t a;
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
    float f32_0074() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x74)); }
    void f32_0074(float v) const { arena::stb<uint32_t>(a, 0x74, z2f::bits(v)); }
};
struct S9960 // z2s::S9960
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
};
struct S10009 // z2s::S10009
{
    uint32_t a;
    float f32_0014() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x14)); }
    void f32_0014(float v) const { arena::stb<uint32_t>(a, 0x14, z2f::bits(v)); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
};
struct S10021 // z2s::S10021
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S10022 // z2s::S10022
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
};
struct S10025 // z2s::S10025
{
    uint32_t a;
    uint32_t u32_00a8() const { return arena::ldb<uint32_t>(a, 0xa8); }
    void u32_00a8(uint32_t v) const { arena::stb<uint32_t>(a, 0xa8, v); }
};
struct S10049 // z2s::S10049
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S10050 // z2s::S10050
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S10054 // z2s::S10054
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
};
struct S10072 // z2s::S10072
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S10082 // z2s::S10082
{
    uint32_t a;
    uint32_t u32_00bc() const { return arena::ldb<uint32_t>(a, 0xbc); }
    void u32_00bc(uint32_t v) const { arena::stb<uint32_t>(a, 0xbc, v); }
    float f32_0194() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x194)); }
    void f32_0194(float v) const { arena::stb<uint32_t>(a, 0x194, z2f::bits(v)); }
    float f32_0198() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x198)); }
    void f32_0198(float v) const { arena::stb<uint32_t>(a, 0x198, z2f::bits(v)); }
};
struct S10083 // z2s::S10083
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S10096 // z2s::S10096
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S10098 // z2s::S10098
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
    float f32_00c4() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc4)); }
    void f32_00c4(float v) const { arena::stb<uint32_t>(a, 0xc4, z2f::bits(v)); }
};
struct S10109 // z2s::S10109
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
    float f32_0064() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x64)); }
    void f32_0064(float v) const { arena::stb<uint32_t>(a, 0x64, z2f::bits(v)); }
    float f32_0088() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x88)); }
    void f32_0088(float v) const { arena::stb<uint32_t>(a, 0x88, z2f::bits(v)); }
};
struct S10110 // z2s::S10110
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
};
struct S10145 // z2s::S10145
{
    uint32_t a;
    float f32_0018() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x18)); }
    void f32_0018(float v) const { arena::stb<uint32_t>(a, 0x18, z2f::bits(v)); }
};
struct S10146 // z2s::S10146
{
    uint32_t a;
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
};
struct S10147 // z2s::S10147
{
    uint32_t a;
    uint32_t u32_0134() const { return arena::ldb<uint32_t>(a, 0x134); }
    void u32_0134(uint32_t v) const { arena::stb<uint32_t>(a, 0x134, v); }
};
struct S10156 // z2s::S10156
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S10157 // z2s::S10157
{
    uint32_t a;
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
    float f32_0038() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x38)); }
    void f32_0038(float v) const { arena::stb<uint32_t>(a, 0x38, z2f::bits(v)); }
    float f32_003c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x3c)); }
    void f32_003c(float v) const { arena::stb<uint32_t>(a, 0x3c, z2f::bits(v)); }
    float f32_0070() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x70)); }
    void f32_0070(float v) const { arena::stb<uint32_t>(a, 0x70, z2f::bits(v)); }
};
struct S10158 // z2s::S10158
{
    uint32_t a;
    float f32_0040() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x40)); }
    void f32_0040(float v) const { arena::stb<uint32_t>(a, 0x40, z2f::bits(v)); }
};
struct S10160 // z2s::S10160
{
    uint32_t a;
    uint32_t u32_00bc() const { return arena::ldb<uint32_t>(a, 0xbc); }
    void u32_00bc(uint32_t v) const { arena::stb<uint32_t>(a, 0xbc, v); }
};
struct S10161 // z2s::S10161
{
    uint32_t a;
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
};
struct S10162 // z2s::S10162
{
    uint32_t a;
    uint32_t u32_00b0() const { return arena::ldb<uint32_t>(a, 0xb0); }
    void u32_00b0(uint32_t v) const { arena::stb<uint32_t>(a, 0xb0, v); }
};
struct S10163 // z2s::S10163
{
    uint32_t a;
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
};

namespace g // the globals view: absolute and gp-relative addresses (named by address), guest-address constants
{
    inline uint32_t u32_00131c40() { return arena::lda<uint32_t>(0x131c40u); }
    inline uint32_t u32_001329a4() { return arena::lda<uint32_t>(0x1329a4u); }
    inline uint64_t u64_00133918() { return arena::lda<uint64_t>(0x133918u); }
    inline uint32_t u32_00133920() { return arena::lda<uint32_t>(0x133920u); }
    inline uint32_t u32_00133928() { return arena::lda<uint32_t>(0x133928u); }
    inline uint32_t u32_0013392c() { return arena::lda<uint32_t>(0x13392cu); }
    inline constexpr uint32_t k_u32_00133930 = 0x133930u;
    inline uint32_t u32_00133930() { return arena::lda<uint32_t>(k_u32_00133930); }
    inline void u32_00133930(uint32_t v) { arena::sta<uint32_t>(k_u32_00133930, v); }
    inline uint32_t u32_0013393c() { return arena::lda<uint32_t>(0x13393cu); }
    inline uint32_t u32_00133a6c() { return arena::lda<uint32_t>(0x133a6cu); }
    inline void u32_00135958(uint32_t v) { arena::sta<uint32_t>(0x135958u, v); }
    inline uint32_t u32_00135c60() { return arena::lda<uint32_t>(0x135c60u); }
    inline uint8_t u8_00138d08() { return arena::lda<uint8_t>(0x138d08u); }
    inline uint8_t u8_00138d09() { return arena::lda<uint8_t>(0x138d09u); }
    inline uint32_t u32_00139e00() { return arena::lda<uint32_t>(0x139e00u); }
    inline constexpr uint32_t k_u32_00139e04 = 0x139e04u;
    inline uint32_t u32_00139e04() { return arena::lda<uint32_t>(k_u32_00139e04); }
    inline void u32_00139e04(uint32_t v) { arena::sta<uint32_t>(k_u32_00139e04, v); }
    inline uint32_t u32_0013a014() { return arena::lda<uint32_t>(0x13a014u); }
    inline void u32_0013a11c(uint32_t v) { arena::sta<uint32_t>(0x13a11cu, v); }
    inline constexpr uint32_t k_u32_0013a16c = 0x13a16cu;
    inline uint32_t u32_0013a16c() { return arena::lda<uint32_t>(k_u32_0013a16c); }
    inline void u32_0013a16c(uint32_t v) { arena::sta<uint32_t>(k_u32_0013a16c, v); }
    inline constexpr uint32_t k_u32_0013a170 = 0x13a170u;
    inline uint32_t u32_0013a170() { return arena::lda<uint32_t>(k_u32_0013a170); }
    inline void u32_0013a170(uint32_t v) { arena::sta<uint32_t>(k_u32_0013a170, v); }
    inline uint32_t u32_0013b790() { return arena::lda<uint32_t>(0x13b790u); }
    inline uint32_t u32_0013bb90() { return arena::lda<uint32_t>(0x13bb90u); }
    inline uint32_t u32_0013bf94() { return arena::lda<uint32_t>(0x13bf94u); }
    inline uint32_t u32_0013c790() { return arena::lda<uint32_t>(0x13c790u); }
    inline void u32_0014ac80(uint32_t v) { arena::sta<uint32_t>(0x14ac80u, v); }
    inline void u32_0014aec0(uint32_t v) { arena::sta<uint32_t>(0x14aec0u, v); }
    inline void u32_0014aec4(uint32_t v) { arena::sta<uint32_t>(0x14aec4u, v); }
    inline void u32_0014aec8(uint32_t v) { arena::sta<uint32_t>(0x14aec8u, v); }
    inline void u32_0014aecc(uint32_t v) { arena::sta<uint32_t>(0x14aeccu, v); }
    inline void u32_001e0b40(uint32_t v) { arena::sta<uint32_t>(0x1e0b40u, v); }
    inline void u32_001e0b44(uint32_t v) { arena::sta<uint32_t>(0x1e0b44u, v); }
    inline constexpr uint32_t k_u32_001e0bd4 = 0x1e0bd4u;
    inline uint32_t u32_001e0bd4() { return arena::lda<uint32_t>(k_u32_001e0bd4); }
    inline void u32_001e0bd4(uint32_t v) { arena::sta<uint32_t>(k_u32_001e0bd4, v); }
    inline constexpr uint32_t k_u32_001e0bf0 = 0x1e0bf0u;
    inline uint32_t u32_001e0bf0() { return arena::lda<uint32_t>(k_u32_001e0bf0); }
    inline void u32_001e0bf0(uint32_t v) { arena::sta<uint32_t>(k_u32_001e0bf0, v); }
    inline void u32_001e0bf8(uint32_t v) { arena::sta<uint32_t>(0x1e0bf8u, v); }
    inline void u32_001e0da8(uint32_t v) { arena::sta<uint32_t>(0x1e0da8u, v); }
    inline constexpr uint32_t k_u32_001e0ea8 = 0x1e0ea8u;
    inline uint32_t u32_001e0ea8() { return arena::lda<uint32_t>(k_u32_001e0ea8); }
    inline void u32_001e0ea8(uint32_t v) { arena::sta<uint32_t>(k_u32_001e0ea8, v); }
    inline uint32_t u32_001e0eac() { return arena::lda<uint32_t>(0x1e0eacu); }
    inline uint32_t u32_001e0eb0() { return arena::lda<uint32_t>(0x1e0eb0u); }
    inline constexpr uint32_t k_u32_001e0f60 = 0x1e0f60u;
    inline uint32_t u32_001e0f60() { return arena::lda<uint32_t>(k_u32_001e0f60); }
    inline void u32_001e0f60(uint32_t v) { arena::sta<uint32_t>(k_u32_001e0f60, v); }
    inline void u32_001e0f74(uint32_t v) { arena::sta<uint32_t>(0x1e0f74u, v); }
    inline void u32_001e0f78(uint32_t v) { arena::sta<uint32_t>(0x1e0f78u, v); }
    inline void u32_001e0f7c(uint32_t v) { arena::sta<uint32_t>(0x1e0f7cu, v); }
    inline void u32_001e0f80(uint32_t v) { arena::sta<uint32_t>(0x1e0f80u, v); }
    inline uint32_t u32_001e1090() { return arena::lda<uint32_t>(0x1e1090u); }
    inline uint32_t u32_001e1094() { return arena::lda<uint32_t>(0x1e1094u); }
    inline uint32_t u32_001e10ac() { return arena::lda<uint32_t>(0x1e10acu); }
    inline void u32_001e10e0(uint32_t v) { arena::sta<uint32_t>(0x1e10e0u, v); }
    inline void u32_001e10e4(uint32_t v) { arena::sta<uint32_t>(0x1e10e4u, v); }
    inline void u32_001e10e8(uint32_t v) { arena::sta<uint32_t>(0x1e10e8u, v); }
    inline constexpr uint32_t k_u32_001e10f0 = 0x1e10f0u;
    inline uint32_t u32_001e10f0() { return arena::lda<uint32_t>(k_u32_001e10f0); }
    inline void u32_001e10f0(uint32_t v) { arena::sta<uint32_t>(k_u32_001e10f0, v); }
    inline constexpr uint32_t k_u32_001e10f4 = 0x1e10f4u;
    inline uint32_t u32_001e10f4() { return arena::lda<uint32_t>(k_u32_001e10f4); }
    inline void u32_001e10f4(uint32_t v) { arena::sta<uint32_t>(k_u32_001e10f4, v); }
    inline constexpr uint32_t k_u32_001e10f8 = 0x1e10f8u;
    inline uint32_t u32_001e10f8() { return arena::lda<uint32_t>(k_u32_001e10f8); }
    inline void u32_001e10f8(uint32_t v) { arena::sta<uint32_t>(k_u32_001e10f8, v); }
    inline void u32_001e1120(uint32_t v) { arena::sta<uint32_t>(0x1e1120u, v); }
    inline uint64_t u64_001e1158() { return arena::lda<uint64_t>(0x1e1158u); }
    inline void u32_001e1164(uint32_t v) { arena::sta<uint32_t>(0x1e1164u, v); }
    inline void u32_001e1168(uint32_t v) { arena::sta<uint32_t>(0x1e1168u, v); }
    inline void u32_001e116c(uint32_t v) { arena::sta<uint32_t>(0x1e116cu, v); }
    inline void u32_001e1170(uint32_t v) { arena::sta<uint32_t>(0x1e1170u, v); }
    inline void u32_001e1174(uint32_t v) { arena::sta<uint32_t>(0x1e1174u, v); }
    inline uint32_t u32_001e11a4() { return arena::lda<uint32_t>(0x1e11a4u); }
    inline uint32_t u32_001e1314() { return arena::lda<uint32_t>(0x1e1314u); }
    inline void u32_001e131c(uint32_t v) { arena::sta<uint32_t>(0x1e131cu, v); }
    inline constexpr uint32_t k_u32_001e1320 = 0x1e1320u;
    inline uint32_t u32_001e1320() { return arena::lda<uint32_t>(k_u32_001e1320); }
    inline void u32_001e1320(uint32_t v) { arena::sta<uint32_t>(k_u32_001e1320, v); }
    inline uint32_t u32_001e1328() { return arena::lda<uint32_t>(0x1e1328u); }
    inline void u32_001e1334(uint32_t v) { arena::sta<uint32_t>(0x1e1334u, v); }
    inline uint32_t u32_001e1550() { return arena::lda<uint32_t>(0x1e1550u); }
    inline void u32_001e1554(uint32_t v) { arena::sta<uint32_t>(0x1e1554u, v); }
    inline void u32_001e155c(uint32_t v) { arena::sta<uint32_t>(0x1e155cu, v); }
    inline constexpr uint32_t k_u32_001e1560 = 0x1e1560u;
    inline uint32_t u32_001e1560() { return arena::lda<uint32_t>(k_u32_001e1560); }
    inline void u32_001e1560(uint32_t v) { arena::sta<uint32_t>(k_u32_001e1560, v); }
    inline uint32_t u32_001e1564() { return arena::lda<uint32_t>(0x1e1564u); }
    inline uint32_t u32_001e156c() { return arena::lda<uint32_t>(0x1e156cu); }
    inline void u32_001e1570(uint32_t v) { arena::sta<uint32_t>(0x1e1570u, v); }
    inline uint32_t u32_001e1574() { return arena::lda<uint32_t>(0x1e1574u); }
    inline void u32_001e1578(uint32_t v) { arena::sta<uint32_t>(0x1e1578u, v); }
    inline constexpr uint32_t k_u32_001e16e4 = 0x1e16e4u;
    inline uint32_t u32_001e16e4() { return arena::lda<uint32_t>(k_u32_001e16e4); }
    inline void u32_001e16e4(uint32_t v) { arena::sta<uint32_t>(k_u32_001e16e4, v); }
    inline void u32_001f480c(uint32_t v) { arena::sta<uint32_t>(0x1f480cu, v); }
    inline uint32_t u32_001f4810() { return arena::lda<uint32_t>(0x1f4810u); }
    inline uint32_t u32_001f4814() { return arena::lda<uint32_t>(0x1f4814u); }
    inline constexpr uint32_t k_u64_001fc850 = 0x1fc850u;
    inline uint64_t u64_001fc850() { return arena::lda<uint64_t>(k_u64_001fc850); }
    inline void u64_001fc850(uint64_t v) { arena::sta<uint64_t>(k_u64_001fc850, v); }
    inline uint64_t u64_001fd898() { return arena::lda<uint64_t>(0x1fd898u); }
    inline uint64_t u64_001fd8a0() { return arena::lda<uint64_t>(0x1fd8a0u); }
    inline void u32_002021d0(uint32_t v) { arena::sta<uint32_t>(0x2021d0u, v); }
    inline void u32_002021d4(uint32_t v) { arena::sta<uint32_t>(0x2021d4u, v); }
    inline void u32_002021e8(uint32_t v) { arena::sta<uint32_t>(0x2021e8u, v); }
    inline void u32_002021ec(uint32_t v) { arena::sta<uint32_t>(0x2021ecu, v); }
    inline constexpr uint32_t k_u32_002132e8 = 0x2132e8u;
    inline uint32_t u32_002132e8() { return arena::lda<uint32_t>(k_u32_002132e8); }
    inline void u32_002132e8(uint32_t v) { arena::sta<uint32_t>(k_u32_002132e8, v); }
    inline uint32_t u32_002132ec() { return arena::lda<uint32_t>(0x2132ecu); }
    inline uint32_t u32_002132f0() { return arena::lda<uint32_t>(0x2132f0u); }
    inline uint32_t u32_002132f4() { return arena::lda<uint32_t>(0x2132f4u); }
    inline constexpr uint32_t k_u32_00213810 = 0x213810u;
    inline uint32_t u32_00213810() { return arena::lda<uint32_t>(k_u32_00213810); }
    inline void u32_00213810(uint32_t v) { arena::sta<uint32_t>(k_u32_00213810, v); }
    inline constexpr uint32_t k_u32_00213814 = 0x213814u;
    inline uint32_t u32_00213814() { return arena::lda<uint32_t>(k_u32_00213814); }
    inline void u32_00213814(uint32_t v) { arena::sta<uint32_t>(k_u32_00213814, v); }
    inline constexpr uint32_t k_u32_00213818 = 0x213818u;
    inline uint32_t u32_00213818() { return arena::lda<uint32_t>(k_u32_00213818); }
    inline void u32_00213818(uint32_t v) { arena::sta<uint32_t>(k_u32_00213818, v); }
    inline constexpr uint32_t k_u32_0021381c = 0x21381cu;
    inline uint32_t u32_0021381c() { return arena::lda<uint32_t>(k_u32_0021381c); }
    inline void u32_0021381c(uint32_t v) { arena::sta<uint32_t>(k_u32_0021381c, v); }
    inline uint32_t u32_00213898() { return arena::lda<uint32_t>(0x213898u); }
    inline constexpr uint32_t k_u32_0021389c = 0x21389cu;
    inline uint32_t u32_0021389c() { return arena::lda<uint32_t>(k_u32_0021389c); }
    inline void u32_0021389c(uint32_t v) { arena::sta<uint32_t>(k_u32_0021389c, v); }
    inline void u32_002138b0(uint32_t v) { arena::sta<uint32_t>(0x2138b0u, v); }
    inline uint32_t u32_002138b4() { return arena::lda<uint32_t>(0x2138b4u); }
    inline uint32_t u32_0026d980() { return arena::lda<uint32_t>(0x26d980u); }
    inline uint64_t u64_0026d998() { return arena::lda<uint64_t>(0x26d998u); }
    inline constexpr uint32_t k_u32_0026d9a0 = 0x26d9a0u;
    inline uint32_t u32_0026d9a0() { return arena::lda<uint32_t>(k_u32_0026d9a0); }
    inline void u32_0026d9a0(uint32_t v) { arena::sta<uint32_t>(k_u32_0026d9a0, v); }
    inline constexpr uint32_t k_u32_00270a68 = 0x270a68u;
    inline uint32_t u32_00270a68() { return arena::lda<uint32_t>(k_u32_00270a68); }
    inline void u32_00270a68(uint32_t v) { arena::sta<uint32_t>(k_u32_00270a68, v); }
    inline constexpr uint32_t k_u32_00270a6c = 0x270a6cu;
    inline uint32_t u32_00270a6c() { return arena::lda<uint32_t>(k_u32_00270a6c); }
    inline void u32_00270a6c(uint32_t v) { arena::sta<uint32_t>(k_u32_00270a6c, v); }
    inline void u32_00270a80(uint32_t v) { arena::sta<uint32_t>(0x270a80u, v); }
    inline uint32_t u32_00270bd0() { return arena::lda<uint32_t>(0x270bd0u); }
    inline void u32_00271c08(uint32_t v) { arena::sta<uint32_t>(0x271c08u, v); }
    inline void u32_00271c0c(uint32_t v) { arena::sta<uint32_t>(0x271c0cu, v); }
    inline constexpr uint32_t k_u32_00273dc0 = 0x273dc0u;
    inline uint32_t u32_00273dc0() { return arena::lda<uint32_t>(k_u32_00273dc0); }
    inline void u32_00273dc0(uint32_t v) { arena::sta<uint32_t>(k_u32_00273dc0, v); }
    inline constexpr uint32_t k_u32_00273dc4 = 0x273dc4u;
    inline uint32_t u32_00273dc4() { return arena::lda<uint32_t>(k_u32_00273dc4); }
    inline void u32_00273dc4(uint32_t v) { arena::sta<uint32_t>(k_u32_00273dc4, v); }
    inline void u32_00273dfc(uint32_t v) { arena::sta<uint32_t>(0x273dfcu, v); }
    inline void u32_00273ec0(uint32_t v) { arena::sta<uint32_t>(0x273ec0u, v); }
    inline uint32_t u32_00273ecc() { return arena::lda<uint32_t>(0x273eccu); }
    inline uint32_t u32_00273ed0() { return arena::lda<uint32_t>(0x273ed0u); }
    inline uint32_t u32_0028b6c0() { return arena::lda<uint32_t>(0x28b6c0u); }
    inline constexpr uint32_t k_u32_0028c4d0 = 0x28c4d0u;
    inline uint32_t u32_0028c4d0() { return arena::lda<uint32_t>(k_u32_0028c4d0); }
    inline void u32_0028c4d0(uint32_t v) { arena::sta<uint32_t>(k_u32_0028c4d0, v); }
    inline constexpr uint32_t k_u32_0028c4d4 = 0x28c4d4u;
    inline uint32_t u32_0028c4d4() { return arena::lda<uint32_t>(k_u32_0028c4d4); }
    inline void u32_0028c4d4(uint32_t v) { arena::sta<uint32_t>(k_u32_0028c4d4, v); }
    inline constexpr uint32_t k_u32_0028c5e0 = 0x28c5e0u;
    inline uint32_t u32_0028c5e0() { return arena::lda<uint32_t>(k_u32_0028c5e0); }
    inline void u32_0028c5e0(uint32_t v) { arena::sta<uint32_t>(k_u32_0028c5e0, v); }
    inline void u32_0028c5f0(uint32_t v) { arena::sta<uint32_t>(0x28c5f0u, v); }
    inline void u32_0028c5f4(uint32_t v) { arena::sta<uint32_t>(0x28c5f4u, v); }
    inline void u32_0028c5f8(uint32_t v) { arena::sta<uint32_t>(0x28c5f8u, v); }
    inline void u32_0028c5fc(uint32_t v) { arena::sta<uint32_t>(0x28c5fcu, v); }
    inline void u32_0028c600(uint32_t v) { arena::sta<uint32_t>(0x28c600u, v); }
    inline void u32_0028c604(uint32_t v) { arena::sta<uint32_t>(0x28c604u, v); }
    inline void u32_0028c608(uint32_t v) { arena::sta<uint32_t>(0x28c608u, v); }
    inline void u32_0028c60c(uint32_t v) { arena::sta<uint32_t>(0x28c60cu, v); }
    inline void u32_0028c610(uint32_t v) { arena::sta<uint32_t>(0x28c610u, v); }
    inline void u32_0028c614(uint32_t v) { arena::sta<uint32_t>(0x28c614u, v); }
    inline void u32_0028c618(uint32_t v) { arena::sta<uint32_t>(0x28c618u, v); }
    inline void u32_0028c61c(uint32_t v) { arena::sta<uint32_t>(0x28c61cu, v); }
    inline constexpr uint32_t k_u32_0028c620 = 0x28c620u;
    inline uint32_t u32_0028c620() { return arena::lda<uint32_t>(k_u32_0028c620); }
    inline void u32_0028c620(uint32_t v) { arena::sta<uint32_t>(k_u32_0028c620, v); }
    inline constexpr uint32_t k_u32_0028c624 = 0x28c624u;
    inline uint32_t u32_0028c624() { return arena::lda<uint32_t>(k_u32_0028c624); }
    inline void u32_0028c624(uint32_t v) { arena::sta<uint32_t>(k_u32_0028c624, v); }
    inline constexpr uint32_t k_u32_0028c628 = 0x28c628u;
    inline uint32_t u32_0028c628() { return arena::lda<uint32_t>(k_u32_0028c628); }
    inline void u32_0028c628(uint32_t v) { arena::sta<uint32_t>(k_u32_0028c628, v); }
    inline constexpr uint32_t k_u32_0028c62c = 0x28c62cu;
    inline uint32_t u32_0028c62c() { return arena::lda<uint32_t>(k_u32_0028c62c); }
    inline void u32_0028c62c(uint32_t v) { arena::sta<uint32_t>(k_u32_0028c62c, v); }
    inline uint32_t u32_0028c630() { return arena::lda<uint32_t>(0x28c630u); }
    inline void u32_0028f488(uint32_t v) { arena::sta<uint32_t>(0x28f488u, v); }
    inline constexpr uint32_t k_u32_0028fc90 = 0x28fc90u;
    inline uint32_t u32_0028fc90() { return arena::lda<uint32_t>(k_u32_0028fc90); }
    inline void u32_0028fc90(uint32_t v) { arena::sta<uint32_t>(k_u32_0028fc90, v); }
    inline constexpr uint32_t k_u32_0028fc94 = 0x28fc94u;
    inline uint32_t u32_0028fc94() { return arena::lda<uint32_t>(k_u32_0028fc94); }
    inline void u32_0028fc94(uint32_t v) { arena::sta<uint32_t>(k_u32_0028fc94, v); }
    inline constexpr uint32_t k_u32_002904a0 = 0x2904a0u;
    inline uint32_t u32_002904a0() { return arena::lda<uint32_t>(k_u32_002904a0); }
    inline void u32_002904a0(uint32_t v) { arena::sta<uint32_t>(k_u32_002904a0, v); }
    inline uint32_t u32_002904c0() { return arena::lda<uint32_t>(0x2904c0u); }
    inline void u32_00290620(uint32_t v) { arena::sta<uint32_t>(0x290620u, v); }
    inline uint32_t u32_00290638() { return arena::lda<uint32_t>(0x290638u); }
    inline uint32_t u32_002907dc() { return arena::lda<uint32_t>(0x2907dcu); }
    inline void u32_00290f28(uint32_t v) { arena::sta<uint32_t>(0x290f28u, v); }
    inline uint32_t u32_0107e3b0() { return arena::lda<uint32_t>(0x107e3b0u); }
    inline uint32_t u32_0107e490() { return arena::lda<uint32_t>(0x107e490u); }
    inline uint32_t u32_0107e4d4() { return arena::lda<uint32_t>(0x107e4d4u); }
    inline uint32_t u32_0107e4dc() { return arena::lda<uint32_t>(0x107e4dcu); }
    inline uint32_t u32_0107e550() { return arena::lda<uint32_t>(0x107e550u); }
    inline uint32_t u32_0107e554() { return arena::lda<uint32_t>(0x107e554u); }
    inline uint32_t u32_0107e5a8() { return arena::lda<uint32_t>(0x107e5a8u); }
    inline uint32_t u32_0107e5b0() { return arena::lda<uint32_t>(0x107e5b0u); }
    inline uint32_t u32_0107e6c0() { return arena::lda<uint32_t>(0x107e6c0u); }
    inline uint32_t u32_0107e758() { return arena::lda<uint32_t>(0x107e758u); }
    inline uint32_t u32_0107e75c() { return arena::lda<uint32_t>(0x107e75cu); }
    inline uint32_t u32_0107e7b0() { return arena::lda<uint32_t>(0x107e7b0u); }
    inline uint32_t u32_0107e7b8() { return arena::lda<uint32_t>(0x107e7b8u); }
    inline uint32_t u32_0107f0a8() { return arena::lda<uint32_t>(0x107f0a8u); }
    inline uint32_t u32_0107f0ac() { return arena::lda<uint32_t>(0x107f0acu); }
    inline uint32_t u32_0107f0f4() { return arena::lda<uint32_t>(0x107f0f4u); }
    inline uint32_t u32_0107f0f8() { return arena::lda<uint32_t>(0x107f0f8u); }
    inline uint32_t u32_0107f520() { return arena::lda<uint32_t>(0x107f520u); }
    inline uint32_t u32_0107f540() { return arena::lda<uint32_t>(0x107f540u); }
    inline uint32_t u32_0107f544() { return arena::lda<uint32_t>(0x107f544u); }
    inline uint32_t u32_0107f548() { return arena::lda<uint32_t>(0x107f548u); }
    inline uint32_t u32_0107f54c() { return arena::lda<uint32_t>(0x107f54cu); }
    inline uint32_t u32_0107f550() { return arena::lda<uint32_t>(0x107f550u); }
    inline uint32_t u32_010813fc() { return arena::lda<uint32_t>(0x10813fcu); }
    inline uint32_t u32_0108140c() { return arena::lda<uint32_t>(0x108140cu); }
    inline uint32_t u32_01081510() { return arena::lda<uint32_t>(0x1081510u); }
    inline uint32_t u32_01081518() { return arena::lda<uint32_t>(0x1081518u); }
    inline uint32_t u32_0108155c() { return arena::lda<uint32_t>(0x108155cu); }
    inline uint32_t u32_01081564() { return arena::lda<uint32_t>(0x1081564u); }
    inline uint32_t u32_01081570() { return arena::lda<uint32_t>(0x1081570u); }
    inline uint32_t u32_01081578() { return arena::lda<uint32_t>(0x1081578u); }
    inline uint32_t u32_010819f8() { return arena::lda<uint32_t>(0x10819f8u); }
    inline uint32_t u32_010819fc() { return arena::lda<uint32_t>(0x10819fcu); }
    inline uint32_t u32_01081a50() { return arena::lda<uint32_t>(0x1081a50u); }
    inline uint32_t u32_01081a58() { return arena::lda<uint32_t>(0x1081a58u); }
    inline uint32_t u32_01081b64() { return arena::lda<uint32_t>(0x1081b64u); }
    inline uint32_t u32_01081b68() { return arena::lda<uint32_t>(0x1081b68u); }
    inline uint32_t u32_01081b78() { return arena::lda<uint32_t>(0x1081b78u); }
    inline uint32_t u32_01081b7c() { return arena::lda<uint32_t>(0x1081b7cu); }
    inline uint32_t u32_01081b9c() { return arena::lda<uint32_t>(0x1081b9cu); }
    inline uint32_t u32_01081bbc() { return arena::lda<uint32_t>(0x1081bbcu); }
    inline uint32_t u32_01083eb8() { return arena::lda<uint32_t>(0x1083eb8u); }
    inline uint32_t u32_01083ff8() { return arena::lda<uint32_t>(0x1083ff8u); }
    inline uint32_t u32_010840c8() { return arena::lda<uint32_t>(0x10840c8u); }
    inline uint32_t u32_01084208() { return arena::lda<uint32_t>(0x1084208u); }
    inline uint32_t u32_01088aa0() { return arena::lda<uint32_t>(0x1088aa0u); }
    inline uint32_t u32_01088aa4() { return arena::lda<uint32_t>(0x1088aa4u); }
    inline uint32_t u32_01088d90() { return arena::lda<uint32_t>(0x1088d90u); }
    inline uint32_t u32_01088d94() { return arena::lda<uint32_t>(0x1088d94u); }
    inline uint32_t u32_01088dd8() { return arena::lda<uint32_t>(0x1088dd8u); }
    inline uint32_t u32_01088ddc() { return arena::lda<uint32_t>(0x1088ddcu); }
    inline uint32_t u32_01088e58() { return arena::lda<uint32_t>(0x1088e58u); }
    inline uint32_t u32_01088e5c() { return arena::lda<uint32_t>(0x1088e5cu); }
    inline uint32_t u32_01088e60() { return arena::lda<uint32_t>(0x1088e60u); }
    inline uint32_t u32_01088e64() { return arena::lda<uint32_t>(0x1088e64u); }
    inline uint32_t u32_01088eb8() { return arena::lda<uint32_t>(0x1088eb8u); }
    inline uint32_t u32_01088ebc() { return arena::lda<uint32_t>(0x1088ebcu); }
    inline uint32_t u32_01088f94() { return arena::lda<uint32_t>(0x1088f94u); }
    inline uint32_t u32_01088f9c() { return arena::lda<uint32_t>(0x1088f9cu); }
    inline uint32_t u32_01089010() { return arena::lda<uint32_t>(0x1089010u); }
    inline uint32_t u32_0108904c() { return arena::lda<uint32_t>(0x108904cu); }
    inline uint32_t u32_01089050() { return arena::lda<uint32_t>(0x1089050u); }
    inline uint32_t u32_01089288() { return arena::lda<uint32_t>(0x1089288u); }
    inline uint32_t u32_0108928c() { return arena::lda<uint32_t>(0x108928cu); }
    inline uint32_t u32_01089290() { return arena::lda<uint32_t>(0x1089290u); }
    inline uint32_t u32_01089294() { return arena::lda<uint32_t>(0x1089294u); }
    inline uint32_t u32_010892a4() { return arena::lda<uint32_t>(0x10892a4u); }
    inline uint32_t u32_010892a8() { return arena::lda<uint32_t>(0x10892a8u); }
    inline uint32_t u32_0108f740() { return arena::lda<uint32_t>(0x108f740u); }
    inline uint32_t u32_0108f744() { return arena::lda<uint32_t>(0x108f744u); }
    inline uint32_t u32_010b27b8() { return arena::lda<uint32_t>(0x10b27b8u); }
    inline uint32_t u32_010b27bc() { return arena::lda<uint32_t>(0x10b27bcu); }
    inline uint32_t u32_010b27f0() { return arena::lda<uint32_t>(0x10b27f0u); }
    inline uint32_t u32_010b27f4() { return arena::lda<uint32_t>(0x10b27f4u); }
    inline uint32_t u32_010b28a4() { return arena::lda<uint32_t>(0x10b28a4u); }
    inline uint32_t u32_010b28a8() { return arena::lda<uint32_t>(0x10b28a8u); }
    inline uint32_t u32_010b5a1c() { return arena::lda<uint32_t>(0x10b5a1cu); }
    inline uint32_t u32_010b5a20() { return arena::lda<uint32_t>(0x10b5a20u); }
    inline uint32_t u32_010b5a4c() { return arena::lda<uint32_t>(0x10b5a4cu); }
    inline uint32_t u32_010b5a50() { return arena::lda<uint32_t>(0x10b5a50u); }
    inline uint32_t u32_010b5a7c() { return arena::lda<uint32_t>(0x10b5a7cu); }
    inline uint32_t u32_010b5a80() { return arena::lda<uint32_t>(0x10b5a80u); }
    inline uint32_t u32_010b5b1c() { return arena::lda<uint32_t>(0x10b5b1cu); }
    inline uint32_t u32_010b5b20() { return arena::lda<uint32_t>(0x10b5b20u); }
    inline uint32_t u32_010b5b54() { return arena::lda<uint32_t>(0x10b5b54u); }
    inline uint32_t u32_010b5b58() { return arena::lda<uint32_t>(0x10b5b58u); }
    inline uint32_t u32_010b5bac() { return arena::lda<uint32_t>(0x10b5bacu); }
    inline uint32_t u32_010b5bb0() { return arena::lda<uint32_t>(0x10b5bb0u); }
    inline uint32_t u32_010b8028() { return arena::lda<uint32_t>(0x10b8028u); }
    inline uint32_t u32_010b8030() { return arena::lda<uint32_t>(0x10b8030u); }
    inline uint32_t u32_010b8090() { return arena::lda<uint32_t>(0x10b8090u); }
    inline uint32_t u32_010b8098() { return arena::lda<uint32_t>(0x10b8098u); }
    inline uint32_t u32_010b8f80() { return arena::lda<uint32_t>(0x10b8f80u); }
    inline uint32_t u32_010b8f84() { return arena::lda<uint32_t>(0x10b8f84u); }
    inline uint32_t u32_010b8fe4() { return arena::lda<uint32_t>(0x10b8fe4u); }
    inline uint32_t u32_010b8fe8() { return arena::lda<uint32_t>(0x10b8fe8u); }
    inline uint32_t u32_010b90b8() { return arena::lda<uint32_t>(0x10b90b8u); }
    inline uint32_t u32_010b90bc() { return arena::lda<uint32_t>(0x10b90bcu); }
    inline uint32_t u32_010b92f4() { return arena::lda<uint32_t>(0x10b92f4u); }
    inline uint32_t u32_010b92f8() { return arena::lda<uint32_t>(0x10b92f8u); }
    inline uint32_t u32_010b9360() { return arena::lda<uint32_t>(0x10b9360u); }
    inline uint32_t u32_010b9364() { return arena::lda<uint32_t>(0x10b9364u); }
    inline uint32_t u32_010b95d8() { return arena::lda<uint32_t>(0x10b95d8u); }
    inline uint32_t u32_010b95dc() { return arena::lda<uint32_t>(0x10b95dcu); }
    inline uint32_t u32_010b9614() { return arena::lda<uint32_t>(0x10b9614u); }
    inline uint32_t u32_010b9644() { return arena::lda<uint32_t>(0x10b9644u); }
    inline uint32_t u32_010ba058() { return arena::lda<uint32_t>(0x10ba058u); }
    inline uint32_t u32_010ba05c() { return arena::lda<uint32_t>(0x10ba05cu); }
    inline uint32_t u32_010ba0d8() { return arena::lda<uint32_t>(0x10ba0d8u); }
    inline uint32_t u32_010ba0dc() { return arena::lda<uint32_t>(0x10ba0dcu); }
    inline uint32_t u32_010ba554() { return arena::lda<uint32_t>(0x10ba554u); }
    inline uint32_t u32_010ba558() { return arena::lda<uint32_t>(0x10ba558u); }
    inline uint32_t u32_010ba584() { return arena::lda<uint32_t>(0x10ba584u); }
    inline uint32_t u32_010ba58c() { return arena::lda<uint32_t>(0x10ba58cu); }
    inline uint32_t u32_010bb0c8() { return arena::lda<uint32_t>(0x10bb0c8u); }
    inline uint32_t u32_010bb0cc() { return arena::lda<uint32_t>(0x10bb0ccu); }
    inline uint32_t u32_010bb108() { return arena::lda<uint32_t>(0x10bb108u); }
    inline uint32_t u32_010bb10c() { return arena::lda<uint32_t>(0x10bb10cu); }
    inline uint32_t u32_010c17e0() { return arena::lda<uint32_t>(0x10c17e0u); }
    inline uint32_t u32_010c17e4() { return arena::lda<uint32_t>(0x10c17e4u); }
    inline uint32_t u32_010c17f8() { return arena::lda<uint32_t>(0x10c17f8u); }
    inline uint32_t u32_010c1800() { return arena::lda<uint32_t>(0x10c1800u); }
    inline uint32_t u32_010c9e58() { return arena::lda<uint32_t>(0x10c9e58u); }
    inline uint32_t u32_010c9e5c() { return arena::lda<uint32_t>(0x10c9e5cu); }
    inline uint32_t u32_010c9e98() { return arena::lda<uint32_t>(0x10c9e98u); }
    inline uint32_t u32_010c9e9c() { return arena::lda<uint32_t>(0x10c9e9cu); }
    inline uint32_t u32_010c9ef8() { return arena::lda<uint32_t>(0x10c9ef8u); }
    inline uint32_t u32_010c9efc() { return arena::lda<uint32_t>(0x10c9efcu); }
    inline uint32_t u32_010c9f00() { return arena::lda<uint32_t>(0x10c9f00u); }
    inline uint32_t u32_010c9f04() { return arena::lda<uint32_t>(0x10c9f04u); }
    inline uint32_t u32_010c9f08() { return arena::lda<uint32_t>(0x10c9f08u); }
    inline uint32_t u32_010c9f0c() { return arena::lda<uint32_t>(0x10c9f0cu); }
    inline uint32_t u32_010c9f10() { return arena::lda<uint32_t>(0x10c9f10u); }
    inline uint32_t u32_010c9f14() { return arena::lda<uint32_t>(0x10c9f14u); }
    inline uint32_t u32_010c9f18() { return arena::lda<uint32_t>(0x10c9f18u); }
    inline uint32_t u32_010c9f1c() { return arena::lda<uint32_t>(0x10c9f1cu); }
    inline uint32_t u32_010c9f20() { return arena::lda<uint32_t>(0x10c9f20u); }
    inline uint32_t u32_010c9f24() { return arena::lda<uint32_t>(0x10c9f24u); }
    inline uint32_t u32_010c9f28() { return arena::lda<uint32_t>(0x10c9f28u); }
    inline uint32_t u32_010c9f2c() { return arena::lda<uint32_t>(0x10c9f2cu); }
    inline uint32_t u32_010c9f30() { return arena::lda<uint32_t>(0x10c9f30u); }
    inline uint32_t u32_010c9f34() { return arena::lda<uint32_t>(0x10c9f34u); }
    inline uint32_t u32_010c9f38() { return arena::lda<uint32_t>(0x10c9f38u); }
    inline uint32_t u32_010c9f40() { return arena::lda<uint32_t>(0x10c9f40u); }
    inline uint32_t u32_010c9f44() { return arena::lda<uint32_t>(0x10c9f44u); }
    inline uint32_t u32_010c9f48() { return arena::lda<uint32_t>(0x10c9f48u); }
    inline uint32_t u32_010c9f4c() { return arena::lda<uint32_t>(0x10c9f4cu); }
    inline uint32_t u32_010c9f50() { return arena::lda<uint32_t>(0x10c9f50u); }
    inline uint32_t u32_010c9f54() { return arena::lda<uint32_t>(0x10c9f54u); }
    inline uint32_t u32_010c9f58() { return arena::lda<uint32_t>(0x10c9f58u); }
    inline uint32_t u32_010c9f5c() { return arena::lda<uint32_t>(0x10c9f5cu); }
    inline uint32_t u32_010c9f60() { return arena::lda<uint32_t>(0x10c9f60u); }
    inline uint32_t u32_010c9f64() { return arena::lda<uint32_t>(0x10c9f64u); }
    inline uint32_t u32_010c9f68() { return arena::lda<uint32_t>(0x10c9f68u); }
    inline uint32_t u32_010c9f6c() { return arena::lda<uint32_t>(0x10c9f6cu); }
    inline uint32_t u32_010c9f70() { return arena::lda<uint32_t>(0x10c9f70u); }
    inline uint32_t u32_010c9f74() { return arena::lda<uint32_t>(0x10c9f74u); }
    inline uint32_t u32_010c9f78() { return arena::lda<uint32_t>(0x10c9f78u); }
    inline uint32_t u32_010c9f7c() { return arena::lda<uint32_t>(0x10c9f7cu); }
    inline uint32_t u32_010c9f80() { return arena::lda<uint32_t>(0x10c9f80u); }
    inline uint32_t u32_010c9fb0() { return arena::lda<uint32_t>(0x10c9fb0u); }
    inline uint32_t u32_010c9fb4() { return arena::lda<uint32_t>(0x10c9fb4u); }
    inline uint32_t u32_010ca050() { return arena::lda<uint32_t>(0x10ca050u); }
    inline uint32_t u32_010ca054() { return arena::lda<uint32_t>(0x10ca054u); }
    inline uint32_t u32_010ca084() { return arena::lda<uint32_t>(0x10ca084u); }
    inline uint32_t u32_010ca088() { return arena::lda<uint32_t>(0x10ca088u); }
    inline uint32_t u32_010ca094() { return arena::lda<uint32_t>(0x10ca094u); }
    inline uint32_t u32_010ca098() { return arena::lda<uint32_t>(0x10ca098u); }
    inline uint32_t u32_010ca0a4() { return arena::lda<uint32_t>(0x10ca0a4u); }
    inline uint32_t u32_010ca0a8() { return arena::lda<uint32_t>(0x10ca0a8u); }
    inline uint32_t u32_010ca0b4() { return arena::lda<uint32_t>(0x10ca0b4u); }
    inline uint32_t u32_010ca0b8() { return arena::lda<uint32_t>(0x10ca0b8u); }
    inline uint32_t u32_010ca0c4() { return arena::lda<uint32_t>(0x10ca0c4u); }
    inline uint32_t u32_010ca0c8() { return arena::lda<uint32_t>(0x10ca0c8u); }
    inline uint32_t u32_010ca0d4() { return arena::lda<uint32_t>(0x10ca0d4u); }
    inline uint32_t u32_010ca0d8() { return arena::lda<uint32_t>(0x10ca0d8u); }
    inline uint32_t u32_010ca0e4() { return arena::lda<uint32_t>(0x10ca0e4u); }
    inline uint32_t u32_010ca0e8() { return arena::lda<uint32_t>(0x10ca0e8u); }
    inline uint32_t u32_010ca1c0() { return arena::lda<uint32_t>(0x10ca1c0u); }
    inline uint32_t u32_010ca1c8() { return arena::lda<uint32_t>(0x10ca1c8u); }
    inline uint32_t u32_010dcd54() { return arena::lda<uint32_t>(0x10dcd54u); }
    inline uint32_t u32_010dcd5c() { return arena::lda<uint32_t>(0x10dcd5cu); }
    inline uint32_t u32_010dcf14() { return arena::lda<uint32_t>(0x10dcf14u); }
    inline uint32_t u32_010dcf18() { return arena::lda<uint32_t>(0x10dcf18u); }
    inline uint32_t u32_010dcf2c() { return arena::lda<uint32_t>(0x10dcf2cu); }
    inline uint32_t u32_010dcf3c() { return arena::lda<uint32_t>(0x10dcf3cu); }
    inline uint32_t u32_010ebbc8() { return arena::lda<uint32_t>(0x10ebbc8u); }
    inline uint32_t u32_010ebbcc() { return arena::lda<uint32_t>(0x10ebbccu); }
    inline uint32_t u32_010ebc10() { return arena::lda<uint32_t>(0x10ebc10u); }
    inline uint32_t u32_010ebc14() { return arena::lda<uint32_t>(0x10ebc14u); }
    inline uint32_t u32_010ebcb8() { return arena::lda<uint32_t>(0x10ebcb8u); }
    inline uint32_t u32_010ebcbc() { return arena::lda<uint32_t>(0x10ebcbcu); }
    inline uint32_t u32_010ebd3c() { return arena::lda<uint32_t>(0x10ebd3cu); }
    inline uint32_t u32_010ebd40() { return arena::lda<uint32_t>(0x10ebd40u); }
    inline uint32_t u32_010ebd74() { return arena::lda<uint32_t>(0x10ebd74u); }
    inline uint32_t u32_010ebd94() { return arena::lda<uint32_t>(0x10ebd94u); }
    inline uint32_t u32_010ebd9c() { return arena::lda<uint32_t>(0x10ebd9cu); }
    inline uint32_t u32_010ee790() { return arena::lda<uint32_t>(0x10ee790u); }
    inline uint32_t u32_010ee794() { return arena::lda<uint32_t>(0x10ee794u); }
    inline uint32_t u32_010eec88() { return arena::lda<uint32_t>(0x10eec88u); }
    inline uint32_t u32_010eec8c() { return arena::lda<uint32_t>(0x10eec8cu); }
    inline uint32_t u32_010eecc8() { return arena::lda<uint32_t>(0x10eecc8u); }
    inline uint32_t u32_010eeccc() { return arena::lda<uint32_t>(0x10eecccu); }
    inline uint32_t u32_010f2e28() { return arena::lda<uint32_t>(0x10f2e28u); }
    inline uint32_t u32_010f2e2c() { return arena::lda<uint32_t>(0x10f2e2cu); }
    inline uint32_t u32_010f3068() { return arena::lda<uint32_t>(0x10f3068u); }
    inline uint32_t u32_010f3070() { return arena::lda<uint32_t>(0x10f3070u); }
    inline uint32_t u32_010faca8() { return arena::lda<uint32_t>(0x10faca8u); }
    inline uint32_t u32_010facb0() { return arena::lda<uint32_t>(0x10facb0u); }
    inline uint32_t u32_010fad38() { return arena::lda<uint32_t>(0x10fad38u); }
    inline uint32_t u32_010fad40() { return arena::lda<uint32_t>(0x10fad40u); }
    inline uint32_t u32_010fad80() { return arena::lda<uint32_t>(0x10fad80u); }
    inline uint32_t u32_010fad88() { return arena::lda<uint32_t>(0x10fad88u); }
    inline uint32_t u32_010fadc8() { return arena::lda<uint32_t>(0x10fadc8u); }
    inline uint32_t u32_010fadd0() { return arena::lda<uint32_t>(0x10fadd0u); }
    inline uint32_t u32_010fae7c() { return arena::lda<uint32_t>(0x10fae7cu); }
    inline uint32_t u32_010fae84() { return arena::lda<uint32_t>(0x10fae84u); }
    inline uint32_t u32_010fae88() { return arena::lda<uint32_t>(0x10fae88u); }
    inline uint32_t u32_010faec8() { return arena::lda<uint32_t>(0x10faec8u); }
    inline uint32_t u32_010faed0() { return arena::lda<uint32_t>(0x10faed0u); }
    inline uint32_t u32_010faf10() { return arena::lda<uint32_t>(0x10faf10u); }
    inline uint32_t u32_010faf18() { return arena::lda<uint32_t>(0x10faf18u); }
    inline uint32_t u32_010faf58() { return arena::lda<uint32_t>(0x10faf58u); }
    inline uint32_t u32_010faf60() { return arena::lda<uint32_t>(0x10faf60u); }
    inline uint32_t u32_010fc640() { return arena::lda<uint32_t>(0x10fc640u); }
    inline uint32_t u32_010fc644() { return arena::lda<uint32_t>(0x10fc644u); }
    inline uint32_t u32_010fc688() { return arena::lda<uint32_t>(0x10fc688u); }
    inline uint32_t u32_010fc68c() { return arena::lda<uint32_t>(0x10fc68cu); }
    inline uint32_t u32_010fc6cc() { return arena::lda<uint32_t>(0x10fc6ccu); }
    inline uint32_t u32_010fc6d0() { return arena::lda<uint32_t>(0x10fc6d0u); }
    inline uint32_t u32_010fd308() { return arena::lda<uint32_t>(0x10fd308u); }
    inline uint32_t u32_010fd30c() { return arena::lda<uint32_t>(0x10fd30cu); }
    inline uint32_t u32_010fd378() { return arena::lda<uint32_t>(0x10fd378u); }
    inline uint32_t u32_010fd37c() { return arena::lda<uint32_t>(0x10fd37cu); }
    inline uint32_t u32_010fd3e8() { return arena::lda<uint32_t>(0x10fd3e8u); }
    inline uint32_t u32_010fd3ec() { return arena::lda<uint32_t>(0x10fd3ecu); }
    inline uint32_t u32_010fd460() { return arena::lda<uint32_t>(0x10fd460u); }
    inline uint32_t u32_010fd464() { return arena::lda<uint32_t>(0x10fd464u); }
    inline uint32_t u32_010fd4f8() { return arena::lda<uint32_t>(0x10fd4f8u); }
    inline uint32_t u32_010fd4fc() { return arena::lda<uint32_t>(0x10fd4fcu); }
    inline uint32_t u32_010fdb38() { return arena::lda<uint32_t>(0x10fdb38u); }
    inline uint32_t u32_010fdb3c() { return arena::lda<uint32_t>(0x10fdb3cu); }
    inline uint32_t u32_0110096c() { return arena::lda<uint32_t>(0x110096cu); }
    inline uint32_t u32_01100970() { return arena::lda<uint32_t>(0x1100970u); }
    inline uint32_t u32_011009d0() { return arena::lda<uint32_t>(0x11009d0u); }
    inline uint32_t u32_011009d4() { return arena::lda<uint32_t>(0x11009d4u); }
    inline uint32_t u32_01100a40() { return arena::lda<uint32_t>(0x1100a40u); }
    inline uint32_t u32_01100a44() { return arena::lda<uint32_t>(0x1100a44u); }
    inline uint32_t u32_01100ab0() { return arena::lda<uint32_t>(0x1100ab0u); }
    inline uint32_t u32_01100ab4() { return arena::lda<uint32_t>(0x1100ab4u); }
    inline uint32_t u32_01100b20() { return arena::lda<uint32_t>(0x1100b20u); }
    inline uint32_t u32_01100b24() { return arena::lda<uint32_t>(0x1100b24u); }
    inline uint32_t u32_01100b90() { return arena::lda<uint32_t>(0x1100b90u); }
    inline uint32_t u32_01100b94() { return arena::lda<uint32_t>(0x1100b94u); }
    inline uint32_t u32_01100ca8() { return arena::lda<uint32_t>(0x1100ca8u); }
    inline uint32_t u32_01100cac() { return arena::lda<uint32_t>(0x1100cacu); }
    inline uint32_t u32_01100ce8() { return arena::lda<uint32_t>(0x1100ce8u); }
    inline uint32_t u32_01100cec() { return arena::lda<uint32_t>(0x1100cecu); }
    inline uint32_t u32_01100da8() { return arena::lda<uint32_t>(0x1100da8u); }
    inline uint32_t u32_01100dac() { return arena::lda<uint32_t>(0x1100dacu); }
    inline uint32_t u32_01100de8() { return arena::lda<uint32_t>(0x1100de8u); }
    inline uint32_t u32_01100dec() { return arena::lda<uint32_t>(0x1100decu); }
    inline uint32_t u32_01100ea8() { return arena::lda<uint32_t>(0x1100ea8u); }
    inline uint32_t u32_01100eac() { return arena::lda<uint32_t>(0x1100eacu); }
    inline uint32_t u32_01100ee8() { return arena::lda<uint32_t>(0x1100ee8u); }
    inline uint32_t u32_01100eec() { return arena::lda<uint32_t>(0x1100eecu); }
    inline uint32_t u32_01113ae8() { return arena::lda<uint32_t>(0x1113ae8u); }
    inline uint32_t u32_01113af0() { return arena::lda<uint32_t>(0x1113af0u); }
    inline uint32_t u32_01132fe0() { return arena::lda<uint32_t>(0x1132fe0u); }
    inline uint32_t u32_01132fe8() { return arena::lda<uint32_t>(0x1132fe8u); }
    inline uint32_t u32_01133018() { return arena::lda<uint32_t>(0x1133018u); }
    inline uint32_t u32_01133028() { return arena::lda<uint32_t>(0x1133028u); }
    inline uint32_t u32_01133108() { return arena::lda<uint32_t>(0x1133108u); }
    inline uint32_t u32_01133114() { return arena::lda<uint32_t>(0x1133114u); }
    inline uint32_t u32_01133228() { return arena::lda<uint32_t>(0x1133228u); }
    inline uint32_t u32_01133230() { return arena::lda<uint32_t>(0x1133230u); }
    inline uint32_t u32_0113325c() { return arena::lda<uint32_t>(0x113325cu); }
    inline uint32_t u32_01133270() { return arena::lda<uint32_t>(0x1133270u); }
    inline uint32_t u32_01133350() { return arena::lda<uint32_t>(0x1133350u); }
    inline uint32_t u32_0113335c() { return arena::lda<uint32_t>(0x113335cu); }
    inline uint32_t u32_01133e68() { return arena::lda<uint32_t>(0x1133e68u); }
    inline uint32_t u32_01133e6c() { return arena::lda<uint32_t>(0x1133e6cu); }
    inline uint32_t u32_01134598() { return arena::lda<uint32_t>(0x1134598u); }
    inline uint32_t u32_0113459c() { return arena::lda<uint32_t>(0x113459cu); }
    inline uint32_t u32_01134600() { return arena::lda<uint32_t>(0x1134600u); }
    inline uint32_t u32_01134604() { return arena::lda<uint32_t>(0x1134604u); }
    inline uint32_t u32_01135264() { return arena::lda<uint32_t>(0x1135264u); }
    inline uint32_t u32_01135270() { return arena::lda<uint32_t>(0x1135270u); }
    inline uint32_t u32_01135274() { return arena::lda<uint32_t>(0x1135274u); }
    inline uint32_t u32_01135280() { return arena::lda<uint32_t>(0x1135280u); }
    inline uint32_t u32_01135628() { return arena::lda<uint32_t>(0x1135628u); }
    inline uint32_t u32_01135634() { return arena::lda<uint32_t>(0x1135634u); }
    inline uint32_t u32_01135638() { return arena::lda<uint32_t>(0x1135638u); }
    inline uint32_t u32_01135644() { return arena::lda<uint32_t>(0x1135644u); }
    inline uint32_t u32_0113f950() { return arena::lda<uint32_t>(0x113f950u); }
    inline uint32_t u32_0113f954() { return arena::lda<uint32_t>(0x113f954u); }
    inline uint32_t u32_0113f97c() { return arena::lda<uint32_t>(0x113f97cu); }
    inline uint32_t u32_0113f9c8() { return arena::lda<uint32_t>(0x113f9c8u); }
    inline uint32_t u32_01141bd4() { return arena::lda<uint32_t>(0x1141bd4u); }
    inline uint32_t u32_01141bdc() { return arena::lda<uint32_t>(0x1141bdcu); }
    inline uint32_t u32_01141c48() { return arena::lda<uint32_t>(0x1141c48u); }
    inline uint32_t u32_01141c50() { return arena::lda<uint32_t>(0x1141c50u); }
    inline uint32_t u32_01146400() { return arena::lda<uint32_t>(0x1146400u); }
    inline uint32_t u32_01146404() { return arena::lda<uint32_t>(0x1146404u); }
    inline uint32_t u32_01146440() { return arena::lda<uint32_t>(0x1146440u); }
    inline uint32_t u32_01146444() { return arena::lda<uint32_t>(0x1146444u); }
    inline uint32_t u32_01158c08() { return arena::lda<uint32_t>(0x1158c08u); }
    inline uint32_t u32_01158c0c() { return arena::lda<uint32_t>(0x1158c0cu); }
    inline uint32_t u32_01161c14() { return arena::lda<uint32_t>(0x1161c14u); }
    inline uint32_t u32_01161c1c() { return arena::lda<uint32_t>(0x1161c1cu); }
    inline uint32_t u32_01161c20() { return arena::lda<uint32_t>(0x1161c20u); }
    inline uint32_t u32_01161c30() { return arena::lda<uint32_t>(0x1161c30u); }
    inline uint32_t u32_01162080() { return arena::lda<uint32_t>(0x1162080u); }
    inline uint32_t u32_01162084() { return arena::lda<uint32_t>(0x1162084u); }
    inline uint32_t u32_011620ac() { return arena::lda<uint32_t>(0x11620acu); }
    inline uint32_t u32_011620f8() { return arena::lda<uint32_t>(0x11620f8u); }
    inline uint32_t u32_01163d38() { return arena::lda<uint32_t>(0x1163d38u); }
    inline uint32_t u32_01163d3c() { return arena::lda<uint32_t>(0x1163d3cu); }
    inline uint32_t u32_01163d64() { return arena::lda<uint32_t>(0x1163d64u); }
    inline uint32_t u32_01163db0() { return arena::lda<uint32_t>(0x1163db0u); }
    inline uint32_t u32_01166da4() { return arena::lda<uint32_t>(0x1166da4u); }
    inline uint32_t u32_01166dac() { return arena::lda<uint32_t>(0x1166dacu); }
    inline uint32_t u32_01167180() { return arena::lda<uint32_t>(0x1167180u); }
    inline uint32_t u32_01167184() { return arena::lda<uint32_t>(0x1167184u); }
    inline uint32_t u32_011671c0() { return arena::lda<uint32_t>(0x11671c0u); }
    inline uint32_t u32_011671c4() { return arena::lda<uint32_t>(0x11671c4u); }
    inline uint32_t u32_011673f0() { return arena::lda<uint32_t>(0x11673f0u); }
    inline uint32_t u32_011673f4() { return arena::lda<uint32_t>(0x11673f4u); }
    inline uint32_t u32_01167438() { return arena::lda<uint32_t>(0x1167438u); }
    inline uint32_t u32_0116743c() { return arena::lda<uint32_t>(0x116743cu); }
    inline uint32_t u32_011674e8() { return arena::lda<uint32_t>(0x11674e8u); }
    inline uint32_t u32_011674ec() { return arena::lda<uint32_t>(0x11674ecu); }
    inline uint32_t u32_01167530() { return arena::lda<uint32_t>(0x1167530u); }
    inline uint32_t u32_01167534() { return arena::lda<uint32_t>(0x1167534u); }
    inline uint32_t u32_011675e8() { return arena::lda<uint32_t>(0x11675e8u); }
    inline uint32_t u32_011675ec() { return arena::lda<uint32_t>(0x11675ecu); }
    inline uint32_t u32_01167630() { return arena::lda<uint32_t>(0x1167630u); }
    inline uint32_t u32_01167634() { return arena::lda<uint32_t>(0x1167634u); }
    inline uint32_t u32_01167cc0() { return arena::lda<uint32_t>(0x1167cc0u); }
    inline uint32_t u32_01167cc4() { return arena::lda<uint32_t>(0x1167cc4u); }
    inline uint32_t u32_01167d00() { return arena::lda<uint32_t>(0x1167d00u); }
    inline uint32_t u32_01167d0c() { return arena::lda<uint32_t>(0x1167d0cu); }
    inline uint32_t u32_01167d18() { return arena::lda<uint32_t>(0x1167d18u); }
    inline uint32_t u32_01167d24() { return arena::lda<uint32_t>(0x1167d24u); }
    inline uint32_t u32_01167d3c() { return arena::lda<uint32_t>(0x1167d3cu); }
    inline uint32_t u32_01167d40() { return arena::lda<uint32_t>(0x1167d40u); }
    inline uint32_t u32_01167da4() { return arena::lda<uint32_t>(0x1167da4u); }
    inline uint32_t u32_01167da8() { return arena::lda<uint32_t>(0x1167da8u); }
    inline uint32_t u32_01167e1c() { return arena::lda<uint32_t>(0x1167e1cu); }
    inline uint32_t u32_01167e20() { return arena::lda<uint32_t>(0x1167e20u); }
    inline uint32_t u32_011692e0() { return arena::lda<uint32_t>(0x11692e0u); }
    inline uint32_t u32_011692e4() { return arena::lda<uint32_t>(0x11692e4u); }
    inline uint32_t u32_01169348() { return arena::lda<uint32_t>(0x1169348u); }
    inline uint32_t u32_0116934c() { return arena::lda<uint32_t>(0x116934cu); }
    inline void f32_01185cf0(float v) { arena::sta<uint32_t>(0x1185cf0u, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_01185cf4 = 0x1185cf4u;
    inline uint32_t u32_01185cf4() { return arena::lda<uint32_t>(k_u32_01185cf4); }
    inline void u32_01185cf4(uint32_t v) { arena::sta<uint32_t>(k_u32_01185cf4, v); }
    inline constexpr uint32_t k_f32_01185cf8 = 0x1185cf8u;
    inline float f32_01185cf8() { return z2f::flt(arena::lda<uint32_t>(k_f32_01185cf8)); }
    inline void f32_01185cf8(float v) { arena::sta<uint32_t>(k_f32_01185cf8, z2f::bits(v)); }
    inline void u32_01185cfc(uint32_t v) { arena::sta<uint32_t>(0x1185cfcu, v); }
    inline uint32_t u32_01186250() { return arena::lda<uint32_t>(0x1186250u); }
    inline constexpr uint32_t k_u32_01186290 = 0x1186290u;
    inline uint32_t u32_01186290() { return arena::lda<uint32_t>(k_u32_01186290); }
    inline void u32_01186290(uint32_t v) { arena::sta<uint32_t>(k_u32_01186290, v); }
    inline void u32_01186294(uint32_t v) { arena::sta<uint32_t>(0x1186294u, v); }
    inline void u32_01186298(uint32_t v) { arena::sta<uint32_t>(0x1186298u, v); }
    inline void f32_0118629c(float v) { arena::sta<uint32_t>(0x118629cu, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_011862f0 = 0x11862f0u;
    inline uint32_t u32_011862f0() { return arena::lda<uint32_t>(k_u32_011862f0); }
    inline void u32_011862f0(uint32_t v) { arena::sta<uint32_t>(k_u32_011862f0, v); }
    inline void u32_011862f4(uint32_t v) { arena::sta<uint32_t>(0x11862f4u, v); }
    inline constexpr uint32_t k_u32_01186320 = 0x1186320u;
    inline uint32_t u32_01186320() { return arena::lda<uint32_t>(k_u32_01186320); }
    inline void u32_01186320(uint32_t v) { arena::sta<uint32_t>(k_u32_01186320, v); }
    inline constexpr uint32_t k_f32_01186324 = 0x1186324u;
    inline float f32_01186324() { return z2f::flt(arena::lda<uint32_t>(k_f32_01186324)); }
    inline void f32_01186324(float v) { arena::sta<uint32_t>(k_f32_01186324, z2f::bits(v)); }
    inline void u32_0118632c(uint32_t v) { arena::sta<uint32_t>(0x118632cu, v); }
    inline void u32_01186330(uint32_t v) { arena::sta<uint32_t>(0x1186330u, v); }
    inline void u32_01186340(uint32_t v) { arena::sta<uint32_t>(0x1186340u, v); }
    inline void u32_01186344(uint32_t v) { arena::sta<uint32_t>(0x1186344u, v); }
    inline void u32_01186348(uint32_t v) { arena::sta<uint32_t>(0x1186348u, v); }
    inline void u32_01186350(uint32_t v) { arena::sta<uint32_t>(0x1186350u, v); }
    inline float f32_01186368() { return z2f::flt(arena::lda<uint32_t>(0x1186368u)); }
    inline constexpr uint32_t k_u32_01186390 = 0x1186390u;
    inline uint32_t u32_01186390() { return arena::lda<uint32_t>(k_u32_01186390); }
    inline void u32_01186390(uint32_t v) { arena::sta<uint32_t>(k_u32_01186390, v); }
    inline uint32_t u32_01186394() { return arena::lda<uint32_t>(0x1186394u); }
    inline void u32_011863a8(uint32_t v) { arena::sta<uint32_t>(0x11863a8u, v); }
    inline void u32_011863ac(uint32_t v) { arena::sta<uint32_t>(0x11863acu, v); }
    inline constexpr uint32_t k_u32_011863b0 = 0x11863b0u;
    inline uint32_t u32_011863b0() { return arena::lda<uint32_t>(k_u32_011863b0); }
    inline void u32_011863b0(uint32_t v) { arena::sta<uint32_t>(k_u32_011863b0, v); }
    inline void u32_011863b4(uint32_t v) { arena::sta<uint32_t>(0x11863b4u, v); }
    inline void u32_011863b8(uint32_t v) { arena::sta<uint32_t>(0x11863b8u, v); }
    inline void u32_011863bc(uint32_t v) { arena::sta<uint32_t>(0x11863bcu, v); }
    inline constexpr uint32_t k_u32_011863c0 = 0x11863c0u;
    inline uint32_t u32_011863c0() { return arena::lda<uint32_t>(k_u32_011863c0); }
    inline void u32_011863c0(uint32_t v) { arena::sta<uint32_t>(k_u32_011863c0, v); }
    inline constexpr uint32_t k_u32_011863c4 = 0x11863c4u;
    inline uint32_t u32_011863c4() { return arena::lda<uint32_t>(k_u32_011863c4); }
    inline void u32_011863c4(uint32_t v) { arena::sta<uint32_t>(k_u32_011863c4, v); }
    inline constexpr uint32_t k_u32_011863c8 = 0x11863c8u;
    inline uint32_t u32_011863c8() { return arena::lda<uint32_t>(k_u32_011863c8); }
    inline void u32_011863c8(uint32_t v) { arena::sta<uint32_t>(k_u32_011863c8, v); }
    inline void u32_011863ec(uint32_t v) { arena::sta<uint32_t>(0x11863ecu, v); }
    inline void u32_011863f0(uint32_t v) { arena::sta<uint32_t>(0x11863f0u, v); }
    inline void f32_01186420(float v) { arena::sta<uint32_t>(0x1186420u, z2f::bits(v)); }
    inline void f32_01186424(float v) { arena::sta<uint32_t>(0x1186424u, z2f::bits(v)); }
    inline void f32_01186428(float v) { arena::sta<uint32_t>(0x1186428u, z2f::bits(v)); }
    inline void f32_0118642c(float v) { arena::sta<uint32_t>(0x118642cu, z2f::bits(v)); }
    inline void f32_01186430(float v) { arena::sta<uint32_t>(0x1186430u, z2f::bits(v)); }
    inline void f32_01186434(float v) { arena::sta<uint32_t>(0x1186434u, z2f::bits(v)); }
    inline void f32_01186438(float v) { arena::sta<uint32_t>(0x1186438u, z2f::bits(v)); }
    inline void u32_0118643c(uint32_t v) { arena::sta<uint32_t>(0x118643cu, v); }
    inline constexpr uint32_t k_u64_01186540 = 0x1186540u;
    inline uint64_t u64_01186540() { return arena::lda<uint64_t>(k_u64_01186540); }
    inline void u64_01186540(uint64_t v) { arena::sta<uint64_t>(k_u64_01186540, v); }
    inline uint32_t u32_0118a580() { return arena::lda<uint32_t>(0x118a580u); }
    inline void f32_0118a584(float v) { arena::sta<uint32_t>(0x118a584u, z2f::bits(v)); }
    inline void u32_0118b740(uint32_t v) { arena::sta<uint32_t>(0x118b740u, v); }
    inline void u32_0118b8c4(uint32_t v) { arena::sta<uint32_t>(0x118b8c4u, v); }
    inline void u32_0118b8c8(uint32_t v) { arena::sta<uint32_t>(0x118b8c8u, v); }
    inline void u32_0118b8dc(uint32_t v) { arena::sta<uint32_t>(0x118b8dcu, v); }
    inline void u32_0118b8e0(uint32_t v) { arena::sta<uint32_t>(0x118b8e0u, v); }
    inline void u32_0118b8e4(uint32_t v) { arena::sta<uint32_t>(0x118b8e4u, v); }
    inline void f32_0118b8e8(float v) { arena::sta<uint32_t>(0x118b8e8u, z2f::bits(v)); }
    inline void f32_0118b8ec(float v) { arena::sta<uint32_t>(0x118b8ecu, z2f::bits(v)); }
    inline void u32_0118b8f0(uint32_t v) { arena::sta<uint32_t>(0x118b8f0u, v); }
    inline void f32_0118b990(float v) { arena::sta<uint32_t>(0x118b990u, z2f::bits(v)); }
    inline void f32_0118b994(float v) { arena::sta<uint32_t>(0x118b994u, z2f::bits(v)); }
    inline void f32_0118b998(float v) { arena::sta<uint32_t>(0x118b998u, z2f::bits(v)); }
    inline void f32_0118b99c(float v) { arena::sta<uint32_t>(0x118b99cu, z2f::bits(v)); }
    inline void u32_0118b9a0(uint32_t v) { arena::sta<uint32_t>(0x118b9a0u, v); }
    inline void u32_0118ba50(uint32_t v) { arena::sta<uint32_t>(0x118ba50u, v); }
    inline void f32_0118ba60(float v) { arena::sta<uint32_t>(0x118ba60u, z2f::bits(v)); }
    inline uint32_t u32_0118bfc8() { return arena::lda<uint32_t>(0x118bfc8u); }
    inline uint32_t u32_0118bfcc() { return arena::lda<uint32_t>(0x118bfccu); }
    inline void u32_0118bfd4(uint32_t v) { arena::sta<uint32_t>(0x118bfd4u, v); }
    inline uint32_t u32_0118bff4() { return arena::lda<uint32_t>(0x118bff4u); }
    inline void u32_0118c084(uint32_t v) { arena::sta<uint32_t>(0x118c084u, v); }
    inline uint32_t u32_0118c184() { return arena::lda<uint32_t>(0x118c184u); }
    inline void u32_0118c450(uint32_t v) { arena::sta<uint32_t>(0x118c450u, v); }
    inline constexpr uint32_t k_u32_0118c464 = 0x118c464u;
    inline uint32_t u32_0118c464() { return arena::lda<uint32_t>(k_u32_0118c464); }
    inline void u32_0118c464(uint32_t v) { arena::sta<uint32_t>(k_u32_0118c464, v); }
    inline constexpr uint32_t k_u32_0118c468 = 0x118c468u;
    inline uint32_t u32_0118c468() { return arena::lda<uint32_t>(k_u32_0118c468); }
    inline void u32_0118c468(uint32_t v) { arena::sta<uint32_t>(k_u32_0118c468, v); }
    inline float f32_0118c470() { return z2f::flt(arena::lda<uint32_t>(0x118c470u)); }
    inline float f32_0118c474() { return z2f::flt(arena::lda<uint32_t>(0x118c474u)); }
    inline constexpr uint32_t k_f32_0118c480 = 0x118c480u;
    inline float f32_0118c480() { return z2f::flt(arena::lda<uint32_t>(k_f32_0118c480)); }
    inline void f32_0118c480(float v) { arena::sta<uint32_t>(k_f32_0118c480, z2f::bits(v)); }
    inline uint8_t u8_0118c4d0() { return arena::lda<uint8_t>(0x118c4d0u); }
    inline uint8_t u8_0118c4d1() { return arena::lda<uint8_t>(0x118c4d1u); }
    inline uint8_t u8_0118c4d2() { return arena::lda<uint8_t>(0x118c4d2u); }
    inline uint32_t u32_0118c9e0() { return arena::lda<uint32_t>(0x118c9e0u); }
    inline uint32_t u32_0118c9ec() { return arena::lda<uint32_t>(0x118c9ecu); }
    inline void u32_0118c9f0(uint32_t v) { arena::sta<uint32_t>(0x118c9f0u, v); }
    inline void u32_0118ca00(uint32_t v) { arena::sta<uint32_t>(0x118ca00u, v); }
    inline void u32_0118ca04(uint32_t v) { arena::sta<uint32_t>(0x118ca04u, v); }
    inline void f32_0118ca20(float v) { arena::sta<uint32_t>(0x118ca20u, z2f::bits(v)); }
    inline void f32_0118ca28(float v) { arena::sta<uint32_t>(0x118ca28u, z2f::bits(v)); }
    inline uint32_t u32_0118caa8() { return arena::lda<uint32_t>(0x118caa8u); }
    inline constexpr uint32_t k_u16_0118caf0 = 0x118caf0u;
    inline uint16_t u16_0118caf0() { return arena::lda<uint16_t>(k_u16_0118caf0); }
    inline void u16_0118caf0(uint16_t v) { arena::sta<uint16_t>(k_u16_0118caf0, v); }
    inline constexpr uint32_t k_u32_0118caf8 = 0x118caf8u;
    inline uint32_t u32_0118caf8() { return arena::lda<uint32_t>(k_u32_0118caf8); }
    inline void u32_0118caf8(uint32_t v) { arena::sta<uint32_t>(k_u32_0118caf8, v); }
    inline constexpr uint32_t k_u32_0118cb10 = 0x118cb10u;
    inline uint32_t u32_0118cb10() { return arena::lda<uint32_t>(k_u32_0118cb10); }
    inline void u32_0118cb10(uint32_t v) { arena::sta<uint32_t>(k_u32_0118cb10, v); }
    inline uint32_t u32_0118cb14() { return arena::lda<uint32_t>(0x118cb14u); }
    inline constexpr uint32_t k_u32_0118cb20 = 0x118cb20u;
    inline uint32_t u32_0118cb20() { return arena::lda<uint32_t>(k_u32_0118cb20); }
    inline void u32_0118cb20(uint32_t v) { arena::sta<uint32_t>(k_u32_0118cb20, v); }
    inline void u32_0118cce8(uint32_t v) { arena::sta<uint32_t>(0x118cce8u, v); }
    inline void u32_0118cd80(uint32_t v) { arena::sta<uint32_t>(0x118cd80u, v); }
    inline void u32_0118cd84(uint32_t v) { arena::sta<uint32_t>(0x118cd84u, v); }
    inline constexpr uint32_t k_u32_0118cd88 = 0x118cd88u;
    inline uint32_t u32_0118cd88() { return arena::lda<uint32_t>(k_u32_0118cd88); }
    inline void u32_0118cd88(uint32_t v) { arena::sta<uint32_t>(k_u32_0118cd88, v); }
    inline void u32_0118ce00(uint32_t v) { arena::sta<uint32_t>(0x118ce00u, v); }
    inline void u32_0118ce10(uint32_t v) { arena::sta<uint32_t>(0x118ce10u, v); }
    inline void u32_0118ce90(uint32_t v) { arena::sta<uint32_t>(0x118ce90u, v); }
    inline uint64_t u64_0118cf90() { return arena::lda<uint64_t>(0x118cf90u); }
    inline uint64_t u64_0118cf98() { return arena::lda<uint64_t>(0x118cf98u); }
    inline uint64_t u64_0118cfa0() { return arena::lda<uint64_t>(0x118cfa0u); }
    inline uint64_t u64_0118cfa8() { return arena::lda<uint64_t>(0x118cfa8u); }
    inline uint64_t u64_0118cfb0() { return arena::lda<uint64_t>(0x118cfb0u); }
    inline uint64_t u64_0118cfb8() { return arena::lda<uint64_t>(0x118cfb8u); }
    inline uint64_t u64_0118cfc0() { return arena::lda<uint64_t>(0x118cfc0u); }
    inline uint64_t u64_0118cfc8() { return arena::lda<uint64_t>(0x118cfc8u); }
    inline uint32_t u32_0118cfe8() { return arena::lda<uint32_t>(0x118cfe8u); }
    inline float f32_0118d618() { return z2f::flt(arena::lda<uint32_t>(0x118d618u)); }
    inline constexpr uint32_t k_u32_0118d620 = 0x118d620u;
    inline uint32_t u32_0118d620() { return arena::lda<uint32_t>(k_u32_0118d620); }
    inline void u32_0118d620(uint32_t v) { arena::sta<uint32_t>(k_u32_0118d620, v); }
    inline constexpr uint32_t k_u32_0118d624 = 0x118d624u;
    inline uint32_t u32_0118d624() { return arena::lda<uint32_t>(k_u32_0118d624); }
    inline void u32_0118d624(uint32_t v) { arena::sta<uint32_t>(k_u32_0118d624, v); }
    inline constexpr uint32_t k_u32_0118d628 = 0x118d628u;
    inline uint32_t u32_0118d628() { return arena::lda<uint32_t>(k_u32_0118d628); }
    inline void u32_0118d628(uint32_t v) { arena::sta<uint32_t>(k_u32_0118d628, v); }
    inline uint32_t u32_0118d680() { return arena::lda<uint32_t>(0x118d680u); }
    inline uint32_t u32_0118d688() { return arena::lda<uint32_t>(0x118d688u); }
    inline uint32_t u32_0118e620() { return arena::lda<uint32_t>(0x118e620u); }
    inline void u32_0118f5b0(uint32_t v) { arena::sta<uint32_t>(0x118f5b0u, v); }
    inline void u32_0118f630(uint32_t v) { arena::sta<uint32_t>(0x118f630u, v); }
    inline constexpr uint32_t k_u32_0118f634 = 0x118f634u;
    inline uint32_t u32_0118f634() { return arena::lda<uint32_t>(k_u32_0118f634); }
    inline void u32_0118f634(uint32_t v) { arena::sta<uint32_t>(k_u32_0118f634, v); }
    inline void u32_0118fa90(uint32_t v) { arena::sta<uint32_t>(0x118fa90u, v); }
    inline constexpr uint32_t k_u32_0118fa94 = 0x118fa94u;
    inline uint32_t u32_0118fa94() { return arena::lda<uint32_t>(k_u32_0118fa94); }
    inline void u32_0118fa94(uint32_t v) { arena::sta<uint32_t>(k_u32_0118fa94, v); }
    inline constexpr uint32_t k_f32_0118faa0 = 0x118faa0u;
    inline float f32_0118faa0() { return z2f::flt(arena::lda<uint32_t>(k_f32_0118faa0)); }
    inline void f32_0118faa0(float v) { arena::sta<uint32_t>(k_f32_0118faa0, z2f::bits(v)); }
    inline float f32_0118faa4() { return z2f::flt(arena::lda<uint32_t>(0x118faa4u)); }
    inline void u32_0118fab0(uint32_t v) { arena::sta<uint32_t>(0x118fab0u, v); }
    inline void u32_0118fab4(uint32_t v) { arena::sta<uint32_t>(0x118fab4u, v); }
    inline constexpr uint32_t k_u32_0118fab8 = 0x118fab8u;
    inline uint32_t u32_0118fab8() { return arena::lda<uint32_t>(k_u32_0118fab8); }
    inline void u32_0118fab8(uint32_t v) { arena::sta<uint32_t>(k_u32_0118fab8, v); }
    inline void u32_0118fac0(uint32_t v) { arena::sta<uint32_t>(0x118fac0u, v); }
    inline void u32_0118fac4(uint32_t v) { arena::sta<uint32_t>(0x118fac4u, v); }
    inline void u32_0118fac8(uint32_t v) { arena::sta<uint32_t>(0x118fac8u, v); }
    inline void u32_0118facc(uint32_t v) { arena::sta<uint32_t>(0x118faccu, v); }
    inline void u32_0118faf8(uint32_t v) { arena::sta<uint32_t>(0x118faf8u, v); }
    inline void u32_0118fb04(uint32_t v) { arena::sta<uint32_t>(0x118fb04u, v); }
    inline constexpr uint32_t k_u32_0118fb08 = 0x118fb08u;
    inline uint32_t u32_0118fb08() { return arena::lda<uint32_t>(k_u32_0118fb08); }
    inline void u32_0118fb08(uint32_t v) { arena::sta<uint32_t>(k_u32_0118fb08, v); }
    inline uint32_t u32_0118fb0c() { return arena::lda<uint32_t>(0x118fb0cu); }
    inline constexpr uint32_t k_u32_0118fd18 = 0x118fd18u;
    inline uint32_t u32_0118fd18() { return arena::lda<uint32_t>(k_u32_0118fd18); }
    inline void u32_0118fd18(uint32_t v) { arena::sta<uint32_t>(k_u32_0118fd18, v); }
    inline void u32_0118fd7c(uint32_t v) { arena::sta<uint32_t>(0x118fd7cu, v); }
    inline void u32_0118fe14(uint32_t v) { arena::sta<uint32_t>(0x118fe14u, v); }
    inline uint32_t u32_0118fe20() { return arena::lda<uint32_t>(0x118fe20u); }
    inline void u32_0118fe30(uint32_t v) { arena::sta<uint32_t>(0x118fe30u, v); }
    inline uint32_t u32_0118fe40() { return arena::lda<uint32_t>(0x118fe40u); }
    inline uint32_t u32_0118fe44() { return arena::lda<uint32_t>(0x118fe44u); }
    inline uint32_t u32_0118fe48() { return arena::lda<uint32_t>(0x118fe48u); }
    inline constexpr uint32_t k_u32_0118fe4c = 0x118fe4cu;
    inline uint32_t u32_0118fe4c() { return arena::lda<uint32_t>(k_u32_0118fe4c); }
    inline void u32_0118fe4c(uint32_t v) { arena::sta<uint32_t>(k_u32_0118fe4c, v); }
    inline constexpr uint32_t k_u32_0118fe50 = 0x118fe50u;
    inline uint32_t u32_0118fe50() { return arena::lda<uint32_t>(k_u32_0118fe50); }
    inline void u32_0118fe50(uint32_t v) { arena::sta<uint32_t>(k_u32_0118fe50, v); }
    inline float f32_0118fe64() { return z2f::flt(arena::lda<uint32_t>(0x118fe64u)); }
    inline constexpr uint32_t k_f32_0118fe68 = 0x118fe68u;
    inline float f32_0118fe68() { return z2f::flt(arena::lda<uint32_t>(k_f32_0118fe68)); }
    inline void f32_0118fe68(float v) { arena::sta<uint32_t>(k_f32_0118fe68, z2f::bits(v)); }
    inline float f32_0118fe6c() { return z2f::flt(arena::lda<uint32_t>(0x118fe6cu)); }
    inline void u32_0118fe70(uint32_t v) { arena::sta<uint32_t>(0x118fe70u, v); }
    inline void u32_0118fe74(uint32_t v) { arena::sta<uint32_t>(0x118fe74u, v); }
    inline constexpr uint32_t k_u32_0118fe78 = 0x118fe78u;
    inline uint32_t u32_0118fe78() { return arena::lda<uint32_t>(k_u32_0118fe78); }
    inline void u32_0118fe78(uint32_t v) { arena::sta<uint32_t>(k_u32_0118fe78, v); }
    inline void u32_0118fe80(uint32_t v) { arena::sta<uint32_t>(0x118fe80u, v); }
    inline uint32_t u32_0118fe88() { return arena::lda<uint32_t>(0x118fe88u); }
    inline uint32_t u32_0118fe90() { return arena::lda<uint32_t>(0x118fe90u); }
    inline float f32_01191690() { return z2f::flt(arena::lda<uint32_t>(0x1191690u)); }
    inline uint64_t u64_01196a80() { return arena::lda<uint64_t>(0x1196a80u); }
    inline uint64_t u64_01196a88() { return arena::lda<uint64_t>(0x1196a88u); }
    inline void u32_011df438(uint32_t v) { arena::sta<uint32_t>(0x11df438u, v); }
    inline constexpr uint32_t k_u32_011df45c = 0x11df45cu;
    inline uint32_t u32_011df45c() { return arena::lda<uint32_t>(k_u32_011df45c); }
    inline void u32_011df45c(uint32_t v) { arena::sta<uint32_t>(k_u32_011df45c, v); }
    inline constexpr uint32_t k_u32_011df480 = 0x11df480u;
    inline uint32_t u32_011df480() { return arena::lda<uint32_t>(k_u32_011df480); }
    inline void u32_011df480(uint32_t v) { arena::sta<uint32_t>(k_u32_011df480, v); }
    inline void u32_011df744(uint32_t v) { arena::sta<uint32_t>(0x11df744u, v); }
    inline constexpr uint32_t k_u8_011e0058 = 0x11e0058u;
    inline uint8_t u8_011e0058() { return arena::lda<uint8_t>(k_u8_011e0058); }
    inline void u8_011e0058(uint8_t v) { arena::sta<uint8_t>(k_u8_011e0058, v); }
    inline constexpr uint32_t k_u64_011e0058 = 0x11e0058u;
    inline uint64_t u64_011e0058() { return arena::lda<uint64_t>(k_u64_011e0058); }
    inline void u64_011e0058(uint64_t v) { arena::sta<uint64_t>(k_u64_011e0058, v); }
    inline constexpr uint32_t k_u8_011e0063 = 0x11e0063u;
    inline uint8_t u8_011e0063() { return arena::lda<uint8_t>(k_u8_011e0063); }
    inline void u8_011e0063(uint8_t v) { arena::sta<uint8_t>(k_u8_011e0063, v); }
    inline constexpr uint32_t k_u32_011e006c = 0x11e006cu;
    inline uint32_t u32_011e006c() { return arena::lda<uint32_t>(k_u32_011e006c); }
    inline void u32_011e006c(uint32_t v) { arena::sta<uint32_t>(k_u32_011e006c, v); }
    inline void u32_011e0070(uint32_t v) { arena::sta<uint32_t>(0x11e0070u, v); }
    inline constexpr uint32_t k_u32_011e0074 = 0x11e0074u;
    inline uint32_t u32_011e0074() { return arena::lda<uint32_t>(k_u32_011e0074); }
    inline void u32_011e0074(uint32_t v) { arena::sta<uint32_t>(k_u32_011e0074, v); }
    inline uint32_t u32_011e0078() { return arena::lda<uint32_t>(0x11e0078u); }
    inline constexpr uint32_t k_u32_011e007c = 0x11e007cu;
    inline uint32_t u32_011e007c() { return arena::lda<uint32_t>(k_u32_011e007c); }
    inline void u32_011e007c(uint32_t v) { arena::sta<uint32_t>(k_u32_011e007c, v); }
    inline constexpr uint32_t k_u64_011e0080 = 0x11e0080u;
    inline uint64_t u64_011e0080() { return arena::lda<uint64_t>(k_u64_011e0080); }
    inline void u64_011e0080(uint64_t v) { arena::sta<uint64_t>(k_u64_011e0080, v); }
    inline void u32_011e0150(uint32_t v) { arena::sta<uint32_t>(0x11e0150u, v); }
    inline void u32_011e0154(uint32_t v) { arena::sta<uint32_t>(0x11e0154u, v); }
    inline uint32_t u32_011e3ea0() { return arena::lda<uint32_t>(0x11e3ea0u); }
    inline uint32_t u32_011e3ea4() { return arena::lda<uint32_t>(0x11e3ea4u); }
    inline constexpr uint32_t k_u32_011e3ed0 = 0x11e3ed0u;
    inline uint32_t u32_011e3ed0() { return arena::lda<uint32_t>(k_u32_011e3ed0); }
    inline void u32_011e3ed0(uint32_t v) { arena::sta<uint32_t>(k_u32_011e3ed0, v); }
    inline void u32_011e3ed4(uint32_t v) { arena::sta<uint32_t>(0x11e3ed4u, v); }
    inline void f32_011e3ed8(float v) { arena::sta<uint32_t>(0x11e3ed8u, z2f::bits(v)); }
    inline float f32_011e3ee0() { return z2f::flt(arena::lda<uint32_t>(0x11e3ee0u)); }
    inline float f32_011e3ee4() { return z2f::flt(arena::lda<uint32_t>(0x11e3ee4u)); }
    inline constexpr uint32_t k_f32_011e3ee8 = 0x11e3ee8u;
    inline float f32_011e3ee8() { return z2f::flt(arena::lda<uint32_t>(k_f32_011e3ee8)); }
    inline void f32_011e3ee8(float v) { arena::sta<uint32_t>(k_f32_011e3ee8, z2f::bits(v)); }
    inline void u32_011e3ee8(uint32_t v) { arena::sta<uint32_t>(0x11e3ee8u, v); }
    inline constexpr uint32_t k_f32_011e3eec = 0x11e3eecu;
    inline float f32_011e3eec() { return z2f::flt(arena::lda<uint32_t>(k_f32_011e3eec)); }
    inline void f32_011e3eec(float v) { arena::sta<uint32_t>(k_f32_011e3eec, z2f::bits(v)); }
    inline uint32_t u32_011e40a0() { return arena::lda<uint32_t>(0x11e40a0u); }
    inline void u32_011e40a8(uint32_t v) { arena::sta<uint32_t>(0x11e40a8u, v); }
    inline constexpr uint32_t k_u32_011e41c0 = 0x11e41c0u;
    inline uint32_t u32_011e41c0() { return arena::lda<uint32_t>(k_u32_011e41c0); }
    inline void u32_011e41c0(uint32_t v) { arena::sta<uint32_t>(k_u32_011e41c0, v); }
    inline uint32_t u32_011e56d4() { return arena::lda<uint32_t>(0x11e56d4u); }
    inline void u32_011e5db8(uint32_t v) { arena::sta<uint32_t>(0x11e5db8u, v); }
    inline float f32_011e5e10() { return z2f::flt(arena::lda<uint32_t>(0x11e5e10u)); }
    inline constexpr uint32_t k_u32_011e5e40 = 0x11e5e40u;
    inline uint32_t u32_011e5e40() { return arena::lda<uint32_t>(k_u32_011e5e40); }
    inline void u32_011e5e40(uint32_t v) { arena::sta<uint32_t>(k_u32_011e5e40, v); }
    inline constexpr uint32_t k_u32_011e6248 = 0x11e6248u;
    inline uint32_t u32_011e6248() { return arena::lda<uint32_t>(k_u32_011e6248); }
    inline void u32_011e6248(uint32_t v) { arena::sta<uint32_t>(k_u32_011e6248, v); }
    inline void u32_011e7020(uint32_t v) { arena::sta<uint32_t>(0x11e7020u, v); }
    inline void f32_011e7024(float v) { arena::sta<uint32_t>(0x11e7024u, z2f::bits(v)); }
    inline float f32_011e70e0() { return z2f::flt(arena::lda<uint32_t>(0x11e70e0u)); }
    inline uint32_t u32_011e70e4() { return arena::lda<uint32_t>(0x11e70e4u); }
    inline void u32_011e70e8(uint32_t v) { arena::sta<uint32_t>(0x11e70e8u, v); }
    inline void u32_011e70ec(uint32_t v) { arena::sta<uint32_t>(0x11e70ecu, v); }
    inline void u32_011e70f0(uint32_t v) { arena::sta<uint32_t>(0x11e70f0u, v); }
    inline void u32_011e70f4(uint32_t v) { arena::sta<uint32_t>(0x11e70f4u, v); }
    inline void u32_011e70f8(uint32_t v) { arena::sta<uint32_t>(0x11e70f8u, v); }
    inline void u32_011e70fc(uint32_t v) { arena::sta<uint32_t>(0x11e70fcu, v); }
    inline void u32_011e7100(uint32_t v) { arena::sta<uint32_t>(0x11e7100u, v); }
    inline void u32_011e7104(uint32_t v) { arena::sta<uint32_t>(0x11e7104u, v); }
    inline void u32_011e7108(uint32_t v) { arena::sta<uint32_t>(0x11e7108u, v); }
    inline void u32_011e710c(uint32_t v) { arena::sta<uint32_t>(0x11e710cu, v); }
    inline void u32_011e7110(uint32_t v) { arena::sta<uint32_t>(0x11e7110u, v); }
    inline void u32_011e7114(uint32_t v) { arena::sta<uint32_t>(0x11e7114u, v); }
    inline void u32_011e7118(uint32_t v) { arena::sta<uint32_t>(0x11e7118u, v); }
    inline void u32_011e711c(uint32_t v) { arena::sta<uint32_t>(0x11e711cu, v); }
    inline void u32_011e7120(uint32_t v) { arena::sta<uint32_t>(0x11e7120u, v); }
    inline void u32_011f851c(uint32_t v) { arena::sta<uint32_t>(0x11f851cu, v); }
    inline void u32_011f8520(uint32_t v) { arena::sta<uint32_t>(0x11f8520u, v); }
    inline void u32_011f8608(uint32_t v) { arena::sta<uint32_t>(0x11f8608u, v); }
    inline void f32_011f860c(float v) { arena::sta<uint32_t>(0x11f860cu, z2f::bits(v)); }
    inline void f32_011f8610(float v) { arena::sta<uint32_t>(0x11f8610u, z2f::bits(v)); }
    inline void f32_011f8614(float v) { arena::sta<uint32_t>(0x11f8614u, z2f::bits(v)); }
    inline void f32_011f8618(float v) { arena::sta<uint32_t>(0x11f8618u, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_011fb600 = 0x11fb600u;
    inline uint32_t u32_011fb600() { return arena::lda<uint32_t>(k_u32_011fb600); }
    inline void u32_011fb600(uint32_t v) { arena::sta<uint32_t>(k_u32_011fb600, v); }
    inline uint32_t u32_011fb604() { return arena::lda<uint32_t>(0x11fb604u); }
    inline constexpr uint32_t k_u32_011fbcc0 = 0x11fbcc0u;
    inline uint32_t u32_011fbcc0() { return arena::lda<uint32_t>(k_u32_011fbcc0); }
    inline void u32_011fbcc0(uint32_t v) { arena::sta<uint32_t>(k_u32_011fbcc0, v); }
    inline constexpr uint32_t k_u32_011fbcc4 = 0x11fbcc4u;
    inline uint32_t u32_011fbcc4() { return arena::lda<uint32_t>(k_u32_011fbcc4); }
    inline void u32_011fbcc4(uint32_t v) { arena::sta<uint32_t>(k_u32_011fbcc4, v); }
    inline uint32_t u32_0120132c() { return arena::lda<uint32_t>(0x120132cu); }
    inline constexpr uint32_t k_u32_01201350 = 0x1201350u;
    inline uint32_t u32_01201350() { return arena::lda<uint32_t>(k_u32_01201350); }
    inline void u32_01201350(uint32_t v) { arena::sta<uint32_t>(k_u32_01201350, v); }
    inline constexpr uint32_t k_u32_01201354 = 0x1201354u;
    inline uint32_t u32_01201354() { return arena::lda<uint32_t>(k_u32_01201354); }
    inline void u32_01201354(uint32_t v) { arena::sta<uint32_t>(k_u32_01201354, v); }
    inline void f32_0120142c(float v) { arena::sta<uint32_t>(0x120142cu, z2f::bits(v)); }
    inline uint32_t u32_01214754() { return arena::lda<uint32_t>(0x1214754u); }
    inline constexpr uint32_t k_f32_012147b4 = 0x12147b4u;
    inline float f32_012147b4() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147b4)); }
    inline void f32_012147b4(float v) { arena::sta<uint32_t>(k_f32_012147b4, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_012147b8 = 0x12147b8u;
    inline float f32_012147b8() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147b8)); }
    inline void f32_012147b8(float v) { arena::sta<uint32_t>(k_f32_012147b8, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_012147bc = 0x12147bcu;
    inline float f32_012147bc() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147bc)); }
    inline void f32_012147bc(float v) { arena::sta<uint32_t>(k_f32_012147bc, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_012147c0 = 0x12147c0u;
    inline float f32_012147c0() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147c0)); }
    inline void f32_012147c0(float v) { arena::sta<uint32_t>(k_f32_012147c0, z2f::bits(v)); }
    inline void f32_012147c4(float v) { arena::sta<uint32_t>(0x12147c4u, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_012147c8 = 0x12147c8u;
    inline uint32_t u32_012147c8() { return arena::lda<uint32_t>(k_u32_012147c8); }
    inline void u32_012147c8(uint32_t v) { arena::sta<uint32_t>(k_u32_012147c8, v); }
    inline constexpr uint32_t k_u32_012147cc = 0x12147ccu;
    inline uint32_t u32_012147cc() { return arena::lda<uint32_t>(k_u32_012147cc); }
    inline void u32_012147cc(uint32_t v) { arena::sta<uint32_t>(k_u32_012147cc, v); }
    inline constexpr uint32_t k_u32_012147d0 = 0x12147d0u;
    inline uint32_t u32_012147d0() { return arena::lda<uint32_t>(k_u32_012147d0); }
    inline void u32_012147d0(uint32_t v) { arena::sta<uint32_t>(k_u32_012147d0, v); }
    inline constexpr uint32_t k_u32_012147d4 = 0x12147d4u;
    inline uint32_t u32_012147d4() { return arena::lda<uint32_t>(k_u32_012147d4); }
    inline void u32_012147d4(uint32_t v) { arena::sta<uint32_t>(k_u32_012147d4, v); }
    inline constexpr uint32_t k_u32_012147d8 = 0x12147d8u;
    inline uint32_t u32_012147d8() { return arena::lda<uint32_t>(k_u32_012147d8); }
    inline void u32_012147d8(uint32_t v) { arena::sta<uint32_t>(k_u32_012147d8, v); }
    inline constexpr uint32_t k_f32_012147dc = 0x12147dcu;
    inline float f32_012147dc() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147dc)); }
    inline void f32_012147dc(float v) { arena::sta<uint32_t>(k_f32_012147dc, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_012147e0 = 0x12147e0u;
    inline float f32_012147e0() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147e0)); }
    inline void f32_012147e0(float v) { arena::sta<uint32_t>(k_f32_012147e0, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_012147e4 = 0x12147e4u;
    inline float f32_012147e4() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147e4)); }
    inline void f32_012147e4(float v) { arena::sta<uint32_t>(k_f32_012147e4, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_012147e8 = 0x12147e8u;
    inline float f32_012147e8() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147e8)); }
    inline void f32_012147e8(float v) { arena::sta<uint32_t>(k_f32_012147e8, z2f::bits(v)); }
    inline float f32_012147ec() { return z2f::flt(arena::lda<uint32_t>(0x12147ecu)); }
    inline void f32_012147f0(float v) { arena::sta<uint32_t>(0x12147f0u, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_012147f0 = 0x12147f0u;
    inline uint32_t u32_012147f0() { return arena::lda<uint32_t>(k_u32_012147f0); }
    inline void u32_012147f0(uint32_t v) { arena::sta<uint32_t>(k_u32_012147f0, v); }
    inline constexpr uint32_t k_f32_012147f4 = 0x12147f4u;
    inline float f32_012147f4() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147f4)); }
    inline void f32_012147f4(float v) { arena::sta<uint32_t>(k_f32_012147f4, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_012147f4 = 0x12147f4u;
    inline uint32_t u32_012147f4() { return arena::lda<uint32_t>(k_u32_012147f4); }
    inline void u32_012147f4(uint32_t v) { arena::sta<uint32_t>(k_u32_012147f4, v); }
    inline constexpr uint32_t k_f32_012147f8 = 0x12147f8u;
    inline float f32_012147f8() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147f8)); }
    inline void f32_012147f8(float v) { arena::sta<uint32_t>(k_f32_012147f8, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_012147f8 = 0x12147f8u;
    inline uint32_t u32_012147f8() { return arena::lda<uint32_t>(k_u32_012147f8); }
    inline void u32_012147f8(uint32_t v) { arena::sta<uint32_t>(k_u32_012147f8, v); }
    inline constexpr uint32_t k_f32_012147fc = 0x12147fcu;
    inline float f32_012147fc() { return z2f::flt(arena::lda<uint32_t>(k_f32_012147fc)); }
    inline void f32_012147fc(float v) { arena::sta<uint32_t>(k_f32_012147fc, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_012147fc = 0x12147fcu;
    inline uint32_t u32_012147fc() { return arena::lda<uint32_t>(k_u32_012147fc); }
    inline void u32_012147fc(uint32_t v) { arena::sta<uint32_t>(k_u32_012147fc, v); }
    inline constexpr uint32_t k_f32_01214800 = 0x1214800u;
    inline float f32_01214800() { return z2f::flt(arena::lda<uint32_t>(k_f32_01214800)); }
    inline void f32_01214800(float v) { arena::sta<uint32_t>(k_f32_01214800, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_01214804 = 0x1214804u;
    inline float f32_01214804() { return z2f::flt(arena::lda<uint32_t>(k_f32_01214804)); }
    inline void f32_01214804(float v) { arena::sta<uint32_t>(k_f32_01214804, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_01214808 = 0x1214808u;
    inline float f32_01214808() { return z2f::flt(arena::lda<uint32_t>(k_f32_01214808)); }
    inline void f32_01214808(float v) { arena::sta<uint32_t>(k_f32_01214808, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_012156e0 = 0x12156e0u;
    inline uint32_t u32_012156e0() { return arena::lda<uint32_t>(k_u32_012156e0); }
    inline void u32_012156e0(uint32_t v) { arena::sta<uint32_t>(k_u32_012156e0, v); }
    inline uint32_t u32_01215b60() { return arena::lda<uint32_t>(0x1215b60u); }
    inline constexpr uint32_t k_u32_01215be8 = 0x1215be8u;
    inline uint32_t u32_01215be8() { return arena::lda<uint32_t>(k_u32_01215be8); }
    inline void u32_01215be8(uint32_t v) { arena::sta<uint32_t>(k_u32_01215be8, v); }
    inline constexpr uint32_t k_u32_01215bec = 0x1215becu;
    inline uint32_t u32_01215bec() { return arena::lda<uint32_t>(k_u32_01215bec); }
    inline void u32_01215bec(uint32_t v) { arena::sta<uint32_t>(k_u32_01215bec, v); }
    inline void u32_01215bf0(uint32_t v) { arena::sta<uint32_t>(0x1215bf0u, v); }
    inline void u8_01215ece(uint8_t v) { arena::sta<uint8_t>(0x1215eceu, v); }
    inline void u8_01215ecf(uint8_t v) { arena::sta<uint8_t>(0x1215ecfu, v); }
    inline void u8_01215ed0(uint8_t v) { arena::sta<uint8_t>(0x1215ed0u, v); }
    inline void f32_01215ed8(float v) { arena::sta<uint32_t>(0x1215ed8u, z2f::bits(v)); }
    inline void f32_01215edc(float v) { arena::sta<uint32_t>(0x1215edcu, z2f::bits(v)); }
    inline void f32_01215ee0(float v) { arena::sta<uint32_t>(0x1215ee0u, z2f::bits(v)); }
    inline void f32_01215ee4(float v) { arena::sta<uint32_t>(0x1215ee4u, z2f::bits(v)); }
    inline void f32_01215ee8(float v) { arena::sta<uint32_t>(0x1215ee8u, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_01216d08 = 0x1216d08u;
    inline uint32_t u32_01216d08() { return arena::lda<uint32_t>(k_u32_01216d08); }
    inline void u32_01216d08(uint32_t v) { arena::sta<uint32_t>(k_u32_01216d08, v); }
    inline constexpr uint32_t k_u32_01216d10 = 0x1216d10u;
    inline uint32_t u32_01216d10() { return arena::lda<uint32_t>(k_u32_01216d10); }
    inline void u32_01216d10(uint32_t v) { arena::sta<uint32_t>(k_u32_01216d10, v); }
    inline constexpr uint32_t k_u32_01216d20 = 0x1216d20u;
    inline uint32_t u32_01216d20() { return arena::lda<uint32_t>(k_u32_01216d20); }
    inline void u32_01216d20(uint32_t v) { arena::sta<uint32_t>(k_u32_01216d20, v); }
    inline constexpr uint32_t k_u32_01216d24 = 0x1216d24u;
    inline uint32_t u32_01216d24() { return arena::lda<uint32_t>(k_u32_01216d24); }
    inline void u32_01216d24(uint32_t v) { arena::sta<uint32_t>(k_u32_01216d24, v); }
    inline constexpr uint32_t k_u32_01216d2c = 0x1216d2cu;
    inline uint32_t u32_01216d2c() { return arena::lda<uint32_t>(k_u32_01216d2c); }
    inline void u32_01216d2c(uint32_t v) { arena::sta<uint32_t>(k_u32_01216d2c, v); }
    inline void u32_01216ec0(uint32_t v) { arena::sta<uint32_t>(0x1216ec0u, v); }
    inline void u32_01216ec4(uint32_t v) { arena::sta<uint32_t>(0x1216ec4u, v); }
    inline void u32_01216ec8(uint32_t v) { arena::sta<uint32_t>(0x1216ec8u, v); }
    inline void u32_01216ecc(uint32_t v) { arena::sta<uint32_t>(0x1216eccu, v); }
    inline void u32_01216ed0(uint32_t v) { arena::sta<uint32_t>(0x1216ed0u, v); }
    inline void u32_0121aff4(uint32_t v) { arena::sta<uint32_t>(0x121aff4u, v); }
    inline constexpr uint32_t k_f32_0121aff8 = 0x121aff8u;
    inline float f32_0121aff8() { return z2f::flt(arena::lda<uint32_t>(k_f32_0121aff8)); }
    inline void f32_0121aff8(float v) { arena::sta<uint32_t>(k_f32_0121aff8, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_0121affc = 0x121affcu;
    inline float f32_0121affc() { return z2f::flt(arena::lda<uint32_t>(k_f32_0121affc)); }
    inline void f32_0121affc(float v) { arena::sta<uint32_t>(k_f32_0121affc, z2f::bits(v)); }
    inline float f32_0121b000() { return z2f::flt(arena::lda<uint32_t>(0x121b000u)); }
    inline float f32_0121b004() { return z2f::flt(arena::lda<uint32_t>(0x121b004u)); }
    inline uint32_t u32_0121b0ac() { return arena::lda<uint32_t>(0x121b0acu); }
    inline uint32_t u32_0121d720() { return arena::lda<uint32_t>(0x121d720u); }
    inline uint32_t u32_0121d724() { return arena::lda<uint32_t>(0x121d724u); }
    inline uint32_t u32_0121d728() { return arena::lda<uint32_t>(0x121d728u); }
    inline void u32_0121d72c(uint32_t v) { arena::sta<uint32_t>(0x121d72cu, v); }
    inline void u32_0121d730(uint32_t v) { arena::sta<uint32_t>(0x121d730u, v); }
    inline uint32_t u32_0121ebf8() { return arena::lda<uint32_t>(0x121ebf8u); }
    inline uint32_t u32_0121ec3c() { return arena::lda<uint32_t>(0x121ec3cu); }
    inline constexpr uint32_t k_u32_0121ec88 = 0x121ec88u;
    inline uint32_t u32_0121ec88() { return arena::lda<uint32_t>(k_u32_0121ec88); }
    inline void u32_0121ec88(uint32_t v) { arena::sta<uint32_t>(k_u32_0121ec88, v); }
    inline constexpr uint32_t k_u32_0121ec90 = 0x121ec90u;
    inline uint32_t u32_0121ec90() { return arena::lda<uint32_t>(k_u32_0121ec90); }
    inline void u32_0121ec90(uint32_t v) { arena::sta<uint32_t>(k_u32_0121ec90, v); }
    inline uint32_t u32_0121ec94() { return arena::lda<uint32_t>(0x121ec94u); }
    inline uint32_t u32_0122a8e8() { return arena::lda<uint32_t>(0x122a8e8u); }
    inline void u32_0122a8f0(uint32_t v) { arena::sta<uint32_t>(0x122a8f0u, v); }
    inline uint32_t u32_01342e6c() { return arena::lda<uint32_t>(0x1342e6cu); }
    inline uint32_t u32_01342e70() { return arena::lda<uint32_t>(0x1342e70u); }
    inline uint32_t u32_01342f04() { return arena::lda<uint32_t>(0x1342f04u); }
    inline uint32_t u32_01342f10() { return arena::lda<uint32_t>(0x1342f10u); }
    inline uint32_t u32_01342f20() { return arena::lda<uint32_t>(0x1342f20u); }
    inline uint32_t u32_01342f2c() { return arena::lda<uint32_t>(0x1342f2cu); }
    inline uint32_t u32_01342f34() { return arena::lda<uint32_t>(0x1342f34u); }
    inline uint32_t u32_01342f38() { return arena::lda<uint32_t>(0x1342f38u); }
    inline uint32_t u32_01342f40() { return arena::lda<uint32_t>(0x1342f40u); }
    inline uint32_t u32_01342f5c() { return arena::lda<uint32_t>(0x1342f5cu); }
    inline uint32_t u32_013432b8() { return arena::lda<uint32_t>(0x13432b8u); }
    inline uint32_t u32_013432c0() { return arena::lda<uint32_t>(0x13432c0u); }
    inline uint32_t u32_013432cc() { return arena::lda<uint32_t>(0x13432ccu); }
    inline uint32_t u32_013432d0() { return arena::lda<uint32_t>(0x13432d0u); }
    inline uint32_t u32_013432d8() { return arena::lda<uint32_t>(0x13432d8u); }
    inline uint32_t u32_013432dc() { return arena::lda<uint32_t>(0x13432dcu); }
    inline uint32_t u32_013434fc() { return arena::lda<uint32_t>(0x13434fcu); }
    inline uint32_t u32_01343504() { return arena::lda<uint32_t>(0x1343504u); }
    inline uint32_t u32_01343510() { return arena::lda<uint32_t>(0x1343510u); }
    inline uint32_t u32_01343514() { return arena::lda<uint32_t>(0x1343514u); }
    inline uint32_t u32_01343520() { return arena::lda<uint32_t>(0x1343520u); }
    inline uint32_t u32_01343524() { return arena::lda<uint32_t>(0x1343524u); }
    inline uint32_t u32_01343530() { return arena::lda<uint32_t>(0x1343530u); }
    inline uint32_t u32_01343534() { return arena::lda<uint32_t>(0x1343534u); }
    inline uint32_t u32_01343540() { return arena::lda<uint32_t>(0x1343540u); }
    inline uint32_t u32_01343544() { return arena::lda<uint32_t>(0x1343544u); }
    inline uint32_t u32_01343550() { return arena::lda<uint32_t>(0x1343550u); }
    inline uint32_t u32_01343554() { return arena::lda<uint32_t>(0x1343554u); }
    inline uint32_t u32_01343914() { return arena::lda<uint32_t>(0x1343914u); }
    inline uint32_t u32_0134391c() { return arena::lda<uint32_t>(0x134391cu); }
    inline uint32_t u32_01343924() { return arena::lda<uint32_t>(0x1343924u); }
    inline uint32_t u32_01343928() { return arena::lda<uint32_t>(0x1343928u); }
    inline uint32_t u32_01343930() { return arena::lda<uint32_t>(0x1343930u); }
    inline uint32_t u32_01343940() { return arena::lda<uint32_t>(0x1343940u); }
    inline uint32_t u32_01343948() { return arena::lda<uint32_t>(0x1343948u); }
    inline uint32_t u32_0134394c() { return arena::lda<uint32_t>(0x134394cu); }
    inline uint32_t u32_01343954() { return arena::lda<uint32_t>(0x1343954u); }
    inline uint32_t u32_01343968() { return arena::lda<uint32_t>(0x1343968u); }
    inline uint32_t u32_01343970() { return arena::lda<uint32_t>(0x1343970u); }
    inline uint32_t u32_01343974() { return arena::lda<uint32_t>(0x1343974u); }
    inline uint32_t u32_01343fe4() { return arena::lda<uint32_t>(0x1343fe4u); }
    inline uint32_t u32_01343fec() { return arena::lda<uint32_t>(0x1343fecu); }
    inline uint32_t u32_01343ff4() { return arena::lda<uint32_t>(0x1343ff4u); }
    inline uint32_t u32_01343ffc() { return arena::lda<uint32_t>(0x1343ffcu); }
    inline uint32_t u32_0134404c() { return arena::lda<uint32_t>(0x134404cu); }
    inline uint32_t u32_01344054() { return arena::lda<uint32_t>(0x1344054u); }
    inline uint32_t u32_0134405c() { return arena::lda<uint32_t>(0x134405cu); }
    inline uint32_t u32_01344064() { return arena::lda<uint32_t>(0x1344064u); }
    inline uint32_t u32_013441b0() { return arena::lda<uint32_t>(0x13441b0u); }
    inline uint32_t u32_013441b8() { return arena::lda<uint32_t>(0x13441b8u); }
    inline uint32_t u32_01348c88() { return arena::lda<uint32_t>(0x1348c88u); }
    inline uint32_t u32_01348c8c() { return arena::lda<uint32_t>(0x1348c8cu); }
    inline uint32_t u32_01348d00() { return arena::lda<uint32_t>(0x1348d00u); }
    inline uint32_t u32_01348d04() { return arena::lda<uint32_t>(0x1348d04u); }
    inline uint32_t u32_01348e38() { return arena::lda<uint32_t>(0x1348e38u); }
    inline uint32_t u32_01348e3c() { return arena::lda<uint32_t>(0x1348e3cu); }
    inline uint32_t u32_01348eb0() { return arena::lda<uint32_t>(0x1348eb0u); }
    inline uint32_t u32_01348eb4() { return arena::lda<uint32_t>(0x1348eb4u); }
    inline uint32_t u32_01349010() { return arena::lda<uint32_t>(0x1349010u); }
    inline uint32_t u32_01349014() { return arena::lda<uint32_t>(0x1349014u); }
    inline uint32_t u32_01349088() { return arena::lda<uint32_t>(0x1349088u); }
    inline uint32_t u32_0134908c() { return arena::lda<uint32_t>(0x134908cu); }
    inline uint32_t u32_013492b8() { return arena::lda<uint32_t>(0x13492b8u); }
    inline uint32_t u32_013492bc() { return arena::lda<uint32_t>(0x13492bcu); }
    inline uint32_t u32_0134a2e8() { return arena::lda<uint32_t>(0x134a2e8u); }
    inline uint32_t u32_0134a2ec() { return arena::lda<uint32_t>(0x134a2ecu); }
    inline uint32_t u32_0134a4d0() { return arena::lda<uint32_t>(0x134a4d0u); }
    inline uint32_t u32_0134a4d4() { return arena::lda<uint32_t>(0x134a4d4u); }
    inline uint32_t u32_0134a4d8() { return arena::lda<uint32_t>(0x134a4d8u); }
    inline uint32_t u32_0134a4dc() { return arena::lda<uint32_t>(0x134a4dcu); }
    inline uint32_t u32_0134c838() { return arena::lda<uint32_t>(0x134c838u); }
    inline uint32_t u32_0134c83c() { return arena::lda<uint32_t>(0x134c83cu); }
    inline uint32_t u32_01352070() { return arena::lda<uint32_t>(0x1352070u); }
    inline uint32_t u32_01352074() { return arena::lda<uint32_t>(0x1352074u); }
    inline uint32_t u32_01353440() { return arena::lda<uint32_t>(0x1353440u); }
    inline uint32_t u32_01353448() { return arena::lda<uint32_t>(0x1353448u); }
    inline uint32_t u32_013538ec() { return arena::lda<uint32_t>(0x13538ecu); }
    inline uint32_t u32_013538f4() { return arena::lda<uint32_t>(0x13538f4u); }
    inline uint32_t u32_0135396c() { return arena::lda<uint32_t>(0x135396cu); }
    inline uint32_t u32_0135397c() { return arena::lda<uint32_t>(0x135397cu); }
    inline uint32_t u32_013539f8() { return arena::lda<uint32_t>(0x13539f8u); }
    inline uint32_t u32_013539fc() { return arena::lda<uint32_t>(0x13539fcu); }
    inline uint32_t u32_01353bfc() { return arena::lda<uint32_t>(0x1353bfcu); }
    inline uint32_t u32_01353c0c() { return arena::lda<uint32_t>(0x1353c0cu); }
    inline uint32_t u32_01353c84() { return arena::lda<uint32_t>(0x1353c84u); }
    inline uint32_t u32_01353c94() { return arena::lda<uint32_t>(0x1353c94u); }
    inline uint32_t u32_01356688() { return arena::lda<uint32_t>(0x1356688u); }
    inline uint32_t u32_01356690() { return arena::lda<uint32_t>(0x1356690u); }
    inline uint32_t u32_0135ff70() { return arena::lda<uint32_t>(0x135ff70u); }
    inline uint32_t u32_0135ff74() { return arena::lda<uint32_t>(0x135ff74u); }
    inline uint32_t u32_0135ffe8() { return arena::lda<uint32_t>(0x135ffe8u); }
    inline uint32_t u32_0135ffec() { return arena::lda<uint32_t>(0x135ffecu); }
    inline uint32_t u32_01360020() { return arena::lda<uint32_t>(0x1360020u); }
    inline uint32_t u32_01360024() { return arena::lda<uint32_t>(0x1360024u); }
    inline uint32_t u32_01360028() { return arena::lda<uint32_t>(0x1360028u); }
    inline uint32_t u32_0136002c() { return arena::lda<uint32_t>(0x136002cu); }
    inline uint32_t u32_01365ad8() { return arena::lda<uint32_t>(0x1365ad8u); }
    inline uint32_t u32_01365adc() { return arena::lda<uint32_t>(0x1365adcu); }
    inline uint32_t u32_01365b10() { return arena::lda<uint32_t>(0x1365b10u); }
    inline uint32_t u32_01365b14() { return arena::lda<uint32_t>(0x1365b14u); }
    inline uint32_t u32_01365b18() { return arena::lda<uint32_t>(0x1365b18u); }
    inline uint32_t u32_01365b54() { return arena::lda<uint32_t>(0x1365b54u); }
    inline uint32_t u32_01365b58() { return arena::lda<uint32_t>(0x1365b58u); }
    inline uint32_t u32_01365b5c() { return arena::lda<uint32_t>(0x1365b5cu); }
    inline uint32_t u32_01365d18() { return arena::lda<uint32_t>(0x1365d18u); }
    inline uint32_t u32_01365d1c() { return arena::lda<uint32_t>(0x1365d1cu); }
    inline uint32_t u32_01365d20() { return arena::lda<uint32_t>(0x1365d20u); }
    inline uint32_t u32_01365d28() { return arena::lda<uint32_t>(0x1365d28u); }
    inline uint32_t u32_01365d58() { return arena::lda<uint32_t>(0x1365d58u); }
    inline uint32_t u32_01365d5c() { return arena::lda<uint32_t>(0x1365d5cu); }
    inline uint32_t u32_01365d60() { return arena::lda<uint32_t>(0x1365d60u); }
    inline uint32_t u32_01365d64() { return arena::lda<uint32_t>(0x1365d64u); }
    inline uint32_t u32_01365f28() { return arena::lda<uint32_t>(0x1365f28u); }
    inline uint32_t u32_01365f2c() { return arena::lda<uint32_t>(0x1365f2cu); }
    inline uint32_t u32_013663f8() { return arena::lda<uint32_t>(0x13663f8u); }
    inline uint32_t u32_013663fc() { return arena::lda<uint32_t>(0x13663fcu); }
    inline uint32_t u32_01366430() { return arena::lda<uint32_t>(0x1366430u); }
    inline uint32_t u32_01366434() { return arena::lda<uint32_t>(0x1366434u); }
    inline uint32_t u32_01366438() { return arena::lda<uint32_t>(0x1366438u); }
    inline uint32_t u32_0136643c() { return arena::lda<uint32_t>(0x136643cu); }
    inline uint32_t u32_01366890() { return arena::lda<uint32_t>(0x1366890u); }
    inline uint32_t u32_01366894() { return arena::lda<uint32_t>(0x1366894u); }
    inline uint32_t u32_01366898() { return arena::lda<uint32_t>(0x1366898u); }
    inline uint32_t u32_013668a0() { return arena::lda<uint32_t>(0x13668a0u); }
    inline uint32_t u32_01366920() { return arena::lda<uint32_t>(0x1366920u); }
    inline uint32_t u32_01366924() { return arena::lda<uint32_t>(0x1366924u); }
    inline uint32_t u32_01366958() { return arena::lda<uint32_t>(0x1366958u); }
    inline uint32_t u32_0136695c() { return arena::lda<uint32_t>(0x136695cu); }
    inline uint32_t u32_01366960() { return arena::lda<uint32_t>(0x1366960u); }
    inline uint32_t u32_01366964() { return arena::lda<uint32_t>(0x1366964u); }
    inline uint32_t u32_013669b0() { return arena::lda<uint32_t>(0x13669b0u); }
    inline uint32_t u32_013669b4() { return arena::lda<uint32_t>(0x13669b4u); }
    inline uint32_t u32_013669b8() { return arena::lda<uint32_t>(0x13669b8u); }
    inline uint32_t u32_013669c0() { return arena::lda<uint32_t>(0x13669c0u); }
    inline uint32_t u32_01366d50() { return arena::lda<uint32_t>(0x1366d50u); }
    inline uint32_t u32_01366d78() { return arena::lda<uint32_t>(0x1366d78u); }
    inline uint32_t u32_0136a220() { return arena::lda<uint32_t>(0x136a220u); }
    inline uint32_t u32_0136a224() { return arena::lda<uint32_t>(0x136a224u); }
    inline uint32_t u32_0136a268() { return arena::lda<uint32_t>(0x136a268u); }
    inline uint32_t u32_0136a26c() { return arena::lda<uint32_t>(0x136a26cu); }
    inline uint32_t u32_01374964() { return arena::lda<uint32_t>(0x1374964u); }
    inline uint32_t u32_0137496c() { return arena::lda<uint32_t>(0x137496cu); }
    inline uint32_t u32_01374a64() { return arena::lda<uint32_t>(0x1374a64u); }
    inline uint32_t u32_01374a68() { return arena::lda<uint32_t>(0x1374a68u); }
    inline uint32_t u32_01374a6c() { return arena::lda<uint32_t>(0x1374a6cu); }
    inline uint32_t u32_01374a70() { return arena::lda<uint32_t>(0x1374a70u); }
    inline uint32_t u32_01374b44() { return arena::lda<uint32_t>(0x1374b44u); }
    inline uint32_t u32_01374b48() { return arena::lda<uint32_t>(0x1374b48u); }
    inline uint32_t u32_01376740() { return arena::lda<uint32_t>(0x1376740u); }
    inline uint32_t u32_01376744() { return arena::lda<uint32_t>(0x1376744u); }
    inline uint32_t u32_013767a0() { return arena::lda<uint32_t>(0x13767a0u); }
    inline uint32_t u32_013767a4() { return arena::lda<uint32_t>(0x13767a4u); }
    inline uint32_t u32_01376800() { return arena::lda<uint32_t>(0x1376800u); }
    inline uint32_t u32_01376804() { return arena::lda<uint32_t>(0x1376804u); }
    inline uint32_t u32_0137dc80() { return arena::lda<uint32_t>(0x137dc80u); }
    inline uint32_t u32_0137dc94() { return arena::lda<uint32_t>(0x137dc94u); }
    inline uint32_t u32_0137dcd0() { return arena::lda<uint32_t>(0x137dcd0u); }
    inline uint32_t u32_0137dcd8() { return arena::lda<uint32_t>(0x137dcd8u); }
    inline uint32_t u32_0137dd2c() { return arena::lda<uint32_t>(0x137dd2cu); }
    inline uint32_t u32_0137dd34() { return arena::lda<uint32_t>(0x137dd34u); }
    inline uint32_t u32_0137e950() { return arena::lda<uint32_t>(0x137e950u); }
    inline uint32_t u32_0137e958() { return arena::lda<uint32_t>(0x137e958u); }
    inline uint32_t u32_0137e9a0() { return arena::lda<uint32_t>(0x137e9a0u); }
    inline uint32_t u32_0137e9a8() { return arena::lda<uint32_t>(0x137e9a8u); }
    inline uint32_t u32_0137ebc0() { return arena::lda<uint32_t>(0x137ebc0u); }
    inline uint32_t u32_0137ebc8() { return arena::lda<uint32_t>(0x137ebc8u); }
    inline uint32_t u32_0137ebe0() { return arena::lda<uint32_t>(0x137ebe0u); }
    inline uint32_t u32_0137ebe4() { return arena::lda<uint32_t>(0x137ebe4u); }
    inline uint32_t u32_0137ebec() { return arena::lda<uint32_t>(0x137ebecu); }
    inline uint32_t u32_0137ebf0() { return arena::lda<uint32_t>(0x137ebf0u); }
    inline uint32_t u32_0137ed54() { return arena::lda<uint32_t>(0x137ed54u); }
    inline uint32_t u32_0137ed5c() { return arena::lda<uint32_t>(0x137ed5cu); }
    inline uint32_t u32_0137ed70() { return arena::lda<uint32_t>(0x137ed70u); }
    inline uint32_t u32_0137ed74() { return arena::lda<uint32_t>(0x137ed74u); }
    inline uint32_t u32_0137ed7c() { return arena::lda<uint32_t>(0x137ed7cu); }
    inline uint32_t u32_0137ed80() { return arena::lda<uint32_t>(0x137ed80u); }
    inline uint32_t u32_0137f5cc() { return arena::lda<uint32_t>(0x137f5ccu); }
    inline uint32_t u32_0137f5d0() { return arena::lda<uint32_t>(0x137f5d0u); }
    inline uint32_t u32_0137f5d8() { return arena::lda<uint32_t>(0x137f5d8u); }
    inline uint32_t u32_0137f5e0() { return arena::lda<uint32_t>(0x137f5e0u); }
    inline uint32_t u32_0137f68c() { return arena::lda<uint32_t>(0x137f68cu); }
    inline uint32_t u32_0137f694() { return arena::lda<uint32_t>(0x137f694u); }
    inline uint32_t u32_013870c4() { return arena::lda<uint32_t>(0x13870c4u); }
    inline uint32_t u32_013870cc() { return arena::lda<uint32_t>(0x13870ccu); }
    inline uint32_t u32_013870d4() { return arena::lda<uint32_t>(0x13870d4u); }
    inline uint32_t u32_013870dc() { return arena::lda<uint32_t>(0x13870dcu); }
    inline uint32_t u32_013870e4() { return arena::lda<uint32_t>(0x13870e4u); }
    inline uint32_t u32_013870ec() { return arena::lda<uint32_t>(0x13870ecu); }
    inline uint32_t u32_013870fc() { return arena::lda<uint32_t>(0x13870fcu); }
    inline uint32_t u32_01387100() { return arena::lda<uint32_t>(0x1387100u); }
    inline uint32_t u32_01387108() { return arena::lda<uint32_t>(0x1387108u); }
    inline uint32_t u32_0138710c() { return arena::lda<uint32_t>(0x138710cu); }
    inline uint32_t u32_01387118() { return arena::lda<uint32_t>(0x1387118u); }
    inline uint32_t u32_0138711c() { return arena::lda<uint32_t>(0x138711cu); }
    inline uint32_t u32_01387120() { return arena::lda<uint32_t>(0x1387120u); }
    inline uint32_t u32_01387124() { return arena::lda<uint32_t>(0x1387124u); }
    inline uint32_t u32_0138712c() { return arena::lda<uint32_t>(0x138712cu); }
    inline uint32_t u32_01387130() { return arena::lda<uint32_t>(0x1387130u); }
    inline uint32_t u32_0138cd28() { return arena::lda<uint32_t>(0x138cd28u); }
    inline uint32_t u32_0138cd2c() { return arena::lda<uint32_t>(0x138cd2cu); }
    inline uint32_t u32_0138cde8() { return arena::lda<uint32_t>(0x138cde8u); }
    inline uint32_t u32_0138cdec() { return arena::lda<uint32_t>(0x138cdecu); }
    inline uint32_t u32_0138ea40() { return arena::lda<uint32_t>(0x138ea40u); }
    inline uint32_t u32_0138ea44() { return arena::lda<uint32_t>(0x138ea44u); }
    inline uint32_t u32_0138eb7c() { return arena::lda<uint32_t>(0x138eb7cu); }
    inline uint32_t u32_0138eb80() { return arena::lda<uint32_t>(0x138eb80u); }
    inline uint32_t u32_01393ea0() { return arena::lda<uint32_t>(0x1393ea0u); }
    inline uint32_t u32_01393ea4() { return arena::lda<uint32_t>(0x1393ea4u); }
    inline uint32_t u32_01393ed4() { return arena::lda<uint32_t>(0x1393ed4u); }
    inline uint32_t u32_01393ed8() { return arena::lda<uint32_t>(0x1393ed8u); }
    inline uint32_t u32_01393ee0() { return arena::lda<uint32_t>(0x1393ee0u); }
    inline uint32_t u32_01393f10() { return arena::lda<uint32_t>(0x1393f10u); }
    inline uint32_t u32_01393f14() { return arena::lda<uint32_t>(0x1393f14u); }
    inline uint32_t u32_01393f44() { return arena::lda<uint32_t>(0x1393f44u); }
    inline uint32_t u32_01393f48() { return arena::lda<uint32_t>(0x1393f48u); }
    inline uint32_t u32_01393f50() { return arena::lda<uint32_t>(0x1393f50u); }
    inline uint32_t u32_01393f80() { return arena::lda<uint32_t>(0x1393f80u); }
    inline uint32_t u32_01393f84() { return arena::lda<uint32_t>(0x1393f84u); }
    inline uint32_t u32_01393fb4() { return arena::lda<uint32_t>(0x1393fb4u); }
    inline uint32_t u32_01393fb8() { return arena::lda<uint32_t>(0x1393fb8u); }
    inline uint32_t u32_01393fc0() { return arena::lda<uint32_t>(0x1393fc0u); }
    inline uint32_t u32_01393ff0() { return arena::lda<uint32_t>(0x1393ff0u); }
    inline uint32_t u32_01393ff4() { return arena::lda<uint32_t>(0x1393ff4u); }
    inline uint32_t u32_01394024() { return arena::lda<uint32_t>(0x1394024u); }
    inline uint32_t u32_01394028() { return arena::lda<uint32_t>(0x1394028u); }
    inline uint32_t u32_01394060() { return arena::lda<uint32_t>(0x1394060u); }
    inline uint32_t u32_01394064() { return arena::lda<uint32_t>(0x1394064u); }
    inline uint32_t u32_01394094() { return arena::lda<uint32_t>(0x1394094u); }
    inline uint32_t u32_01394098() { return arena::lda<uint32_t>(0x1394098u); }
    inline uint32_t u32_013940a0() { return arena::lda<uint32_t>(0x13940a0u); }
    inline uint32_t u32_013940bc() { return arena::lda<uint32_t>(0x13940bcu); }
    inline uint32_t u32_013940c4() { return arena::lda<uint32_t>(0x13940c4u); }
    inline uint32_t u32_013940d4() { return arena::lda<uint32_t>(0x13940d4u); }
    inline uint32_t u32_013940f0() { return arena::lda<uint32_t>(0x13940f0u); }
    inline uint32_t u32_01394108() { return arena::lda<uint32_t>(0x1394108u); }
    inline uint32_t u32_01394120() { return arena::lda<uint32_t>(0x1394120u); }
    inline uint32_t u32_01394128() { return arena::lda<uint32_t>(0x1394128u); }
    inline uint32_t u32_01394f18() { return arena::lda<uint32_t>(0x1394f18u); }
    inline uint32_t u32_01394f24() { return arena::lda<uint32_t>(0x1394f24u); }
    inline uint32_t u32_013952fc() { return arena::lda<uint32_t>(0x13952fcu); }
    inline uint32_t u32_013a9b00() { return arena::lda<uint32_t>(0x13a9b00u); }
    inline uint32_t u32_013a9b08() { return arena::lda<uint32_t>(0x13a9b08u); }
    inline uint32_t u32_013a9b14() { return arena::lda<uint32_t>(0x13a9b14u); }
    inline uint32_t u32_013a9b2c() { return arena::lda<uint32_t>(0x13a9b2cu); }
    inline uint32_t u32_013a9bb0() { return arena::lda<uint32_t>(0x13a9bb0u); }
    inline uint32_t u32_013a9bb8() { return arena::lda<uint32_t>(0x13a9bb8u); }
    inline uint32_t u32_013b4e48() { return arena::lda<uint32_t>(0x13b4e48u); }
    inline uint32_t u32_013b4e50() { return arena::lda<uint32_t>(0x13b4e50u); }
    inline uint32_t u32_013b4e5c() { return arena::lda<uint32_t>(0x13b4e5cu); }
    inline uint32_t u32_013b4e60() { return arena::lda<uint32_t>(0x13b4e60u); }
    inline uint32_t u32_013b4e68() { return arena::lda<uint32_t>(0x13b4e68u); }
    inline uint32_t u32_013b4e6c() { return arena::lda<uint32_t>(0x13b4e6cu); }
    inline uint32_t u32_013b51c0() { return arena::lda<uint32_t>(0x13b51c0u); }
    inline uint32_t u32_013b51c8() { return arena::lda<uint32_t>(0x13b51c8u); }
    inline uint32_t u32_013b51d0() { return arena::lda<uint32_t>(0x13b51d0u); }
    inline uint32_t u32_013b51d4() { return arena::lda<uint32_t>(0x13b51d4u); }
    inline uint32_t u32_013b51dc() { return arena::lda<uint32_t>(0x13b51dcu); }
    inline uint32_t u32_013b51e0() { return arena::lda<uint32_t>(0x13b51e0u); }
    inline uint32_t u32_013b51e8() { return arena::lda<uint32_t>(0x13b51e8u); }
    inline uint32_t u32_013b51ec() { return arena::lda<uint32_t>(0x13b51ecu); }
    inline uint32_t u32_013b5820() { return arena::lda<uint32_t>(0x13b5820u); }
    inline uint32_t u32_013b5824() { return arena::lda<uint32_t>(0x13b5824u); }
    inline uint32_t u32_013b5890() { return arena::lda<uint32_t>(0x13b5890u); }
    inline uint32_t u32_013b5894() { return arena::lda<uint32_t>(0x13b5894u); }
    inline uint32_t u32_013bbef0() { return arena::lda<uint32_t>(0x13bbef0u); }
    inline uint32_t u32_013bbef8() { return arena::lda<uint32_t>(0x13bbef8u); }
    inline uint32_t u32_013bbf24() { return arena::lda<uint32_t>(0x13bbf24u); }
    inline uint32_t u32_013bbf30() { return arena::lda<uint32_t>(0x13bbf30u); }
    inline uint32_t u32_013bbf38() { return arena::lda<uint32_t>(0x13bbf38u); }
    inline uint32_t u32_013bbf58() { return arena::lda<uint32_t>(0x13bbf58u); }
    inline uint32_t u32_013bbf64() { return arena::lda<uint32_t>(0x13bbf64u); }
    inline uint32_t u32_013bbfa0() { return arena::lda<uint32_t>(0x13bbfa0u); }
    inline uint32_t u32_013bbfa8() { return arena::lda<uint32_t>(0x13bbfa8u); }
    inline uint32_t u32_013bbfd4() { return arena::lda<uint32_t>(0x13bbfd4u); }
    inline uint32_t u32_013bbfe0() { return arena::lda<uint32_t>(0x13bbfe0u); }
    inline uint32_t u32_013bbfec() { return arena::lda<uint32_t>(0x13bbfecu); }
    inline uint32_t u32_013bc000() { return arena::lda<uint32_t>(0x13bc000u); }
    inline uint32_t u32_013bc018() { return arena::lda<uint32_t>(0x13bc018u); }
    inline uint32_t u32_013bc038() { return arena::lda<uint32_t>(0x13bc038u); }
    inline uint32_t u32_013bc044() { return arena::lda<uint32_t>(0x13bc044u); }
    inline uint32_t u32_013bc050() { return arena::lda<uint32_t>(0x13bc050u); }
    inline uint32_t u32_013bc05c() { return arena::lda<uint32_t>(0x13bc05cu); }
    inline uint32_t u32_013bc070() { return arena::lda<uint32_t>(0x13bc070u); }
    inline uint32_t u32_013bc07c() { return arena::lda<uint32_t>(0x13bc07cu); }
    inline uint32_t u32_013c875c() { return arena::lda<uint32_t>(0x13c875cu); }
    inline uint32_t u32_013c877c() { return arena::lda<uint32_t>(0x13c877cu); }
    inline uint32_t u32_013c8808() { return arena::lda<uint32_t>(0x13c8808u); }
    inline uint32_t u32_013c8814() { return arena::lda<uint32_t>(0x13c8814u); }
    inline uint32_t u32_013c887c() { return arena::lda<uint32_t>(0x13c887cu); }
    inline uint32_t u32_013c888c() { return arena::lda<uint32_t>(0x13c888cu); }
    inline uint32_t u32_013c895c() { return arena::lda<uint32_t>(0x13c895cu); }
    inline uint32_t u32_013c8968() { return arena::lda<uint32_t>(0x13c8968u); }
    inline uint32_t u32_013c89b8() { return arena::lda<uint32_t>(0x13c89b8u); }
    inline uint32_t u32_013c89c8() { return arena::lda<uint32_t>(0x13c89c8u); }
    inline uint32_t u32_013c8a28() { return arena::lda<uint32_t>(0x13c8a28u); }
    inline uint32_t u32_013c8a34() { return arena::lda<uint32_t>(0x13c8a34u); }
    inline uint32_t u32_013c8ae4() { return arena::lda<uint32_t>(0x13c8ae4u); }
    inline uint32_t u32_013c8af4() { return arena::lda<uint32_t>(0x13c8af4u); }
    inline uint32_t u32_013c8b84() { return arena::lda<uint32_t>(0x13c8b84u); }
    inline uint32_t u32_013c8b90() { return arena::lda<uint32_t>(0x13c8b90u); }
    inline uint32_t u32_013c8bd0() { return arena::lda<uint32_t>(0x13c8bd0u); }
    inline uint32_t u32_013c8bdc() { return arena::lda<uint32_t>(0x13c8bdcu); }
    inline uint32_t u32_013c8c8c() { return arena::lda<uint32_t>(0x13c8c8cu); }
    inline uint32_t u32_013c8c9c() { return arena::lda<uint32_t>(0x13c8c9cu); }
    inline uint32_t u32_013cbcf0() { return arena::lda<uint32_t>(0x13cbcf0u); }
    inline uint32_t u32_013cbcf4() { return arena::lda<uint32_t>(0x13cbcf4u); }
    inline uint32_t u32_013cbddc() { return arena::lda<uint32_t>(0x13cbddcu); }
    inline uint32_t u32_013cbdec() { return arena::lda<uint32_t>(0x13cbdecu); }
    inline uint32_t u32_013cbe04() { return arena::lda<uint32_t>(0x13cbe04u); }
    inline uint32_t u32_013cbe0c() { return arena::lda<uint32_t>(0x13cbe0cu); }
    inline uint32_t u32_013cbea0() { return arena::lda<uint32_t>(0x13cbea0u); }
    inline uint32_t u32_013cbea8() { return arena::lda<uint32_t>(0x13cbea8u); }
    inline uint32_t u32_013cbeac() { return arena::lda<uint32_t>(0x13cbeacu); }
    inline uint32_t u32_013cbeb0() { return arena::lda<uint32_t>(0x13cbeb0u); }
    inline uint32_t u32_013cbf80() { return arena::lda<uint32_t>(0x13cbf80u); }
    inline uint32_t u32_013cbf84() { return arena::lda<uint32_t>(0x13cbf84u); }
    inline uint32_t u32_013cd238() { return arena::lda<uint32_t>(0x13cd238u); }
    inline uint32_t u32_013cd23c() { return arena::lda<uint32_t>(0x13cd23cu); }
    inline uint32_t u32_013cd2cc() { return arena::lda<uint32_t>(0x13cd2ccu); }
    inline uint32_t u32_013cd2d4() { return arena::lda<uint32_t>(0x13cd2d4u); }
    inline uint32_t u32_013d299c() { return arena::lda<uint32_t>(0x13d299cu); }
    inline uint32_t u32_013d29a0() { return arena::lda<uint32_t>(0x13d29a0u); }
    inline uint32_t u32_013d29a4() { return arena::lda<uint32_t>(0x13d29a4u); }
    inline uint32_t u32_013d29a8() { return arena::lda<uint32_t>(0x13d29a8u); }
    inline uint32_t u32_013d3140() { return arena::lda<uint32_t>(0x13d3140u); }
    inline uint32_t u32_013d3144() { return arena::lda<uint32_t>(0x13d3144u); }
    inline uint32_t u32_013d314c() { return arena::lda<uint32_t>(0x13d314cu); }
    inline uint32_t u32_013d3158() { return arena::lda<uint32_t>(0x13d3158u); }
    inline uint32_t u32_013d33a0() { return arena::lda<uint32_t>(0x13d33a0u); }
    inline uint32_t u32_013d35ac() { return arena::lda<uint32_t>(0x13d35acu); }
    inline uint32_t u32_013d35e0() { return arena::lda<uint32_t>(0x13d35e0u); }
    inline uint32_t u32_013d35e8() { return arena::lda<uint32_t>(0x13d35e8u); }
    inline uint32_t u32_013d35f4() { return arena::lda<uint32_t>(0x13d35f4u); }
    inline uint32_t u32_013d35f8() { return arena::lda<uint32_t>(0x13d35f8u); }
    inline uint32_t u32_013d35fc() { return arena::lda<uint32_t>(0x13d35fcu); }
    inline uint32_t u32_013d3980() { return arena::lda<uint32_t>(0x13d3980u); }
    inline uint32_t u32_013d3984() { return arena::lda<uint32_t>(0x13d3984u); }
    inline uint32_t u32_013d3c6c() { return arena::lda<uint32_t>(0x13d3c6cu); }
    inline uint32_t u32_013d3c78() { return arena::lda<uint32_t>(0x13d3c78u); }
    inline uint32_t u32_013d3d20() { return arena::lda<uint32_t>(0x13d3d20u); }
    inline uint32_t u32_013d3d24() { return arena::lda<uint32_t>(0x13d3d24u); }
    inline uint32_t u32_013d3d50() { return arena::lda<uint32_t>(0x13d3d50u); }
    inline uint32_t u32_013d3d68() { return arena::lda<uint32_t>(0x13d3d68u); }
    inline uint32_t u32_013d3d80() { return arena::lda<uint32_t>(0x13d3d80u); }
    inline uint32_t u32_013d3d90() { return arena::lda<uint32_t>(0x13d3d90u); }
    inline uint32_t u32_013d4af8() { return arena::lda<uint32_t>(0x13d4af8u); }
    inline uint32_t u32_013d4b00() { return arena::lda<uint32_t>(0x13d4b00u); }
    inline uint32_t u32_013d5764() { return arena::lda<uint32_t>(0x13d5764u); }
    inline uint32_t u32_013d5768() { return arena::lda<uint32_t>(0x13d5768u); }
    inline uint32_t u32_013d5794() { return arena::lda<uint32_t>(0x13d5794u); }
    inline uint32_t u32_013d57a0() { return arena::lda<uint32_t>(0x13d57a0u); }
    inline uint32_t u32_013d57b0() { return arena::lda<uint32_t>(0x13d57b0u); }
    inline uint32_t u32_013d57b8() { return arena::lda<uint32_t>(0x13d57b8u); }
    inline uint32_t u32_013d5a00() { return arena::lda<uint32_t>(0x13d5a00u); }
    inline uint32_t u32_013d5a04() { return arena::lda<uint32_t>(0x13d5a04u); }
    inline uint32_t u32_013d5a30() { return arena::lda<uint32_t>(0x13d5a30u); }
    inline uint32_t u32_013d5a44() { return arena::lda<uint32_t>(0x13d5a44u); }
    inline uint32_t u32_013d5a58() { return arena::lda<uint32_t>(0x13d5a58u); }
    inline uint32_t u32_013d5a64() { return arena::lda<uint32_t>(0x13d5a64u); }
    inline uint32_t u32_013d6010() { return arena::lda<uint32_t>(0x13d6010u); }
    inline uint32_t u32_013d6014() { return arena::lda<uint32_t>(0x13d6014u); }
    inline uint32_t u32_013d6058() { return arena::lda<uint32_t>(0x13d6058u); }
    inline uint32_t u32_013d605c() { return arena::lda<uint32_t>(0x13d605cu); }
    inline uint32_t u32_013d60b8() { return arena::lda<uint32_t>(0x13d60b8u); }
    inline uint32_t u32_013d60bc() { return arena::lda<uint32_t>(0x13d60bcu); }
    inline uint32_t u32_013d655c() { return arena::lda<uint32_t>(0x13d655cu); }
    inline uint32_t u32_013d656c() { return arena::lda<uint32_t>(0x13d656cu); }
    inline uint32_t u32_013d6580() { return arena::lda<uint32_t>(0x13d6580u); }
    inline uint32_t u32_013d6588() { return arena::lda<uint32_t>(0x13d6588u); }
    inline uint32_t u32_013d6594() { return arena::lda<uint32_t>(0x13d6594u); }
    inline uint32_t u32_013d659c() { return arena::lda<uint32_t>(0x13d659cu); }
    inline uint32_t u32_013d9188() { return arena::lda<uint32_t>(0x13d9188u); }
    inline uint32_t u32_013d918c() { return arena::lda<uint32_t>(0x13d918cu); }
    inline uint32_t u32_013d91d0() { return arena::lda<uint32_t>(0x13d91d0u); }
    inline uint32_t u32_013d91d4() { return arena::lda<uint32_t>(0x13d91d4u); }
    inline uint32_t u32_013d9238() { return arena::lda<uint32_t>(0x13d9238u); }
    inline uint32_t u32_013d923c() { return arena::lda<uint32_t>(0x13d923cu); }
    inline uint32_t u32_013e1bdc() { return arena::lda<uint32_t>(0x13e1bdcu); }
    inline uint32_t u32_013e1be0() { return arena::lda<uint32_t>(0x13e1be0u); }
    inline uint32_t u32_013e1be8() { return arena::lda<uint32_t>(0x13e1be8u); }
    inline uint32_t u32_013e1bec() { return arena::lda<uint32_t>(0x13e1becu); }
    inline uint32_t u32_013e1c98() { return arena::lda<uint32_t>(0x13e1c98u); }
    inline uint32_t u32_013e1c9c() { return arena::lda<uint32_t>(0x13e1c9cu); }
    inline uint32_t u32_013e6a9c() { return arena::lda<uint32_t>(0x13e6a9cu); }
    inline uint32_t u32_013e6aa0() { return arena::lda<uint32_t>(0x13e6aa0u); }
    inline uint32_t u32_013e8468() { return arena::lda<uint32_t>(0x13e8468u); }
    inline uint32_t u32_013e846c() { return arena::lda<uint32_t>(0x13e846cu); }
    inline uint32_t u32_013e84b0() { return arena::lda<uint32_t>(0x13e84b0u); }
    inline uint32_t u32_013e84b4() { return arena::lda<uint32_t>(0x13e84b4u); }
    inline uint32_t u32_013e8518() { return arena::lda<uint32_t>(0x13e8518u); }
    inline uint32_t u32_013e851c() { return arena::lda<uint32_t>(0x13e851cu); }
    inline uint32_t u32_013e85d8() { return arena::lda<uint32_t>(0x13e85d8u); }
    inline uint32_t u32_013e85dc() { return arena::lda<uint32_t>(0x13e85dcu); }
    inline uint32_t u32_013e8620() { return arena::lda<uint32_t>(0x13e8620u); }
    inline uint32_t u32_013e8624() { return arena::lda<uint32_t>(0x13e8624u); }
    inline uint32_t u32_013e8688() { return arena::lda<uint32_t>(0x13e8688u); }
    inline uint32_t u32_013e868c() { return arena::lda<uint32_t>(0x13e868cu); }
    inline uint32_t u32_013e8748() { return arena::lda<uint32_t>(0x13e8748u); }
    inline uint32_t u32_013e874c() { return arena::lda<uint32_t>(0x13e874cu); }
    inline uint32_t u32_013e8790() { return arena::lda<uint32_t>(0x13e8790u); }
    inline uint32_t u32_013e8794() { return arena::lda<uint32_t>(0x13e8794u); }
    inline uint32_t u32_013e8808() { return arena::lda<uint32_t>(0x13e8808u); }
    inline uint32_t u32_013e880c() { return arena::lda<uint32_t>(0x13e880cu); }
    inline uint32_t u32_013e8868() { return arena::lda<uint32_t>(0x13e8868u); }
    inline uint32_t u32_013e886c() { return arena::lda<uint32_t>(0x13e886cu); }
    inline uint32_t u32_013ebe70() { return arena::lda<uint32_t>(0x13ebe70u); }
    inline uint32_t u32_013ebe74() { return arena::lda<uint32_t>(0x13ebe74u); }
    inline uint32_t u32_013ebed0() { return arena::lda<uint32_t>(0x13ebed0u); }
    inline uint32_t u32_013ebed4() { return arena::lda<uint32_t>(0x13ebed4u); }
    inline uint32_t u32_013f1294() { return arena::lda<uint32_t>(0x13f1294u); }
    inline uint32_t u32_013f129c() { return arena::lda<uint32_t>(0x13f129cu); }
    inline uint32_t u32_013fb270() { return arena::lda<uint32_t>(0x13fb270u); }
    inline uint32_t u32_013fb274() { return arena::lda<uint32_t>(0x13fb274u); }
    inline uint32_t u32_013fb278() { return arena::lda<uint32_t>(0x13fb278u); }
    inline uint32_t u32_013fb280() { return arena::lda<uint32_t>(0x13fb280u); }
    inline uint32_t u32_013fb284() { return arena::lda<uint32_t>(0x13fb284u); }
    inline uint32_t u32_013fb288() { return arena::lda<uint32_t>(0x13fb288u); }
    inline uint32_t u32_013fb2f4() { return arena::lda<uint32_t>(0x13fb2f4u); }
    inline uint32_t u32_013fb2fc() { return arena::lda<uint32_t>(0x13fb2fcu); }
    inline uint32_t u32_013fb300() { return arena::lda<uint32_t>(0x13fb300u); }
    inline uint32_t u32_013fb304() { return arena::lda<uint32_t>(0x13fb304u); }
    inline uint32_t u32_013fb310() { return arena::lda<uint32_t>(0x13fb310u); }
    inline uint32_t u32_013fb318() { return arena::lda<uint32_t>(0x13fb318u); }
    inline uint32_t u32_013fb320() { return arena::lda<uint32_t>(0x13fb320u); }
    inline uint32_t u32_013fb324() { return arena::lda<uint32_t>(0x13fb324u); }
    inline uint32_t u32_013fb330() { return arena::lda<uint32_t>(0x13fb330u); }
    inline uint32_t u32_013fb338() { return arena::lda<uint32_t>(0x13fb338u); }
    inline uint32_t u32_013fb340() { return arena::lda<uint32_t>(0x13fb340u); }
    inline uint32_t u32_013fb344() { return arena::lda<uint32_t>(0x13fb344u); }
    inline uint32_t u32_013fb350() { return arena::lda<uint32_t>(0x13fb350u); }
    inline uint32_t u32_013fb358() { return arena::lda<uint32_t>(0x13fb358u); }
    inline uint32_t u32_013fb360() { return arena::lda<uint32_t>(0x13fb360u); }
    inline uint32_t u32_013fb364() { return arena::lda<uint32_t>(0x13fb364u); }
    inline uint32_t u32_013fb370() { return arena::lda<uint32_t>(0x13fb370u); }
    inline uint32_t u32_013fb378() { return arena::lda<uint32_t>(0x13fb378u); }
    inline uint32_t u32_013fb380() { return arena::lda<uint32_t>(0x13fb380u); }
    inline uint32_t u32_013fb384() { return arena::lda<uint32_t>(0x13fb384u); }
    inline uint32_t u32_013fb390() { return arena::lda<uint32_t>(0x13fb390u); }
    inline uint32_t u32_013fb398() { return arena::lda<uint32_t>(0x13fb398u); }
    inline uint32_t u32_013fb3a0() { return arena::lda<uint32_t>(0x13fb3a0u); }
    inline uint32_t u32_013fb3a4() { return arena::lda<uint32_t>(0x13fb3a4u); }
    inline uint32_t u32_013fb3b0() { return arena::lda<uint32_t>(0x13fb3b0u); }
    inline uint32_t u32_013fb3b8() { return arena::lda<uint32_t>(0x13fb3b8u); }
    inline uint32_t u32_013fb3c0() { return arena::lda<uint32_t>(0x13fb3c0u); }
    inline uint32_t u32_013fb3c4() { return arena::lda<uint32_t>(0x13fb3c4u); }
    inline uint32_t u32_013fb3d0() { return arena::lda<uint32_t>(0x13fb3d0u); }
    inline uint32_t u32_013fb3d8() { return arena::lda<uint32_t>(0x13fb3d8u); }
    inline uint32_t u32_013fb3e0() { return arena::lda<uint32_t>(0x13fb3e0u); }
    inline uint32_t u32_013fb3e4() { return arena::lda<uint32_t>(0x13fb3e4u); }
    inline uint32_t u32_013fb44c() { return arena::lda<uint32_t>(0x13fb44cu); }
    inline uint32_t u32_013fb454() { return arena::lda<uint32_t>(0x13fb454u); }
    inline uint32_t u32_013fb458() { return arena::lda<uint32_t>(0x13fb458u); }
    inline uint32_t u32_013fb45c() { return arena::lda<uint32_t>(0x13fb45cu); }
    inline uint32_t u32_013fb470() { return arena::lda<uint32_t>(0x13fb470u); }
    inline uint32_t u32_013fb478() { return arena::lda<uint32_t>(0x13fb478u); }
    inline uint32_t u32_013fb480() { return arena::lda<uint32_t>(0x13fb480u); }
    inline uint32_t u32_013fb484() { return arena::lda<uint32_t>(0x13fb484u); }
    inline uint32_t u32_013fb630() { return arena::lda<uint32_t>(0x13fb630u); }
    inline uint32_t u32_013fb640() { return arena::lda<uint32_t>(0x13fb640u); }
    inline uint32_t u32_013fb6a4() { return arena::lda<uint32_t>(0x13fb6a4u); }
    inline uint32_t u32_013fb6b4() { return arena::lda<uint32_t>(0x13fb6b4u); }
    inline uint32_t u32_013fca2c() { return arena::lda<uint32_t>(0x13fca2cu); }
    inline uint32_t u32_013fca34() { return arena::lda<uint32_t>(0x13fca34u); }
    inline uint32_t u32_013fca58() { return arena::lda<uint32_t>(0x13fca58u); }
    inline uint32_t u32_013fca5c() { return arena::lda<uint32_t>(0x13fca5cu); }
    inline uint32_t u32_01400a20() { return arena::lda<uint32_t>(0x1400a20u); }
    inline uint32_t u32_01400a24() { return arena::lda<uint32_t>(0x1400a24u); }
    inline uint32_t u32_01400a28() { return arena::lda<uint32_t>(0x1400a28u); }
    inline uint32_t u32_01400a2c() { return arena::lda<uint32_t>(0x1400a2cu); }
    inline uint32_t u32_01400b30() { return arena::lda<uint32_t>(0x1400b30u); }
    inline uint32_t u32_01400b34() { return arena::lda<uint32_t>(0x1400b34u); }
    inline uint32_t u32_01400b38() { return arena::lda<uint32_t>(0x1400b38u); }
    inline uint32_t u32_01400b3c() { return arena::lda<uint32_t>(0x1400b3cu); }
    inline uint32_t u32_014028b8() { return arena::lda<uint32_t>(0x14028b8u); }
    inline uint32_t u32_014028bc() { return arena::lda<uint32_t>(0x14028bcu); }
    inline uint32_t u32_014028c0() { return arena::lda<uint32_t>(0x14028c0u); }
    inline uint32_t u32_014028cc() { return arena::lda<uint32_t>(0x14028ccu); }
    inline uint32_t u32_01403e84() { return arena::lda<uint32_t>(0x1403e84u); }
    inline uint32_t u32_01403e88() { return arena::lda<uint32_t>(0x1403e88u); }
    inline uint32_t u32_01403eac() { return arena::lda<uint32_t>(0x1403eacu); }
    inline uint32_t u32_01403eb0() { return arena::lda<uint32_t>(0x1403eb0u); }
    inline uint32_t u32_01403ecc() { return arena::lda<uint32_t>(0x1403eccu); }
    inline uint32_t u32_01403ed0() { return arena::lda<uint32_t>(0x1403ed0u); }
    inline uint32_t u32_01403eec() { return arena::lda<uint32_t>(0x1403eecu); }
    inline uint32_t u32_01403ef0() { return arena::lda<uint32_t>(0x1403ef0u); }
    inline uint32_t u32_01407320() { return arena::lda<uint32_t>(0x1407320u); }
    inline uint32_t u32_01407324() { return arena::lda<uint32_t>(0x1407324u); }
    inline uint32_t u32_01407328() { return arena::lda<uint32_t>(0x1407328u); }
    inline uint32_t u32_01407330() { return arena::lda<uint32_t>(0x1407330u); }
    inline uint32_t u32_01407520() { return arena::lda<uint32_t>(0x1407520u); }
    inline uint32_t u32_01407524() { return arena::lda<uint32_t>(0x1407524u); }
    inline uint32_t u32_01407528() { return arena::lda<uint32_t>(0x1407528u); }
    inline uint32_t u32_01407534() { return arena::lda<uint32_t>(0x1407534u); }
    inline uint32_t u32_01407608() { return arena::lda<uint32_t>(0x1407608u); }
    inline uint32_t u32_0140760c() { return arena::lda<uint32_t>(0x140760cu); }
    inline uint32_t u32_01407620() { return arena::lda<uint32_t>(0x1407620u); }
    inline uint32_t u32_01407624() { return arena::lda<uint32_t>(0x1407624u); }
    inline uint32_t u32_0141129c() { return arena::lda<uint32_t>(0x141129cu); }
    inline uint32_t u32_014112a4() { return arena::lda<uint32_t>(0x14112a4u); }
    inline uint32_t u32_014112ac() { return arena::lda<uint32_t>(0x14112acu); }
    inline uint32_t u32_014112b0() { return arena::lda<uint32_t>(0x14112b0u); }
    inline uint32_t u32_01411af8() { return arena::lda<uint32_t>(0x1411af8u); }
    inline uint32_t u32_01411b00() { return arena::lda<uint32_t>(0x1411b00u); }
    inline uint32_t u32_01412974() { return arena::lda<uint32_t>(0x1412974u); }
    inline uint32_t u32_0141297c() { return arena::lda<uint32_t>(0x141297cu); }
    inline uint32_t u32_01412980() { return arena::lda<uint32_t>(0x1412980u); }
    inline uint32_t u32_01412990() { return arena::lda<uint32_t>(0x1412990u); }
    inline uint32_t u32_01412b94() { return arena::lda<uint32_t>(0x1412b94u); }
    inline uint32_t u32_01412ba4() { return arena::lda<uint32_t>(0x1412ba4u); }
    inline uint32_t u32_0141372c() { return arena::lda<uint32_t>(0x141372cu); }
    inline uint32_t u32_01413734() { return arena::lda<uint32_t>(0x1413734u); }
    inline uint32_t u32_01414db4() { return arena::lda<uint32_t>(0x1414db4u); }
    inline uint32_t u32_01414db8() { return arena::lda<uint32_t>(0x1414db8u); }
    inline uint32_t u32_01414dc4() { return arena::lda<uint32_t>(0x1414dc4u); }
    inline uint32_t u32_01414dcc() { return arena::lda<uint32_t>(0x1414dccu); }
    inline uint32_t u32_01415970() { return arena::lda<uint32_t>(0x1415970u); }
    inline uint32_t u32_01415978() { return arena::lda<uint32_t>(0x1415978u); }
    inline uint32_t u32_01419bb4() { return arena::lda<uint32_t>(0x1419bb4u); }
    inline uint32_t u32_01419bbc() { return arena::lda<uint32_t>(0x1419bbcu); }
    inline uint32_t u32_0141b110() { return arena::lda<uint32_t>(0x141b110u); }
    inline uint32_t u32_0141b114() { return arena::lda<uint32_t>(0x141b114u); }
    inline uint32_t u32_0141b118() { return arena::lda<uint32_t>(0x141b118u); }
    inline uint32_t u32_0141b11c() { return arena::lda<uint32_t>(0x141b11cu); }
    inline uint32_t u32_01423414() { return arena::lda<uint32_t>(0x1423414u); }
    inline uint32_t u32_01423424() { return arena::lda<uint32_t>(0x1423424u); }
    inline uint32_t u32_0142342c() { return arena::lda<uint32_t>(0x142342cu); }
    inline uint32_t u32_01423434() { return arena::lda<uint32_t>(0x1423434u); }
    inline uint32_t u32_01424be8() { return arena::lda<uint32_t>(0x1424be8u); }
    inline uint32_t u32_01424bec() { return arena::lda<uint32_t>(0x1424becu); }
    inline uint32_t u32_01424bf0() { return arena::lda<uint32_t>(0x1424bf0u); }
    inline uint32_t u32_01424bf4() { return arena::lda<uint32_t>(0x1424bf4u); }
    inline uint32_t u32_0142c828() { return arena::lda<uint32_t>(0x142c828u); }
    inline uint32_t u32_0142c82c() { return arena::lda<uint32_t>(0x142c82cu); }
    inline uint32_t u32_01432eec() { return arena::lda<uint32_t>(0x1432eecu); }
    inline uint32_t u32_01432ef4() { return arena::lda<uint32_t>(0x1432ef4u); }
    inline uint32_t u32_01432f14() { return arena::lda<uint32_t>(0x1432f14u); }
    inline uint32_t u32_01432f18() { return arena::lda<uint32_t>(0x1432f18u); }
    inline uint32_t u32_01439e20() { return arena::lda<uint32_t>(0x1439e20u); }
    inline uint32_t u32_01439e24() { return arena::lda<uint32_t>(0x1439e24u); }
    inline uint32_t u32_01439f00() { return arena::lda<uint32_t>(0x1439f00u); }
    inline uint32_t u32_01439f04() { return arena::lda<uint32_t>(0x1439f04u); }
    inline uint32_t u32_014410ec() { return arena::lda<uint32_t>(0x14410ecu); }
    inline uint32_t u32_014410fc() { return arena::lda<uint32_t>(0x14410fcu); }
    inline uint32_t u32_01441104() { return arena::lda<uint32_t>(0x1441104u); }
    inline uint32_t u32_01444614() { return arena::lda<uint32_t>(0x1444614u); }
    inline uint32_t u32_01444624() { return arena::lda<uint32_t>(0x1444624u); }
    inline uint32_t u32_0144462c() { return arena::lda<uint32_t>(0x144462cu); }
    inline uint32_t u32_01445804() { return arena::lda<uint32_t>(0x1445804u); }
    inline uint32_t u32_0144580c() { return arena::lda<uint32_t>(0x144580cu); }
    inline uint32_t u32_0144aa60() { return arena::lda<uint32_t>(0x144aa60u); }
    inline uint32_t u32_0144aa64() { return arena::lda<uint32_t>(0x144aa64u); }
    inline uint32_t u32_0144ab40() { return arena::lda<uint32_t>(0x144ab40u); }
    inline uint32_t u32_0144ab44() { return arena::lda<uint32_t>(0x144ab44u); }
    inline uint32_t u32_01451688() { return arena::lda<uint32_t>(0x1451688u); }
    inline uint32_t u32_0145168c() { return arena::lda<uint32_t>(0x145168cu); }
    inline uint32_t u32_014516e0() { return arena::lda<uint32_t>(0x14516e0u); }
    inline uint32_t u32_014516e4() { return arena::lda<uint32_t>(0x14516e4u); }
    inline uint32_t u32_01451740() { return arena::lda<uint32_t>(0x1451740u); }
    inline uint32_t u32_01451744() { return arena::lda<uint32_t>(0x1451744u); }
    inline uint32_t u32_01452fd0() { return arena::lda<uint32_t>(0x1452fd0u); }
    inline uint32_t u32_01452fd4() { return arena::lda<uint32_t>(0x1452fd4u); }
    inline uint32_t u32_01453080() { return arena::lda<uint32_t>(0x1453080u); }
    inline uint32_t u32_01453084() { return arena::lda<uint32_t>(0x1453084u); }
    inline uint32_t u32_014560cc() { return arena::lda<uint32_t>(0x14560ccu); }
    inline uint32_t u32_014560d0() { return arena::lda<uint32_t>(0x14560d0u); }
    inline uint32_t u32_014562b8() { return arena::lda<uint32_t>(0x14562b8u); }
    inline uint32_t u32_014562bc() { return arena::lda<uint32_t>(0x14562bcu); }
    inline uint32_t u32_014571b4() { return arena::lda<uint32_t>(0x14571b4u); }
    inline uint32_t u32_014571b8() { return arena::lda<uint32_t>(0x14571b8u); }
    inline uint32_t u32_01457248() { return arena::lda<uint32_t>(0x1457248u); }
    inline uint32_t u32_0145724c() { return arena::lda<uint32_t>(0x145724cu); }
    inline uint32_t u32_01457300() { return arena::lda<uint32_t>(0x1457300u); }
    inline uint32_t u32_01457304() { return arena::lda<uint32_t>(0x1457304u); }
    inline uint32_t u32_01457394() { return arena::lda<uint32_t>(0x1457394u); }
    inline uint32_t u32_014573e0() { return arena::lda<uint32_t>(0x14573e0u); }
    inline uint32_t u32_0145749c() { return arena::lda<uint32_t>(0x145749cu); }
    inline uint32_t u32_014574a0() { return arena::lda<uint32_t>(0x14574a0u); }
    inline uint32_t u32_01458b30() { return arena::lda<uint32_t>(0x1458b30u); }
    inline uint32_t u32_01458b34() { return arena::lda<uint32_t>(0x1458b34u); }
    inline uint32_t u32_01458b88() { return arena::lda<uint32_t>(0x1458b88u); }
    inline uint32_t u32_01458b8c() { return arena::lda<uint32_t>(0x1458b8cu); }
    inline uint32_t u32_01458c00() { return arena::lda<uint32_t>(0x1458c00u); }
    inline uint32_t u32_01458c04() { return arena::lda<uint32_t>(0x1458c04u); }
    inline uint32_t u32_014591d8() { return arena::lda<uint32_t>(0x14591d8u); }
    inline uint32_t u32_014591dc() { return arena::lda<uint32_t>(0x14591dcu); }
    inline uint32_t u32_0145fd18() { return arena::lda<uint32_t>(0x145fd18u); }
    inline uint32_t u32_0145fd1c() { return arena::lda<uint32_t>(0x145fd1cu); }
    inline uint32_t u32_0145fd78() { return arena::lda<uint32_t>(0x145fd78u); }
    inline uint32_t u32_0145fd7c() { return arena::lda<uint32_t>(0x145fd7cu); }
    inline uint32_t u32_01461c20() { return arena::lda<uint32_t>(0x1461c20u); }
    inline uint32_t u32_01461c24() { return arena::lda<uint32_t>(0x1461c24u); }
    inline uint32_t u32_01461e48() { return arena::lda<uint32_t>(0x1461e48u); }
    inline uint32_t u32_01461e4c() { return arena::lda<uint32_t>(0x1461e4cu); }
    inline uint32_t u32_01461e50() { return arena::lda<uint32_t>(0x1461e50u); }
    inline uint32_t u32_01461e54() { return arena::lda<uint32_t>(0x1461e54u); }
    inline uint32_t u32_01462314() { return arena::lda<uint32_t>(0x1462314u); }
    inline uint32_t u32_01462318() { return arena::lda<uint32_t>(0x1462318u); }
    inline uint32_t u32_01464d58() { return arena::lda<uint32_t>(0x1464d58u); }
    inline uint32_t u32_01464d5c() { return arena::lda<uint32_t>(0x1464d5cu); }
    inline uint32_t u32_01465410() { return arena::lda<uint32_t>(0x1465410u); }
    inline constexpr uint32_t k_u32_01465610 = 0x1465610u;
    inline uint32_t u32_01465610() { return arena::lda<uint32_t>(k_u32_01465610); }
    inline void u32_01465610(uint32_t v) { arena::sta<uint32_t>(k_u32_01465610, v); }
    inline constexpr uint32_t k_u32_01465614 = 0x1465614u;
    inline uint32_t u32_01465614() { return arena::lda<uint32_t>(k_u32_01465614); }
    inline void u32_01465614(uint32_t v) { arena::sta<uint32_t>(k_u32_01465614, v); }
    inline constexpr uint32_t k_u32_01465618 = 0x1465618u;
    inline uint32_t u32_01465618() { return arena::lda<uint32_t>(k_u32_01465618); }
    inline void u32_01465618(uint32_t v) { arena::sta<uint32_t>(k_u32_01465618, v); }
    inline constexpr uint32_t k_u32_0146561c = 0x146561cu;
    inline uint32_t u32_0146561c() { return arena::lda<uint32_t>(k_u32_0146561c); }
    inline void u32_0146561c(uint32_t v) { arena::sta<uint32_t>(k_u32_0146561c, v); }
    inline constexpr uint32_t k_u32_01465620 = 0x1465620u;
    inline uint32_t u32_01465620() { return arena::lda<uint32_t>(k_u32_01465620); }
    inline void u32_01465620(uint32_t v) { arena::sta<uint32_t>(k_u32_01465620, v); }
    inline constexpr uint32_t k_u32_01465624 = 0x1465624u;
    inline uint32_t u32_01465624() { return arena::lda<uint32_t>(k_u32_01465624); }
    inline void u32_01465624(uint32_t v) { arena::sta<uint32_t>(k_u32_01465624, v); }
    inline void u32_01465628(uint32_t v) { arena::sta<uint32_t>(0x1465628u, v); }
    inline constexpr uint32_t k_u64_01465648 = 0x1465648u;
    inline uint64_t u64_01465648() { return arena::lda<uint64_t>(k_u64_01465648); }
    inline void u64_01465648(uint64_t v) { arena::sta<uint64_t>(k_u64_01465648, v); }
    inline void u64_01465670(uint64_t v) { arena::sta<uint64_t>(0x1465670u, v); }
    inline void u64_01465678(uint64_t v) { arena::sta<uint64_t>(0x1465678u, v); }
    inline float f32_014657b8() { return z2f::flt(arena::lda<uint32_t>(0x14657b8u)); }
    inline float f32_014657c8() { return z2f::flt(arena::lda<uint32_t>(0x14657c8u)); }
    inline float f32_014657d0() { return z2f::flt(arena::lda<uint32_t>(0x14657d0u)); }
    inline float f32_014657e0() { return z2f::flt(arena::lda<uint32_t>(0x14657e0u)); }
    inline float f32_014657e4() { return z2f::flt(arena::lda<uint32_t>(0x14657e4u)); }
    inline float f32_014657ec() { return z2f::flt(arena::lda<uint32_t>(0x14657ecu)); }
    inline float f32_014657f0() { return z2f::flt(arena::lda<uint32_t>(0x14657f0u)); }
    inline constexpr uint32_t k_u32_014657fc = 0x14657fcu;
    inline uint32_t u32_014657fc() { return arena::lda<uint32_t>(k_u32_014657fc); }
    inline void u32_014657fc(uint32_t v) { arena::sta<uint32_t>(k_u32_014657fc, v); }
    inline void u32_01465960(uint32_t v) { arena::sta<uint32_t>(0x1465960u, v); }
    inline uint32_t u32_01465964() { return arena::lda<uint32_t>(0x1465964u); }
    inline uint32_t u32_01465968() { return arena::lda<uint32_t>(0x1465968u); }
    inline uint32_t u32_0146596c() { return arena::lda<uint32_t>(0x146596cu); }
    inline uint32_t u32_01465970() { return arena::lda<uint32_t>(0x1465970u); }
    inline uint32_t u32_01465974() { return arena::lda<uint32_t>(0x1465974u); }
    inline uint32_t u32_01465978() { return arena::lda<uint32_t>(0x1465978u); }
    inline uint32_t u32_0146597c() { return arena::lda<uint32_t>(0x146597cu); }
    inline uint32_t u32_01465980() { return arena::lda<uint32_t>(0x1465980u); }
    inline uint32_t u32_01465984() { return arena::lda<uint32_t>(0x1465984u); }
    inline uint32_t u32_01465988() { return arena::lda<uint32_t>(0x1465988u); }
    inline float f32_01465990() { return z2f::flt(arena::lda<uint32_t>(0x1465990u)); }
    inline float f32_01465998() { return z2f::flt(arena::lda<uint32_t>(0x1465998u)); }
    inline constexpr uint32_t k_f32_014659e4 = 0x14659e4u;
    inline float f32_014659e4() { return z2f::flt(arena::lda<uint32_t>(k_f32_014659e4)); }
    inline void f32_014659e4(float v) { arena::sta<uint32_t>(k_f32_014659e4, z2f::bits(v)); }
    inline uint64_t u64_014659f0() { return arena::lda<uint64_t>(0x14659f0u); }
    inline constexpr uint32_t k_u64_01465a00 = 0x1465a00u;
    inline uint64_t u64_01465a00() { return arena::lda<uint64_t>(k_u64_01465a00); }
    inline void u64_01465a00(uint64_t v) { arena::sta<uint64_t>(k_u64_01465a00, v); }
    inline constexpr uint32_t k_f32_01465a50 = 0x1465a50u;
    inline float f32_01465a50() { return z2f::flt(arena::lda<uint32_t>(k_f32_01465a50)); }
    inline void f32_01465a50(float v) { arena::sta<uint32_t>(k_f32_01465a50, z2f::bits(v)); }
    inline void u32_01465a54(uint32_t v) { arena::sta<uint32_t>(0x1465a54u, v); }
    inline float f32_01465a68() { return z2f::flt(arena::lda<uint32_t>(0x1465a68u)); }
    inline constexpr uint32_t k_u32_01465ac0 = 0x1465ac0u;
    inline uint32_t u32_01465ac0() { return arena::lda<uint32_t>(k_u32_01465ac0); }
    inline void u32_01465ac0(uint32_t v) { arena::sta<uint32_t>(k_u32_01465ac0, v); }
    inline uint32_t u32_01465ac8() { return arena::lda<uint32_t>(0x1465ac8u); }
    inline uint32_t u32_01465acc() { return arena::lda<uint32_t>(0x1465accu); }
    inline uint32_t u32_01465ad0() { return arena::lda<uint32_t>(0x1465ad0u); }
    inline constexpr uint32_t k_u32_01465ad4 = 0x1465ad4u;
    inline uint32_t u32_01465ad4() { return arena::lda<uint32_t>(k_u32_01465ad4); }
    inline void u32_01465ad4(uint32_t v) { arena::sta<uint32_t>(k_u32_01465ad4, v); }
    inline constexpr uint32_t k_u32_01465ad8 = 0x1465ad8u;
    inline uint32_t u32_01465ad8() { return arena::lda<uint32_t>(k_u32_01465ad8); }
    inline void u32_01465ad8(uint32_t v) { arena::sta<uint32_t>(k_u32_01465ad8, v); }
    inline constexpr uint32_t k_u32_01465ae0 = 0x1465ae0u;
    inline uint32_t u32_01465ae0() { return arena::lda<uint32_t>(k_u32_01465ae0); }
    inline void u32_01465ae0(uint32_t v) { arena::sta<uint32_t>(k_u32_01465ae0, v); }
    inline void u32_01465b20(uint32_t v) { arena::sta<uint32_t>(0x1465b20u, v); }
    inline void u32_01465b2c(uint32_t v) { arena::sta<uint32_t>(0x1465b2cu, v); }
    inline void u32_01465b3c(uint32_t v) { arena::sta<uint32_t>(0x1465b3cu, v); }
    inline void f32_01465b4c(float v) { arena::sta<uint32_t>(0x1465b4cu, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_01465b58 = 0x1465b58u;
    inline uint32_t u32_01465b58() { return arena::lda<uint32_t>(k_u32_01465b58); }
    inline void u32_01465b58(uint32_t v) { arena::sta<uint32_t>(k_u32_01465b58, v); }
    inline float f32_01465b5c() { return z2f::flt(arena::lda<uint32_t>(0x1465b5cu)); }
    inline constexpr uint32_t k_u32_01465b60 = 0x1465b60u;
    inline uint32_t u32_01465b60() { return arena::lda<uint32_t>(k_u32_01465b60); }
    inline void u32_01465b60(uint32_t v) { arena::sta<uint32_t>(k_u32_01465b60, v); }
    inline constexpr uint32_t k_u32_01465b64 = 0x1465b64u;
    inline uint32_t u32_01465b64() { return arena::lda<uint32_t>(k_u32_01465b64); }
    inline void u32_01465b64(uint32_t v) { arena::sta<uint32_t>(k_u32_01465b64, v); }
    inline void u32_01465b68(uint32_t v) { arena::sta<uint32_t>(0x1465b68u, v); }
    inline constexpr uint32_t k_u32_01465b6c = 0x1465b6cu;
    inline uint32_t u32_01465b6c() { return arena::lda<uint32_t>(k_u32_01465b6c); }
    inline void u32_01465b6c(uint32_t v) { arena::sta<uint32_t>(k_u32_01465b6c, v); }
    inline uint32_t u32_01465b70() { return arena::lda<uint32_t>(0x1465b70u); }
    inline uint32_t u32_01465b74() { return arena::lda<uint32_t>(0x1465b74u); }
    inline uint32_t u32_01465bb4() { return arena::lda<uint32_t>(0x1465bb4u); }
    inline constexpr uint32_t k_u32_01465bc0 = 0x1465bc0u;
    inline uint32_t u32_01465bc0() { return arena::lda<uint32_t>(k_u32_01465bc0); }
    inline void u32_01465bc0(uint32_t v) { arena::sta<uint32_t>(k_u32_01465bc0, v); }
    inline uint32_t u32_01465bc4() { return arena::lda<uint32_t>(0x1465bc4u); }
    inline constexpr uint32_t k_u32_01465bc8 = 0x1465bc8u;
    inline uint32_t u32_01465bc8() { return arena::lda<uint32_t>(k_u32_01465bc8); }
    inline void u32_01465bc8(uint32_t v) { arena::sta<uint32_t>(k_u32_01465bc8, v); }
    inline void u32_01465bcc(uint32_t v) { arena::sta<uint32_t>(0x1465bccu, v); }
    inline constexpr uint32_t k_u32_01465d30 = 0x1465d30u;
    inline uint32_t u32_01465d30() { return arena::lda<uint32_t>(k_u32_01465d30); }
    inline void u32_01465d30(uint32_t v) { arena::sta<uint32_t>(k_u32_01465d30, v); }
    inline void u32_01465d38(uint32_t v) { arena::sta<uint32_t>(0x1465d38u, v); }
    inline void u32_01465d3c(uint32_t v) { arena::sta<uint32_t>(0x1465d3cu, v); }
    inline uint32_t u32_01465dcc() { return arena::lda<uint32_t>(0x1465dccu); }
    inline uint32_t u32_01465dd0() { return arena::lda<uint32_t>(0x1465dd0u); }
    inline void u32_01465dd8(uint32_t v) { arena::sta<uint32_t>(0x1465dd8u, v); }
    inline constexpr uint32_t k_u32_01465ddc = 0x1465ddcu;
    inline uint32_t u32_01465ddc() { return arena::lda<uint32_t>(k_u32_01465ddc); }
    inline void u32_01465ddc(uint32_t v) { arena::sta<uint32_t>(k_u32_01465ddc, v); }
    inline constexpr uint32_t k_u32_01465de0 = 0x1465de0u;
    inline uint32_t u32_01465de0() { return arena::lda<uint32_t>(k_u32_01465de0); }
    inline void u32_01465de0(uint32_t v) { arena::sta<uint32_t>(k_u32_01465de0, v); }
    inline constexpr uint32_t k_u32_01465df0 = 0x1465df0u;
    inline uint32_t u32_01465df0() { return arena::lda<uint32_t>(k_u32_01465df0); }
    inline void u32_01465df0(uint32_t v) { arena::sta<uint32_t>(k_u32_01465df0, v); }
    inline void u32_01465df4(uint32_t v) { arena::sta<uint32_t>(0x1465df4u, v); }
    inline uint32_t u32_01465e00() { return arena::lda<uint32_t>(0x1465e00u); }
    inline constexpr uint32_t k_u32_01465e04 = 0x1465e04u;
    inline uint32_t u32_01465e04() { return arena::lda<uint32_t>(k_u32_01465e04); }
    inline void u32_01465e04(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e04, v); }
    inline void u32_01465e08(uint32_t v) { arena::sta<uint32_t>(0x1465e08u, v); }
    inline constexpr uint32_t k_u32_01465e20 = 0x1465e20u;
    inline uint32_t u32_01465e20() { return arena::lda<uint32_t>(k_u32_01465e20); }
    inline void u32_01465e20(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e20, v); }
    inline constexpr uint32_t k_u32_01465e24 = 0x1465e24u;
    inline uint32_t u32_01465e24() { return arena::lda<uint32_t>(k_u32_01465e24); }
    inline void u32_01465e24(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e24, v); }
    inline constexpr uint32_t k_u32_01465e40 = 0x1465e40u;
    inline uint32_t u32_01465e40() { return arena::lda<uint32_t>(k_u32_01465e40); }
    inline void u32_01465e40(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e40, v); }
    inline constexpr uint32_t k_f32_01465e44 = 0x1465e44u;
    inline float f32_01465e44() { return z2f::flt(arena::lda<uint32_t>(k_f32_01465e44)); }
    inline void f32_01465e44(float v) { arena::sta<uint32_t>(k_f32_01465e44, z2f::bits(v)); }
    inline uint32_t u32_01465e50() { return arena::lda<uint32_t>(0x1465e50u); }
    inline float f32_01465e54() { return z2f::flt(arena::lda<uint32_t>(0x1465e54u)); }
    inline constexpr uint32_t k_u32_01465e54 = 0x1465e54u;
    inline uint32_t u32_01465e54() { return arena::lda<uint32_t>(k_u32_01465e54); }
    inline void u32_01465e54(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e54, v); }
    inline constexpr uint32_t k_u32_01465e58 = 0x1465e58u;
    inline uint32_t u32_01465e58() { return arena::lda<uint32_t>(k_u32_01465e58); }
    inline void u32_01465e58(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e58, v); }
    inline constexpr uint32_t k_u32_01465e5c = 0x1465e5cu;
    inline uint32_t u32_01465e5c() { return arena::lda<uint32_t>(k_u32_01465e5c); }
    inline void u32_01465e5c(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e5c, v); }
    inline uint32_t u32_01465e60() { return arena::lda<uint32_t>(0x1465e60u); }
    inline void u32_01465e6c(uint32_t v) { arena::sta<uint32_t>(0x1465e6cu, v); }
    inline constexpr uint32_t k_u32_01465e80 = 0x1465e80u;
    inline uint32_t u32_01465e80() { return arena::lda<uint32_t>(k_u32_01465e80); }
    inline void u32_01465e80(uint32_t v) { arena::sta<uint32_t>(k_u32_01465e80, v); }
    inline void u32_01465e84(uint32_t v) { arena::sta<uint32_t>(0x1465e84u, v); }
    inline uint32_t u32_01465e88() { return arena::lda<uint32_t>(0x1465e88u); }
    inline void u32_01465ea4(uint32_t v) { arena::sta<uint32_t>(0x1465ea4u, v); }
    inline float f32_01465ea8() { return z2f::flt(arena::lda<uint32_t>(0x1465ea8u)); }
    inline float f32_01465eac() { return z2f::flt(arena::lda<uint32_t>(0x1465eacu)); }
    inline float f32_01465eb8() { return z2f::flt(arena::lda<uint32_t>(0x1465eb8u)); }
    inline float f32_01465ebc() { return z2f::flt(arena::lda<uint32_t>(0x1465ebcu)); }
    inline float f32_01465ec0() { return z2f::flt(arena::lda<uint32_t>(0x1465ec0u)); }
    inline float f32_01465ec4() { return z2f::flt(arena::lda<uint32_t>(0x1465ec4u)); }
    inline uint32_t u32_01465ec8() { return arena::lda<uint32_t>(0x1465ec8u); }
    inline uint32_t u32_01465ecc() { return arena::lda<uint32_t>(0x1465eccu); }
    inline float f32_01465ed0() { return z2f::flt(arena::lda<uint32_t>(0x1465ed0u)); }
    inline float f32_01465ed4() { return z2f::flt(arena::lda<uint32_t>(0x1465ed4u)); }
    inline uint32_t u32_01465ed8() { return arena::lda<uint32_t>(0x1465ed8u); }
    inline constexpr uint32_t k_f32_01465ef0 = 0x1465ef0u;
    inline float f32_01465ef0() { return z2f::flt(arena::lda<uint32_t>(k_f32_01465ef0)); }
    inline void f32_01465ef0(float v) { arena::sta<uint32_t>(k_f32_01465ef0, z2f::bits(v)); }
    inline constexpr uint32_t k_u32_01465ef4 = 0x1465ef4u;
    inline uint32_t u32_01465ef4() { return arena::lda<uint32_t>(k_u32_01465ef4); }
    inline void u32_01465ef4(uint32_t v) { arena::sta<uint32_t>(k_u32_01465ef4, v); }
    inline constexpr uint32_t k_u32_01465f10 = 0x1465f10u;
    inline uint32_t u32_01465f10() { return arena::lda<uint32_t>(k_u32_01465f10); }
    inline void u32_01465f10(uint32_t v) { arena::sta<uint32_t>(k_u32_01465f10, v); }
    inline constexpr uint32_t k_u32_01465f14 = 0x1465f14u;
    inline uint32_t u32_01465f14() { return arena::lda<uint32_t>(k_u32_01465f14); }
    inline void u32_01465f14(uint32_t v) { arena::sta<uint32_t>(k_u32_01465f14, v); }
    inline constexpr uint32_t k_u32_01465f58 = 0x1465f58u;
    inline uint32_t u32_01465f58() { return arena::lda<uint32_t>(k_u32_01465f58); }
    inline void u32_01465f58(uint32_t v) { arena::sta<uint32_t>(k_u32_01465f58, v); }
    inline uint32_t u32_014663a8() { return arena::lda<uint32_t>(0x14663a8u); }
    inline uint32_t u32_014663ac() { return arena::lda<uint32_t>(0x14663acu); }
    inline uint32_t u32_014663b4() { return arena::lda<uint32_t>(0x14663b4u); }
    inline uint32_t u32_014663bc() { return arena::lda<uint32_t>(0x14663bcu); }
    inline constexpr uint32_t k_u32_014663c4 = 0x14663c4u;
    inline uint32_t u32_014663c4() { return arena::lda<uint32_t>(k_u32_014663c4); }
    inline void u32_014663c4(uint32_t v) { arena::sta<uint32_t>(k_u32_014663c4, v); }
    inline void u32_014663d0(uint32_t v) { arena::sta<uint32_t>(0x14663d0u, v); }
    inline void u64_014663e0(uint64_t v) { arena::sta<uint64_t>(0x14663e0u, v); }
    inline void u64_014663e8(uint64_t v) { arena::sta<uint64_t>(0x14663e8u, v); }
    inline void u64_014663f0(uint64_t v) { arena::sta<uint64_t>(0x14663f0u, v); }
    inline void u64_014663f8(uint64_t v) { arena::sta<uint64_t>(0x14663f8u, v); }
    inline void u64_01466400(uint64_t v) { arena::sta<uint64_t>(0x1466400u, v); }
    inline void u64_01466408(uint64_t v) { arena::sta<uint64_t>(0x1466408u, v); }
    inline void u64_01466410(uint64_t v) { arena::sta<uint64_t>(0x1466410u, v); }
    inline void u64_01466418(uint64_t v) { arena::sta<uint64_t>(0x1466418u, v); }
    inline void u64_01466420(uint64_t v) { arena::sta<uint64_t>(0x1466420u, v); }
    inline void u64_01466428(uint64_t v) { arena::sta<uint64_t>(0x1466428u, v); }
    inline void u64_01466430(uint64_t v) { arena::sta<uint64_t>(0x1466430u, v); }
    inline void u64_01466438(uint64_t v) { arena::sta<uint64_t>(0x1466438u, v); }
    inline void u64_01466440(uint64_t v) { arena::sta<uint64_t>(0x1466440u, v); }
    inline void u64_01466448(uint64_t v) { arena::sta<uint64_t>(0x1466448u, v); }
    inline void u64_01466450(uint64_t v) { arena::sta<uint64_t>(0x1466450u, v); }
    inline void u64_01466458(uint64_t v) { arena::sta<uint64_t>(0x1466458u, v); }
    inline constexpr uint32_t k_f32_01466468 = 0x1466468u;
    inline float f32_01466468() { return z2f::flt(arena::lda<uint32_t>(k_f32_01466468)); }
    inline void f32_01466468(float v) { arena::sta<uint32_t>(k_f32_01466468, z2f::bits(v)); }
    inline uint32_t u32_0146646c() { return arena::lda<uint32_t>(0x146646cu); }
    inline constexpr uint32_t k_u32_01466474 = 0x1466474u;
    inline uint32_t u32_01466474() { return arena::lda<uint32_t>(k_u32_01466474); }
    inline void u32_01466474(uint32_t v) { arena::sta<uint32_t>(k_u32_01466474, v); }
    inline constexpr uint32_t k_u32_014664b0 = 0x14664b0u;
    inline uint32_t u32_014664b0() { return arena::lda<uint32_t>(k_u32_014664b0); }
    inline void u32_014664b0(uint32_t v) { arena::sta<uint32_t>(k_u32_014664b0, v); }
    inline void u32_014664b4(uint32_t v) { arena::sta<uint32_t>(0x14664b4u, v); }
    inline uint32_t u32_014664dc() { return arena::lda<uint32_t>(0x14664dcu); }
    inline uint32_t u32_014664e8() { return arena::lda<uint32_t>(0x14664e8u); }
    inline constexpr uint32_t k_u32_014664f0 = 0x14664f0u;
    inline uint32_t u32_014664f0() { return arena::lda<uint32_t>(k_u32_014664f0); }
    inline void u32_014664f0(uint32_t v) { arena::sta<uint32_t>(k_u32_014664f0, v); }
    inline float f32_014666e4() { return z2f::flt(arena::lda<uint32_t>(0x14666e4u)); }
    inline uint32_t u32_014666f0() { return arena::lda<uint32_t>(0x14666f0u); }
    inline void u32_014666f8(uint32_t v) { arena::sta<uint32_t>(0x14666f8u, v); }
    inline void u32_014666fc(uint32_t v) { arena::sta<uint32_t>(0x14666fcu, v); }
    inline void u32_01466700(uint32_t v) { arena::sta<uint32_t>(0x1466700u, v); }
    inline void u32_01466704(uint32_t v) { arena::sta<uint32_t>(0x1466704u, v); }
    inline constexpr uint32_t k_u32_01466708 = 0x1466708u;
    inline uint32_t u32_01466708() { return arena::lda<uint32_t>(k_u32_01466708); }
    inline void u32_01466708(uint32_t v) { arena::sta<uint32_t>(k_u32_01466708, v); }
    inline uint32_t u32_01466710() { return arena::lda<uint32_t>(0x1466710u); }
    inline uint32_t u32_01466788() { return arena::lda<uint32_t>(0x1466788u); }
    inline uint32_t u32_014667b0() { return arena::lda<uint32_t>(0x14667b0u); }
    inline uint32_t u32_014667d8() { return arena::lda<uint32_t>(0x14667d8u); }
    inline uint32_t u32_01466800() { return arena::lda<uint32_t>(0x1466800u); }
    inline uint32_t u32_01466828() { return arena::lda<uint32_t>(0x1466828u); }
    inline void u32_01466850(uint32_t v) { arena::sta<uint32_t>(0x1466850u, v); }
    inline void u32_01466858(uint32_t v) { arena::sta<uint32_t>(0x1466858u, v); }
    inline constexpr uint32_t k_f32_0146685c = 0x146685cu;
    inline float f32_0146685c() { return z2f::flt(arena::lda<uint32_t>(k_f32_0146685c)); }
    inline void f32_0146685c(float v) { arena::sta<uint32_t>(k_f32_0146685c, z2f::bits(v)); }
    inline float f32_01466864() { return z2f::flt(arena::lda<uint32_t>(0x1466864u)); }
    inline float f32_01466868() { return z2f::flt(arena::lda<uint32_t>(0x1466868u)); }
    inline uint32_t u32_01466870() { return arena::lda<uint32_t>(0x1466870u); }
    inline uint32_t u32_01466874() { return arena::lda<uint32_t>(0x1466874u); }
    inline uint32_t u32_01466878() { return arena::lda<uint32_t>(0x1466878u); }
    inline uint32_t u32_01466884() { return arena::lda<uint32_t>(0x1466884u); }
    inline uint64_t u64_014669c0() { return arena::lda<uint64_t>(0x14669c0u); }
    inline uint32_t u32_014669c8() { return arena::lda<uint32_t>(0x14669c8u); }
    inline constexpr uint32_t k_u32_014669cc = 0x14669ccu;
    inline uint32_t u32_014669cc() { return arena::lda<uint32_t>(k_u32_014669cc); }
    inline void u32_014669cc(uint32_t v) { arena::sta<uint32_t>(k_u32_014669cc, v); }
    inline void u32_014669e0(uint32_t v) { arena::sta<uint32_t>(0x14669e0u, v); }
    inline void u32_014669e4(uint32_t v) { arena::sta<uint32_t>(0x14669e4u, v); }
    inline void u32_014669e8(uint32_t v) { arena::sta<uint32_t>(0x14669e8u, v); }
    inline void u32_014669ec(uint32_t v) { arena::sta<uint32_t>(0x14669ecu, v); }
    inline void u32_01466a00(uint32_t v) { arena::sta<uint32_t>(0x1466a00u, v); }
    inline void u32_01466a04(uint32_t v) { arena::sta<uint32_t>(0x1466a04u, v); }
    inline void u32_01466ab4(uint32_t v) { arena::sta<uint32_t>(0x1466ab4u, v); }
    inline uint32_t u32_01466ab8() { return arena::lda<uint32_t>(0x1466ab8u); }
    inline void u32_01466abc(uint32_t v) { arena::sta<uint32_t>(0x1466abcu, v); }
    inline uint32_t u32_01466b0c() { return arena::lda<uint32_t>(0x1466b0cu); }
    inline void u32_01466b10(uint32_t v) { arena::sta<uint32_t>(0x1466b10u, v); }
    inline void u32_01466b14(uint32_t v) { arena::sta<uint32_t>(0x1466b14u, v); }
    inline void u32_01466b18(uint32_t v) { arena::sta<uint32_t>(0x1466b18u, v); }
    inline void u32_01466b28(uint32_t v) { arena::sta<uint32_t>(0x1466b28u, v); }
    inline void u32_01466b2c(uint32_t v) { arena::sta<uint32_t>(0x1466b2cu, v); }
    inline void u32_01466b84(uint32_t v) { arena::sta<uint32_t>(0x1466b84u, v); }
    inline void u32_01466b88(uint32_t v) { arena::sta<uint32_t>(0x1466b88u, v); }
    inline void f32_01466b90(float v) { arena::sta<uint32_t>(0x1466b90u, z2f::bits(v)); }
    inline void f32_01466b94(float v) { arena::sta<uint32_t>(0x1466b94u, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_01466b98 = 0x1466b98u;
    inline float f32_01466b98() { return z2f::flt(arena::lda<uint32_t>(k_f32_01466b98)); }
    inline void f32_01466b98(float v) { arena::sta<uint32_t>(k_f32_01466b98, z2f::bits(v)); }
    inline void u32_01466b9c(uint32_t v) { arena::sta<uint32_t>(0x1466b9cu, v); }
    inline uint32_t u32_01466ba0() { return arena::lda<uint32_t>(0x1466ba0u); }
    inline void f32_01466ba4(float v) { arena::sta<uint32_t>(0x1466ba4u, z2f::bits(v)); }
    inline float f32_01466ba8() { return z2f::flt(arena::lda<uint32_t>(0x1466ba8u)); }
    inline void u32_01466bac(uint32_t v) { arena::sta<uint32_t>(0x1466bacu, v); }
    inline void u32_01466bb0(uint32_t v) { arena::sta<uint32_t>(0x1466bb0u, v); }
    inline uint32_t u32_01466bc0() { return arena::lda<uint32_t>(0x1466bc0u); }
    inline float f32_01466c18() { return z2f::flt(arena::lda<uint32_t>(0x1466c18u)); }
    inline float f32_01466c1c() { return z2f::flt(arena::lda<uint32_t>(0x1466c1cu)); }
    inline float f32_01466c24() { return z2f::flt(arena::lda<uint32_t>(0x1466c24u)); }
    inline void f32_01466c3c(float v) { arena::sta<uint32_t>(0x1466c3cu, z2f::bits(v)); }
    inline constexpr uint32_t k_f32_01466c40 = 0x1466c40u;
    inline float f32_01466c40() { return z2f::flt(arena::lda<uint32_t>(k_f32_01466c40)); }
    inline void f32_01466c40(float v) { arena::sta<uint32_t>(k_f32_01466c40, z2f::bits(v)); }
    inline float f32_01466c44() { return z2f::flt(arena::lda<uint32_t>(0x1466c44u)); }
    inline uint64_t u64_01466c78() { return arena::lda<uint64_t>(0x1466c78u); }
    inline uint32_t u32_01466c98() { return arena::lda<uint32_t>(0x1466c98u); }
    inline uint32_t u32_01466c9c() { return arena::lda<uint32_t>(0x1466c9cu); }
    inline float f32_01466d08() { return z2f::flt(arena::lda<uint32_t>(0x1466d08u)); }
    inline uint32_t u32_01466d24() { return arena::lda<uint32_t>(0x1466d24u); }
    inline uint32_t u32_01466d34() { return arena::lda<uint32_t>(0x1466d34u); }
    inline constexpr uint32_t k_u32_01466d3c = 0x1466d3cu;
    inline uint32_t u32_01466d3c() { return arena::lda<uint32_t>(k_u32_01466d3c); }
    inline void u32_01466d3c(uint32_t v) { arena::sta<uint32_t>(k_u32_01466d3c, v); }
    inline void u32_01466d40(uint32_t v) { arena::sta<uint32_t>(0x1466d40u, v); }
    inline float f32_01466d44() { return z2f::flt(arena::lda<uint32_t>(0x1466d44u)); }
    inline float f32_01466d48() { return z2f::flt(arena::lda<uint32_t>(0x1466d48u)); }
    inline uint32_t u32_01466d54() { return arena::lda<uint32_t>(0x1466d54u); }
    inline uint32_t u32_01466e70() { return arena::lda<uint32_t>(0x1466e70u); }
    inline void u32_01466eb0(uint32_t v) { arena::sta<uint32_t>(0x1466eb0u, v); }
    inline void u32_01466eb4(uint32_t v) { arena::sta<uint32_t>(0x1466eb4u, v); }
    inline void u32_01466eb8(uint32_t v) { arena::sta<uint32_t>(0x1466eb8u, v); }
    inline void u32_01466ebc(uint32_t v) { arena::sta<uint32_t>(0x1466ebcu, v); }
    inline void f32_01466ed8(float v) { arena::sta<uint32_t>(0x1466ed8u, z2f::bits(v)); }
    inline void f32_01466edc(float v) { arena::sta<uint32_t>(0x1466edcu, z2f::bits(v)); }
    inline void u32_01466ee0(uint32_t v) { arena::sta<uint32_t>(0x1466ee0u, v); }
    inline void u32_01466ee4(uint32_t v) { arena::sta<uint32_t>(0x1466ee4u, v); }
    inline void u32_01466f34(uint32_t v) { arena::sta<uint32_t>(0x1466f34u, v); }
    inline uint32_t u32_01466f38() { return arena::lda<uint32_t>(0x1466f38u); }
    inline void u32_01466f3c(uint32_t v) { arena::sta<uint32_t>(0x1466f3cu, v); }
    inline void f32_014671d8(float v) { arena::sta<uint32_t>(0x14671d8u, z2f::bits(v)); }
    inline void f32_014671dc(float v) { arena::sta<uint32_t>(0x14671dcu, z2f::bits(v)); }
    inline float f32_01467250() { return z2f::flt(arena::lda<uint32_t>(0x1467250u)); }
    inline uint32_t u32_01467254() { return arena::lda<uint32_t>(0x1467254u); }
    inline float f32_01467260() { return z2f::flt(arena::lda<uint32_t>(0x1467260u)); }
    inline constexpr uint32_t k_u32_0146726c = 0x146726cu;
    inline uint32_t u32_0146726c() { return arena::lda<uint32_t>(k_u32_0146726c); }
    inline void u32_0146726c(uint32_t v) { arena::sta<uint32_t>(k_u32_0146726c, v); }
    inline constexpr uint32_t k_u32_01467274 = 0x1467274u;
    inline uint32_t u32_01467274() { return arena::lda<uint32_t>(k_u32_01467274); }
    inline void u32_01467274(uint32_t v) { arena::sta<uint32_t>(k_u32_01467274, v); }
    inline constexpr uint32_t k_u32_01467278 = 0x1467278u;
    inline uint32_t u32_01467278() { return arena::lda<uint32_t>(k_u32_01467278); }
    inline void u32_01467278(uint32_t v) { arena::sta<uint32_t>(k_u32_01467278, v); }
    inline uint32_t u32_014673b0() { return arena::lda<uint32_t>(0x14673b0u); }
    inline void u32_014673f0(uint32_t v) { arena::sta<uint32_t>(0x14673f0u, v); }
    inline void u32_014673f4(uint32_t v) { arena::sta<uint32_t>(0x14673f4u, v); }
    inline uint32_t u32_014673f8() { return arena::lda<uint32_t>(0x14673f8u); }
    inline void u32_014673fc(uint32_t v) { arena::sta<uint32_t>(0x14673fcu, v); }
    inline void u32_01467400(uint32_t v) { arena::sta<uint32_t>(0x1467400u, v); }
    inline constexpr uint32_t k_u32_01467404 = 0x1467404u;
    inline uint32_t u32_01467404() { return arena::lda<uint32_t>(k_u32_01467404); }
    inline void u32_01467404(uint32_t v) { arena::sta<uint32_t>(k_u32_01467404, v); }
    inline void u32_01467420(uint32_t v) { arena::sta<uint32_t>(0x1467420u, v); }
    inline uint64_t u64_01468260() { return arena::lda<uint64_t>(0x1468260u); }
    inline uint64_t u64_01468268() { return arena::lda<uint64_t>(0x1468268u); }
    inline uint64_t u64_01468270() { return arena::lda<uint64_t>(0x1468270u); }
    inline uint64_t u64_01468278() { return arena::lda<uint64_t>(0x1468278u); }
    inline uint64_t u64_01468280() { return arena::lda<uint64_t>(0x1468280u); }
    inline uint64_t u64_01468288() { return arena::lda<uint64_t>(0x1468288u); }
    inline uint64_t u64_01468290() { return arena::lda<uint64_t>(0x1468290u); }
    inline uint64_t u64_01468298() { return arena::lda<uint64_t>(0x1468298u); }
    inline float f32_0146b4c0() { return z2f::flt(arena::lda<uint32_t>(0x146b4c0u)); }
    inline float f32_0146c3b0() { return z2f::flt(arena::lda<uint32_t>(0x146c3b0u)); }
    inline float f32_0146c428() { return z2f::flt(arena::lda<uint32_t>(0x146c428u)); }
    inline float f32_0146c460() { return z2f::flt(arena::lda<uint32_t>(0x146c460u)); }
    inline float f32_0146c468() { return z2f::flt(arena::lda<uint32_t>(0x146c468u)); }
    inline uint64_t u64_0146c490() { return arena::lda<uint64_t>(0x146c490u); }
    inline uint64_t u64_0146c498() { return arena::lda<uint64_t>(0x146c498u); }
    inline float f32_0146c4a0() { return z2f::flt(arena::lda<uint32_t>(0x146c4a0u)); }
    inline float f32_0146c70c() { return z2f::flt(arena::lda<uint32_t>(0x146c70cu)); }
    inline float f32_0146c808() { return z2f::flt(arena::lda<uint32_t>(0x146c808u)); }
    inline float f32_0146c810() { return z2f::flt(arena::lda<uint32_t>(0x146c810u)); }
    inline float f32_0146c864() { return z2f::flt(arena::lda<uint32_t>(0x146c864u)); }
    inline float f32_0146c8dc() { return z2f::flt(arena::lda<uint32_t>(0x146c8dcu)); }
    inline float f32_0146c8e0() { return z2f::flt(arena::lda<uint32_t>(0x146c8e0u)); }
    inline float f32_0146c8e4() { return z2f::flt(arena::lda<uint32_t>(0x146c8e4u)); }
    inline float f32_0146c9b8() { return z2f::flt(arena::lda<uint32_t>(0x146c9b8u)); }
    inline float f32_0146c9bc() { return z2f::flt(arena::lda<uint32_t>(0x146c9bcu)); }
    inline float f32_0146c9c0() { return z2f::flt(arena::lda<uint32_t>(0x146c9c0u)); }
    inline float f32_0146c9d8() { return z2f::flt(arena::lda<uint32_t>(0x146c9d8u)); }
    inline float f32_0146c9e0() { return z2f::flt(arena::lda<uint32_t>(0x146c9e0u)); }
    inline float f32_0146ca58() { return z2f::flt(arena::lda<uint32_t>(0x146ca58u)); }
    inline uint64_t u64_0146cbb0() { return arena::lda<uint64_t>(0x146cbb0u); }
    inline uint64_t u64_0146cbb8() { return arena::lda<uint64_t>(0x146cbb8u); }
    inline uint32_t u32_10000000() { return arena::lda<uint32_t>(0x10000000u); }
    inline constexpr uint32_t k_u32_10000010 = 0x10000010u;
    inline uint32_t u32_10000010() { return arena::lda<uint32_t>(k_u32_10000010); }
    inline void u32_10000010(uint32_t v) { arena::sta<uint32_t>(k_u32_10000010, v); }
    inline constexpr uint32_t k_u32_10000800 = 0x10000800u;
    inline uint32_t u32_10000800() { return arena::lda<uint32_t>(k_u32_10000800); }
    inline void u32_10000800(uint32_t v) { arena::sta<uint32_t>(k_u32_10000800, v); }
    inline void u32_10000810(uint32_t v) { arena::sta<uint32_t>(0x10000810u, v); }
    inline uint32_t u32_10001000() { return arena::lda<uint32_t>(0x10001000u); }
    inline uint32_t u32_10001010() { return arena::lda<uint32_t>(0x10001010u); }
    inline uint32_t u32_10009000() { return arena::lda<uint32_t>(0x10009000u); }
    inline uint32_t u32_1000a000() { return arena::lda<uint32_t>(0x1000a000u); }
    inline void u32_1000d000(uint32_t v) { arena::sta<uint32_t>(0x1000d000u, v); }
    inline void u32_1000d010(uint32_t v) { arena::sta<uint32_t>(0x1000d010u, v); }
    inline void u32_1000d020(uint32_t v) { arena::sta<uint32_t>(0x1000d020u, v); }
    inline void u32_1000d080(uint32_t v) { arena::sta<uint32_t>(0x1000d080u, v); }
    inline void u32_1000d400(uint32_t v) { arena::sta<uint32_t>(0x1000d400u, v); }
    inline void u32_1000d410(uint32_t v) { arena::sta<uint32_t>(0x1000d410u, v); }
    inline void u32_1000d420(uint32_t v) { arena::sta<uint32_t>(0x1000d420u, v); }
    inline void u32_1000d480(uint32_t v) { arena::sta<uint32_t>(0x1000d480u, v); }
    inline void u32_1000e010(uint32_t v) { arena::sta<uint32_t>(0x1000e010u, v); }
    inline constexpr uint32_t k_u32_1000e020 = 0x1000e020u;
    inline uint32_t u32_1000e020() { return arena::lda<uint32_t>(k_u32_1000e020); }
    inline void u32_1000e020(uint32_t v) { arena::sta<uint32_t>(k_u32_1000e020, v); }
    inline void u64_12000000(uint64_t v) { arena::sta<uint64_t>(0x12000000u, v); }
    inline void u64_12000020(uint64_t v) { arena::sta<uint64_t>(0x12000020u, v); }
    inline void u64_12000070(uint64_t v) { arena::sta<uint64_t>(0x12000070u, v); }
    inline void u64_12000080(uint64_t v) { arena::sta<uint64_t>(0x12000080u, v); }
    inline void u64_12000090(uint64_t v) { arena::sta<uint64_t>(0x12000090u, v); }
    inline void u64_120000a0(uint64_t v) { arena::sta<uint64_t>(0x120000a0u, v); }
    inline void u64_120000e0(uint64_t v) { arena::sta<uint64_t>(0x120000e0u, v); }
    inline uint64_t u64_12001000() { return arena::lda<uint64_t>(0x12001000u); }
    inline constexpr uint32_t a_0108e374 = 0x108e374u;
    inline constexpr uint32_t a_0108e380 = 0x108e380u;
    inline constexpr uint32_t a_0108e390 = 0x108e390u;
    inline constexpr uint32_t a_0108e3a0 = 0x108e3a0u;
    inline constexpr uint32_t a_0108e3b0 = 0x108e3b0u;
    inline constexpr uint32_t a_0108e3c0 = 0x108e3c0u;
    inline constexpr uint32_t a_0108e3d0 = 0x108e3d0u;
    inline constexpr uint32_t a_0108e3e0 = 0x108e3e0u;
    inline constexpr uint32_t a_0108e3f0 = 0x108e3f0u;
    inline constexpr uint32_t a_0108e400 = 0x108e400u;
    inline constexpr uint32_t a_0108e428 = 0x108e428u;
    inline constexpr uint32_t a_0108e438 = 0x108e438u;
    inline constexpr uint32_t a_0108e440 = 0x108e440u;
    inline constexpr uint32_t a_0108e460 = 0x108e460u;
    inline constexpr uint32_t a_0108e468 = 0x108e468u;
    inline constexpr uint32_t a_0108e478 = 0x108e478u;
    inline constexpr uint32_t a_0108e488 = 0x108e488u;
    inline constexpr uint32_t a_0108e498 = 0x108e498u;
    inline constexpr uint32_t a_0108e4a8 = 0x108e4a8u;
    inline constexpr uint32_t a_0108e4b8 = 0x108e4b8u;
    inline constexpr uint32_t a_0108e4c8 = 0x108e4c8u;
    inline constexpr uint32_t a_0108e4d8 = 0x108e4d8u;
    inline constexpr uint32_t a_0108e4e8 = 0x108e4e8u;
    inline constexpr uint32_t a_0108e508 = 0x108e508u;
    inline constexpr uint32_t a_0108e518 = 0x108e518u;
    inline constexpr uint32_t a_0108e520 = 0x108e520u;
    inline constexpr uint32_t a_01099ff4 = 0x1099ff4u;
    inline constexpr uint32_t a_0109a000 = 0x109a000u;
    inline constexpr uint32_t a_0109a010 = 0x109a010u;
    inline constexpr uint32_t a_0109a020 = 0x109a020u;
    inline constexpr uint32_t a_0109a038 = 0x109a038u;
    inline constexpr uint32_t a_0109a060 = 0x109a060u;
    inline constexpr uint32_t a_010aa908 = 0x10aa908u;
    inline constexpr uint32_t a_010aa910 = 0x10aa910u;
    inline constexpr uint32_t a_010aa918 = 0x10aa918u;
    inline constexpr uint32_t a_010aa91c = 0x10aa91cu;
    inline constexpr uint32_t a_010aa988 = 0x10aa988u;
    inline constexpr uint32_t a_010aa990 = 0x10aa990u;
    inline constexpr uint32_t a_010aa998 = 0x10aa998u;
    inline constexpr uint32_t a_010aa99c = 0x10aa99cu;
    inline constexpr uint32_t a_010aaa64 = 0x10aaa64u;
    inline constexpr uint32_t a_010aaa70 = 0x10aaa70u;
    inline constexpr uint32_t a_010aaa78 = 0x10aaa78u;
    inline constexpr uint32_t a_010aaa7c = 0x10aaa7cu;
    inline constexpr uint32_t a_010aabfc = 0x10aabfcu;
    inline constexpr uint32_t a_010aac08 = 0x10aac08u;
    inline constexpr uint32_t a_010aac10 = 0x10aac10u;
    inline constexpr uint32_t a_010aac14 = 0x10aac14u;
    inline constexpr uint32_t a_010aac50 = 0x10aac50u;
    inline constexpr uint32_t a_010aac58 = 0x10aac58u;
    inline constexpr uint32_t a_010aac60 = 0x10aac60u;
    inline constexpr uint32_t a_010aac64 = 0x10aac64u;
    inline constexpr uint32_t a_010ab0c8 = 0x10ab0c8u;
    inline constexpr uint32_t a_010ab0d0 = 0x10ab0d0u;
    inline constexpr uint32_t a_010ab0d8 = 0x10ab0d8u;
    inline constexpr uint32_t a_010ab0e0 = 0x10ab0e0u;
    inline constexpr uint32_t a_010ab4a4 = 0x10ab4a4u;
    inline constexpr uint32_t a_010ab4b0 = 0x10ab4b0u;
    inline constexpr uint32_t a_010ab4b8 = 0x10ab4b8u;
    inline constexpr uint32_t a_010ab4bc = 0x10ab4bcu;
    inline constexpr uint32_t a_010ab590 = 0x10ab590u;
    inline constexpr uint32_t a_010ab598 = 0x10ab598u;
    inline constexpr uint32_t a_010ab5a0 = 0x10ab5a0u;
    inline constexpr uint32_t a_010ab5a4 = 0x10ab5a4u;
    inline constexpr uint32_t a_010ab688 = 0x10ab688u;
    inline constexpr uint32_t a_010ab690 = 0x10ab690u;
    inline constexpr uint32_t a_010ab698 = 0x10ab698u;
    inline constexpr uint32_t a_010ab69c = 0x10ab69cu;
    inline constexpr uint32_t a_010b59e4 = 0x10b59e4u;
    inline constexpr uint32_t a_010b59f0 = 0x10b59f0u;
    inline constexpr uint32_t a_010b5a18 = 0x10b5a18u;
    inline constexpr uint32_t a_010b5a48 = 0x10b5a48u;
    inline constexpr uint32_t a_010b5a78 = 0x10b5a78u;
    inline constexpr uint32_t a_010b5aa8 = 0x10b5aa8u;
    inline constexpr uint32_t a_010b5ac8 = 0x10b5ac8u;
    inline constexpr uint32_t a_010b5af0 = 0x10b5af0u;
    inline constexpr uint32_t a_010b5b18 = 0x10b5b18u;
    inline constexpr uint32_t a_010b5b48 = 0x10b5b48u;
    inline constexpr uint32_t a_010b5b70 = 0x10b5b70u;
    inline constexpr uint32_t a_010b5ba8 = 0x10b5ba8u;
    inline constexpr uint32_t a_010b5bd8 = 0x10b5bd8u;
    inline constexpr uint32_t a_010b5c00 = 0x10b5c00u;
    inline constexpr uint32_t a_010b5c28 = 0x10b5c28u;
    inline constexpr uint32_t a_010b5c50 = 0x10b5c50u;
    inline constexpr uint32_t a_010b5c78 = 0x10b5c78u;
    inline constexpr uint32_t a_010b5ca0 = 0x10b5ca0u;
    inline constexpr uint32_t a_010b5cc8 = 0x10b5cc8u;
    inline constexpr uint32_t a_010b5cf0 = 0x10b5cf0u;
    inline constexpr uint32_t a_010b5d18 = 0x10b5d18u;
    inline constexpr uint32_t a_010b5d40 = 0x10b5d40u;
    inline constexpr uint32_t a_010b5d68 = 0x10b5d68u;
    inline constexpr uint32_t a_010b5d90 = 0x10b5d90u;
    inline constexpr uint32_t a_010b5db8 = 0x10b5db8u;
    inline constexpr uint32_t a_010b5de8 = 0x10b5de8u;
    inline constexpr uint32_t a_010b5e20 = 0x10b5e20u;
    inline constexpr uint32_t a_010b5e58 = 0x10b5e58u;
    inline constexpr uint32_t a_010b5e90 = 0x10b5e90u;
    inline constexpr uint32_t a_010b5ec8 = 0x10b5ec8u;
    inline constexpr uint32_t a_010b5f04 = 0x10b5f04u;
    inline constexpr uint32_t a_010b6070 = 0x10b6070u;
    inline constexpr uint32_t a_010b6078 = 0x10b6078u;
    inline constexpr uint32_t a_010b60a0 = 0x10b60a0u;
    inline constexpr uint32_t a_010b60c0 = 0x10b60c0u;
    inline constexpr uint32_t a_010b60d0 = 0x10b60d0u;
    inline constexpr uint32_t a_010b60e0 = 0x10b60e0u;
    inline constexpr uint32_t a_010b60f8 = 0x10b60f8u;
    inline constexpr uint32_t a_010b6118 = 0x10b6118u;
    inline constexpr uint32_t a_010b6148 = 0x10b6148u;
    inline constexpr uint32_t a_010b6180 = 0x10b6180u;
    inline constexpr uint32_t a_010b61d0 = 0x10b61d0u;
    inline constexpr uint32_t a_010b61d8 = 0x10b61d8u;
    inline constexpr uint32_t a_010b6200 = 0x10b6200u;
    inline constexpr uint32_t a_010b6220 = 0x10b6220u;
    inline constexpr uint32_t a_010b6238 = 0x10b6238u;
    inline constexpr uint32_t a_010b6248 = 0x10b6248u;
    inline constexpr uint32_t a_010b6260 = 0x10b6260u;
    inline constexpr uint32_t a_010b6280 = 0x10b6280u;
    inline constexpr uint32_t a_010b62b0 = 0x10b62b0u;
    inline constexpr uint32_t a_010b62e8 = 0x10b62e8u;
    inline constexpr uint32_t a_010d0000 = 0x10d0000u;
    inline constexpr uint32_t a_010eca00 = 0x10eca00u;
    inline constexpr uint32_t a_010eca08 = 0x10eca08u;
    inline constexpr uint32_t a_010eca20 = 0x10eca20u;
    inline constexpr uint32_t a_010eca44 = 0x10eca44u;
    inline constexpr uint32_t a_010eca50 = 0x10eca50u;
    inline constexpr uint32_t a_010eca60 = 0x10eca60u;
    inline constexpr uint32_t a_010eca70 = 0x10eca70u;
    inline constexpr uint32_t a_010ecaa0 = 0x10ecaa0u;
    inline constexpr uint32_t a_010ecad0 = 0x10ecad0u;
    inline constexpr uint32_t a_010ecb00 = 0x10ecb00u;
    inline constexpr uint32_t a_010ecb30 = 0x10ecb30u;
    inline constexpr uint32_t a_010eccc0 = 0x10eccc0u;
    inline constexpr uint32_t a_010eccf8 = 0x10eccf8u;
    inline constexpr uint32_t a_010ecd68 = 0x10ecd68u;
    inline constexpr uint32_t a_010f0000 = 0x10f0000u;
    inline constexpr uint32_t a_010f7940 = 0x10f7940u;
    inline constexpr uint32_t a_010f7948 = 0x10f7948u;
    inline constexpr uint32_t a_010f7ad8 = 0x10f7ad8u;
    inline constexpr uint32_t a_010f7bf0 = 0x10f7bf0u;
    inline constexpr uint32_t a_010f7c60 = 0x10f7c60u;
    inline constexpr uint32_t a_010fac9c = 0x10fac9cu;
    inline constexpr uint32_t a_010faca8 = 0x10faca8u;
    inline constexpr uint32_t a_010fad38 = 0x10fad38u;
    inline constexpr uint32_t a_010fad80 = 0x10fad80u;
    inline constexpr uint32_t a_010fadc8 = 0x10fadc8u;
    inline constexpr uint32_t a_010fae80 = 0x10fae80u;
    inline constexpr uint32_t a_010faec8 = 0x10faec8u;
    inline constexpr uint32_t a_010faf10 = 0x10faf10u;
    inline constexpr uint32_t a_010faf58 = 0x10faf58u;
    inline constexpr uint32_t a_010fb004 = 0x10fb004u;
    inline constexpr uint32_t a_01102464 = 0x1102464u;
    inline constexpr uint32_t a_01102470 = 0x1102470u;
    inline constexpr uint32_t a_01102480 = 0x1102480u;
    inline constexpr uint32_t a_01102490 = 0x1102490u;
    inline constexpr uint32_t a_011024a0 = 0x11024a0u;
    inline constexpr uint32_t a_011024b0 = 0x11024b0u;
    inline constexpr uint32_t a_011024c0 = 0x11024c0u;
    inline constexpr uint32_t a_011024d0 = 0x11024d0u;
    inline constexpr uint32_t a_011024d8 = 0x11024d8u;
    inline constexpr uint32_t a_011024e0 = 0x11024e0u;
    inline constexpr uint32_t a_0110eb54 = 0x110eb54u;
    inline constexpr uint32_t a_0110eb60 = 0x110eb60u;
    inline constexpr uint32_t a_0110eb98 = 0x110eb98u;
    inline constexpr uint32_t a_0110eba0 = 0x110eba0u;
    inline constexpr uint32_t a_0110eba8 = 0x110eba8u;
    inline constexpr uint32_t a_0110ebb8 = 0x110ebb8u;
    inline constexpr uint32_t a_0110ebc8 = 0x110ebc8u;
    inline constexpr uint32_t a_0110ebd8 = 0x110ebd8u;
    inline constexpr uint32_t a_01132ce8 = 0x1132ce8u;
    inline constexpr uint32_t a_01132cf0 = 0x1132cf0u;
    inline constexpr uint32_t a_01132cf8 = 0x1132cf8u;
    inline constexpr uint32_t a_01180000 = 0x1180000u;
    inline constexpr uint32_t a_01190000 = 0x1190000u;
    inline constexpr uint32_t a_011e0000 = 0x11e0000u;
    inline constexpr uint32_t a_011f0000 = 0x11f0000u;
    inline constexpr uint32_t a_01200000 = 0x1200000u;
    inline constexpr uint32_t a_01210000 = 0x1210000u;
    inline constexpr uint32_t a_01220000 = 0x1220000u;
    inline constexpr uint32_t a_01230000 = 0x1230000u;
    inline constexpr uint32_t a_01340000 = 0x1340000u;
    inline constexpr uint32_t a_01358ea0 = 0x1358ea0u;
    inline constexpr uint32_t a_01358ea8 = 0x1358ea8u;
    inline constexpr uint32_t a_01358f20 = 0x1358f20u;
    inline constexpr uint32_t a_013591a8 = 0x13591a8u;
    inline constexpr uint32_t a_01360000 = 0x1360000u;
    inline constexpr uint32_t a_01370000 = 0x1370000u;
    inline constexpr uint32_t a_013772f8 = 0x13772f8u;
    inline constexpr uint32_t a_01377300 = 0x1377300u;
    inline constexpr uint32_t a_01377368 = 0x1377368u;
    inline constexpr uint32_t a_013773d0 = 0x13773d0u;
    inline constexpr uint32_t a_013773e8 = 0x13773e8u;
    inline constexpr uint32_t a_01377400 = 0x1377400u;
    inline constexpr uint32_t a_01377410 = 0x1377410u;
    inline constexpr uint32_t a_01377450 = 0x1377450u;
    inline constexpr uint32_t a_01380000 = 0x1380000u;
    inline constexpr uint32_t a_01390000 = 0x1390000u;
    inline constexpr uint32_t a_013a0000 = 0x13a0000u;
    inline constexpr uint32_t a_013b0000 = 0x13b0000u;
    inline constexpr uint32_t a_013bbe7c = 0x13bbe7cu;
    inline constexpr uint32_t a_013bbe88 = 0x13bbe88u;
    inline constexpr uint32_t a_013bbea0 = 0x13bbea0u;
    inline constexpr uint32_t a_013bbeb0 = 0x13bbeb0u;
    inline constexpr uint32_t a_013bbedc = 0x13bbedcu;
    inline constexpr uint32_t a_013bbee8 = 0x13bbee8u;
    inline constexpr uint32_t a_013bbf10 = 0x13bbf10u;
    inline constexpr uint32_t a_013bbf28 = 0x13bbf28u;
    inline constexpr uint32_t a_013bbf50 = 0x13bbf50u;
    inline constexpr uint32_t a_013bbf80 = 0x13bbf80u;
    inline constexpr uint32_t a_013bbf98 = 0x13bbf98u;
    inline constexpr uint32_t a_013bbfc0 = 0x13bbfc0u;
    inline constexpr uint32_t a_013bbfd8 = 0x13bbfd8u;
    inline constexpr uint32_t a_013bc030 = 0x13bc030u;
    inline constexpr uint32_t a_013bc048 = 0x13bc048u;
    inline constexpr uint32_t a_013bc088 = 0x13bc088u;
    inline constexpr uint32_t a_013bc0a0 = 0x13bc0a0u;
    inline constexpr uint32_t a_013c0000 = 0x13c0000u;
    inline constexpr uint32_t a_013c8f38 = 0x13c8f38u;
    inline constexpr uint32_t a_013c8f40 = 0x13c8f40u;
    inline constexpr uint32_t a_013c8fec = 0x13c8fecu;
    inline constexpr uint32_t a_013c9174 = 0x13c9174u;
    inline constexpr uint32_t a_013c9180 = 0x13c9180u;
    inline constexpr uint32_t a_013c9188 = 0x13c9188u;
    inline constexpr uint32_t a_013d0000 = 0x13d0000u;
    inline constexpr uint32_t a_013d7898 = 0x13d7898u;
    inline constexpr uint32_t a_013d78a0 = 0x13d78a0u;
    inline constexpr uint32_t a_013d78b0 = 0x13d78b0u;
    inline constexpr uint32_t a_013d7928 = 0x13d7928u;
    inline constexpr uint32_t a_013d7998 = 0x13d7998u;
    inline constexpr uint32_t a_01400000 = 0x1400000u;
    inline constexpr uint32_t a_014075e4 = 0x14075e4u;
    inline constexpr uint32_t a_014075f0 = 0x14075f0u;
    inline constexpr uint32_t a_01407600 = 0x1407600u;
    inline constexpr uint32_t a_01407620 = 0x1407620u;
    inline constexpr uint32_t a_01410000 = 0x1410000u;
    inline constexpr uint32_t a_01411a0c = 0x1411a0cu;
    inline constexpr uint32_t a_01411a18 = 0x1411a18u;
    inline constexpr uint32_t a_01411a20 = 0x1411a20u;
    inline constexpr uint32_t a_01411a28 = 0x1411a28u;
    inline constexpr uint32_t a_01411a30 = 0x1411a30u;
    inline constexpr uint32_t a_01411a40 = 0x1411a40u;
    inline constexpr uint32_t a_01411a48 = 0x1411a48u;
    inline constexpr uint32_t a_01411a50 = 0x1411a50u;
    inline constexpr uint32_t a_01411a58 = 0x1411a58u;
    inline constexpr uint32_t a_01411a68 = 0x1411a68u;
    inline constexpr uint32_t a_01411a7c = 0x1411a7cu;
    inline constexpr uint32_t a_01411a88 = 0x1411a88u;
    inline constexpr uint32_t a_01411a90 = 0x1411a90u;
    inline constexpr uint32_t a_01435a08 = 0x1435a08u;
    inline constexpr uint32_t a_01435a10 = 0x1435a10u;
    inline constexpr uint32_t a_01435a18 = 0x1435a18u;
    inline constexpr uint32_t a_01435a20 = 0x1435a20u;
    inline constexpr uint32_t a_01460000 = 0x1460000u;
    inline constexpr uint32_t a_01470000 = 0x1470000u;
}
