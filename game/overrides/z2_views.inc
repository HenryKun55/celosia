// z2_views.inc: round Z2's struct views and globals view (tools/z2_rewrite.py; docs/decomp_z2_views.md). Generated: do not edit.
// A view is a guest address of a z2_structs.h layout (data model (a): the arena); its accessors read / write one
// field through the arena (the typed text's exact address test and out-of-RAM path). Included in namespace z2
// (z2_native.h: `arena` is z2arena) and z2c (z2_check.cpp: the shadow arena).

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
struct S0368 // z2s::S0368
{
    uint32_t a;
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
};
struct S0451 // z2s::S0451
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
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
struct S1024 // z2s::S1024
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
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
    uint64_t u64_0028() const { return arena::ldb<uint64_t>(a, 0x28); }
    void u64_0028(uint64_t v) const { arena::stb<uint64_t>(a, 0x28, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0064() const { return arena::ldb<uint32_t>(a, 0x64); }
    void u32_0064(uint32_t v) const { arena::stb<uint32_t>(a, 0x64, v); }
    float f32_0068() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x68)); }
    void f32_0068(float v) const { arena::stb<uint32_t>(a, 0x68, z2f::bits(v)); }
    uint32_t u32_00ac() const { return arena::ldb<uint32_t>(a, 0xac); }
    void u32_00ac(uint32_t v) const { arena::stb<uint32_t>(a, 0xac, v); }
    uint32_t u32_00e0() const { return arena::ldb<uint32_t>(a, 0xe0); }
    void u32_00e0(uint32_t v) const { arena::stb<uint32_t>(a, 0xe0, v); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
    uint32_t u32_00ec() const { return arena::ldb<uint32_t>(a, 0xec); }
    void u32_00ec(uint32_t v) const { arena::stb<uint32_t>(a, 0xec, v); }
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
    uint32_t u32_00f4() const { return arena::ldb<uint32_t>(a, 0xf4); }
    void u32_00f4(uint32_t v) const { arena::stb<uint32_t>(a, 0xf4, v); }
    uint32_t u32_0140() const { return arena::ldb<uint32_t>(a, 0x140); }
    void u32_0140(uint32_t v) const { arena::stb<uint32_t>(a, 0x140, v); }
    uint32_t u32_0250() const { return arena::ldb<uint32_t>(a, 0x250); }
    void u32_0250(uint32_t v) const { arena::stb<uint32_t>(a, 0x250, v); }
    uint32_t u32_02c8() const { return arena::ldb<uint32_t>(a, 0x2c8); }
    void u32_02c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c8, v); }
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
    uint32_t u32_0408() const { return arena::ldb<uint32_t>(a, 0x408); }
    void u32_0408(uint32_t v) const { arena::stb<uint32_t>(a, 0x408, v); }
    uint32_t u32_0564() const { return arena::ldb<uint32_t>(a, 0x564); }
    void u32_0564(uint32_t v) const { arena::stb<uint32_t>(a, 0x564, v); }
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
    uint32_t u32_3c98() const { return arena::ldb<uint32_t>(a, 0x3c98); }
    void u32_3c98(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c98, v); }
    uint32_t u32_3c9c() const { return arena::ldb<uint32_t>(a, 0x3c9c); }
    void u32_3c9c(uint32_t v) const { arena::stb<uint32_t>(a, 0x3c9c, v); }
};
struct S1114 // z2s::S1114
{
    uint32_t a;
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
struct S1139 // z2s::S1139
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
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
struct S1447 // z2s::S1447
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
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
struct S1623 // z2s::S1623
{
    uint32_t a;
    uint32_t u32_00f0() const { return arena::ldb<uint32_t>(a, 0xf0); }
    void u32_00f0(uint32_t v) const { arena::stb<uint32_t>(a, 0xf0, v); }
    uint32_t u32_0124() const { return arena::ldb<uint32_t>(a, 0x124); }
    void u32_0124(uint32_t v) const { arena::stb<uint32_t>(a, 0x124, v); }
    uint32_t u32_0c30() const { return arena::ldb<uint32_t>(a, 0xc30); }
    void u32_0c30(uint32_t v) const { arena::stb<uint32_t>(a, 0xc30, v); }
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
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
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
struct S2189 // z2s::S2189
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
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
struct S2416 // z2s::S2416
{
    uint32_t a;
    uint32_t u32_0060() const { return arena::ldb<uint32_t>(a, 0x60); }
    void u32_0060(uint32_t v) const { arena::stb<uint32_t>(a, 0x60, v); }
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
struct S2746 // z2s::S2746
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
};
struct S2788 // z2s::S2788
{
    uint32_t a;
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    uint32_t u32_00e8() const { return arena::ldb<uint32_t>(a, 0xe8); }
    void u32_00e8(uint32_t v) const { arena::stb<uint32_t>(a, 0xe8, v); }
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
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
    uint32_t u32_0074() const { return arena::ldb<uint32_t>(a, 0x74); }
    void u32_0074(uint32_t v) const { arena::stb<uint32_t>(a, 0x74, v); }
    float f32_0078() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x78)); }
    void f32_0078(float v) const { arena::stb<uint32_t>(a, 0x78, z2f::bits(v)); }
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
struct S2956 // z2s::S2956
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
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
struct S3079 // z2s::S3079
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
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
    uint32_t u32_0010() const { return arena::ldb<uint32_t>(a, 0x10); }
    void u32_0010(uint32_t v) const { arena::stb<uint32_t>(a, 0x10, v); }
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
    uint32_t u32_0018() const { return arena::ldb<uint32_t>(a, 0x18); }
    void u32_0018(uint32_t v) const { arena::stb<uint32_t>(a, 0x18, v); }
    uint32_t u32_001c() const { return arena::ldb<uint32_t>(a, 0x1c); }
    void u32_001c(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c, v); }
    float f32_0030() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x30)); }
    void f32_0030(float v) const { arena::stb<uint32_t>(a, 0x30, z2f::bits(v)); }
    float f32_0034() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x34)); }
    void f32_0034(float v) const { arena::stb<uint32_t>(a, 0x34, z2f::bits(v)); }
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
struct S3297 // z2s::S3297
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint64_t u64_0048() const { return arena::ldb<uint64_t>(a, 0x48); }
    void u64_0048(uint64_t v) const { arena::stb<uint64_t>(a, 0x48, v); }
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
struct S3556 // z2s::S3556
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
};
struct S3597 // z2s::S3597
{
    uint32_t a;
    uint32_t u32_00cc() const { return arena::ldb<uint32_t>(a, 0xcc); }
    void u32_00cc(uint32_t v) const { arena::stb<uint32_t>(a, 0xcc, v); }
    uint32_t u32_00d0() const { return arena::ldb<uint32_t>(a, 0xd0); }
    void u32_00d0(uint32_t v) const { arena::stb<uint32_t>(a, 0xd0, v); }
};
struct S3621 // z2s::S3621
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S3624 // z2s::S3624
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0080() const { return arena::ldb<uint32_t>(a, 0x80); }
    void u32_0080(uint32_t v) const { arena::stb<uint32_t>(a, 0x80, v); }
    uint32_t u32_0084() const { return arena::ldb<uint32_t>(a, 0x84); }
    void u32_0084(uint32_t v) const { arena::stb<uint32_t>(a, 0x84, v); }
    uint32_t u32_0088() const { return arena::ldb<uint32_t>(a, 0x88); }
    void u32_0088(uint32_t v) const { arena::stb<uint32_t>(a, 0x88, v); }
};
struct S3658 // z2s::S3658
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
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
struct S3690 // z2s::S3690
{
    uint32_t a;
    float f32_0008() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x8)); }
    void f32_0008(float v) const { arena::stb<uint32_t>(a, 0x8, z2f::bits(v)); }
    float f32_000c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0xc)); }
    void f32_000c(float v) const { arena::stb<uint32_t>(a, 0xc, z2f::bits(v)); }
};
struct S3708 // z2s::S3708
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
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
struct S3811 // z2s::S3811
{
    uint32_t a;
    uint32_t u32_01c0() const { return arena::ldb<uint32_t>(a, 0x1c0); }
    void u32_01c0(uint32_t v) const { arena::stb<uint32_t>(a, 0x1c0, v); }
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
struct S3946 // z2s::S3946
{
    uint32_t a;
    uint32_t u32_0308() const { return arena::ldb<uint32_t>(a, 0x308); }
    void u32_0308(uint32_t v) const { arena::stb<uint32_t>(a, 0x308, v); }
    uint32_t u32_03fc() const { return arena::ldb<uint32_t>(a, 0x3fc); }
    void u32_03fc(uint32_t v) const { arena::stb<uint32_t>(a, 0x3fc, v); }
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
struct S4126 // z2s::S4126
{
    uint32_t a;
    uint32_t u32_0098() const { return arena::ldb<uint32_t>(a, 0x98); }
    void u32_0098(uint32_t v) const { arena::stb<uint32_t>(a, 0x98, v); }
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
struct S4363 // z2s::S4363
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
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
struct S4474 // z2s::S4474
{
    uint32_t a;
    uint32_t u32_0174() const { return arena::ldb<uint32_t>(a, 0x174); }
    void u32_0174(uint32_t v) const { arena::stb<uint32_t>(a, 0x174, v); }
};
struct S4488 // z2s::S4488
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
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
struct S4596 // z2s::S4596
{
    uint32_t a;
    uint32_t u32_0530() const { return arena::ldb<uint32_t>(a, 0x530); }
    void u32_0530(uint32_t v) const { arena::stb<uint32_t>(a, 0x530, v); }
};
struct S4628 // z2s::S4628
{
    uint32_t a;
    uint32_t u32_00b0() const { return arena::ldb<uint32_t>(a, 0xb0); }
    void u32_00b0(uint32_t v) const { arena::stb<uint32_t>(a, 0xb0, v); }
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
struct S4849 // z2s::S4849
{
    uint32_t a;
    uint16_t u16_0004() const { return arena::ldb<uint16_t>(a, 0x4); }
    void u16_0004(uint16_t v) const { arena::stb<uint16_t>(a, 0x4, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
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
struct S4983 // z2s::S4983
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
};
struct S5001 // z2s::S5001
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
struct S5100 // z2s::S5100
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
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
struct S5290 // z2s::S5290
{
    uint32_t a;
    uint32_t u32_0008() const { return arena::ldb<uint32_t>(a, 0x8); }
    void u32_0008(uint32_t v) const { arena::stb<uint32_t>(a, 0x8, v); }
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
struct S5890 // z2s::S5890
{
    uint32_t a;
    uint32_t u32_01cc() const { return arena::ldb<uint32_t>(a, 0x1cc); }
    void u32_01cc(uint32_t v) const { arena::stb<uint32_t>(a, 0x1cc, v); }
};
struct S5916 // z2s::S5916
{
    uint32_t a;
    uint32_t u32_03e0() const { return arena::ldb<uint32_t>(a, 0x3e0); }
    void u32_03e0(uint32_t v) const { arena::stb<uint32_t>(a, 0x3e0, v); }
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
struct S6365 // z2s::S6365
{
    uint32_t a;
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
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
struct S6492 // z2s::S6492
{
    uint32_t a;
    uint32_t u32_02c8() const { return arena::ldb<uint32_t>(a, 0x2c8); }
    void u32_02c8(uint32_t v) const { arena::stb<uint32_t>(a, 0x2c8, v); }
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
struct S7097 // z2s::S7097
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
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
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
struct S7460 // z2s::S7460
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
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
struct S7577 // z2s::S7577
{
    uint32_t a;
    uint8_t u8_0008() const { return arena::ldb<uint8_t>(a, 0x8); }
    void u8_0008(uint8_t v) const { arena::stb<uint8_t>(a, 0x8, v); }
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
struct S7758 // z2s::S7758
{
    uint32_t a;
    uint32_t u32_0004() const { return arena::ldb<uint32_t>(a, 0x4); }
    void u32_0004(uint32_t v) const { arena::stb<uint32_t>(a, 0x4, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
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
};
struct S7824 // z2s::S7824
{
    uint32_t a;
    uint32_t u32_0014() const { return arena::ldb<uint32_t>(a, 0x14); }
    void u32_0014(uint32_t v) const { arena::stb<uint32_t>(a, 0x14, v); }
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
struct S7955 // z2s::S7955
{
    uint32_t a;
    float f32_0004() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x4)); }
    void f32_0004(float v) const { arena::stb<uint32_t>(a, 0x4, z2f::bits(v)); }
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
struct S8240 // z2s::S8240
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
    uint32_t u32_0020() const { return arena::ldb<uint32_t>(a, 0x20); }
    void u32_0020(uint32_t v) const { arena::stb<uint32_t>(a, 0x20, v); }
    uint32_t u32_0030() const { return arena::ldb<uint32_t>(a, 0x30); }
    void u32_0030(uint32_t v) const { arena::stb<uint32_t>(a, 0x30, v); }
    uint32_t u32_0034() const { return arena::ldb<uint32_t>(a, 0x34); }
    void u32_0034(uint32_t v) const { arena::stb<uint32_t>(a, 0x34, v); }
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
    uint32_t u32_0094() const { return arena::ldb<uint32_t>(a, 0x94); }
    void u32_0094(uint32_t v) const { arena::stb<uint32_t>(a, 0x94, v); }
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
struct S8302 // z2s::S8302
{
    uint32_t a;
    uint32_t u32_0054() const { return arena::ldb<uint32_t>(a, 0x54); }
    void u32_0054(uint32_t v) const { arena::stb<uint32_t>(a, 0x54, v); }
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
struct S8375 // z2s::S8375
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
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
struct S8528 // z2s::S8528
{
    uint32_t a;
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
struct S8617 // z2s::S8617
{
    uint32_t a;
    uint32_t u32_0000() const { return arena::ldb<uint32_t>(a, 0x0); }
    void u32_0000(uint32_t v) const { arena::stb<uint32_t>(a, 0x0, v); }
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
struct S8771 // z2s::S8771
{
    uint32_t a;
    float f32_001c() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x1c)); }
    void f32_001c(float v) const { arena::stb<uint32_t>(a, 0x1c, z2f::bits(v)); }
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
struct S8945 // z2s::S8945
{
    uint32_t a;
    float f32_0020() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x20)); }
    void f32_0020(float v) const { arena::stb<uint32_t>(a, 0x20, z2f::bits(v)); }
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
struct S9420 // z2s::S9420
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
struct S9570 // z2s::S9570
{
    uint32_t a;
    uint32_t u32_0070() const { return arena::ldb<uint32_t>(a, 0x70); }
    void u32_0070(uint32_t v) const { arena::stb<uint32_t>(a, 0x70, v); }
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
struct S9627 // z2s::S9627
{
    uint32_t a;
    float f32_0138() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x138)); }
    void f32_0138(float v) const { arena::stb<uint32_t>(a, 0x138, z2f::bits(v)); }
};
struct S9629 // z2s::S9629
{
    uint32_t a;
    uint32_t u32_005c() const { return arena::ldb<uint32_t>(a, 0x5c); }
    void u32_005c(uint32_t v) const { arena::stb<uint32_t>(a, 0x5c, v); }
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
struct S10110 // z2s::S10110
{
    uint32_t a;
    float f32_0000() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x0)); }
    void f32_0000(float v) const { arena::stb<uint32_t>(a, 0x0, z2f::bits(v)); }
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
    inline uint32_t u32_001329a4() { return arena::lda<uint32_t>(0x1329a4u); }
    inline void u32_001329a4(uint32_t v) { arena::sta<uint32_t>(0x1329a4u, v); }
    inline uint32_t u32_00135958() { return arena::lda<uint32_t>(0x135958u); }
    inline void u32_00135958(uint32_t v) { arena::sta<uint32_t>(0x135958u, v); }
    inline uint32_t u32_00135c60() { return arena::lda<uint32_t>(0x135c60u); }
    inline void u32_00135c60(uint32_t v) { arena::sta<uint32_t>(0x135c60u, v); }
    inline uint32_t u32_00139e04() { return arena::lda<uint32_t>(0x139e04u); }
    inline void u32_00139e04(uint32_t v) { arena::sta<uint32_t>(0x139e04u, v); }
    inline uint32_t u32_0013a11c() { return arena::lda<uint32_t>(0x13a11cu); }
    inline void u32_0013a11c(uint32_t v) { arena::sta<uint32_t>(0x13a11cu, v); }
    inline uint32_t u32_0013a16c() { return arena::lda<uint32_t>(0x13a16cu); }
    inline void u32_0013a16c(uint32_t v) { arena::sta<uint32_t>(0x13a16cu, v); }
    inline uint32_t u32_0013a170() { return arena::lda<uint32_t>(0x13a170u); }
    inline void u32_0013a170(uint32_t v) { arena::sta<uint32_t>(0x13a170u, v); }
    inline uint32_t u32_001e0b40() { return arena::lda<uint32_t>(0x1e0b40u); }
    inline void u32_001e0b40(uint32_t v) { arena::sta<uint32_t>(0x1e0b40u, v); }
    inline uint32_t u32_001e0b44() { return arena::lda<uint32_t>(0x1e0b44u); }
    inline void u32_001e0b44(uint32_t v) { arena::sta<uint32_t>(0x1e0b44u, v); }
    inline uint32_t u32_001e0bf0() { return arena::lda<uint32_t>(0x1e0bf0u); }
    inline void u32_001e0bf0(uint32_t v) { arena::sta<uint32_t>(0x1e0bf0u, v); }
    inline uint32_t u32_001e0bf8() { return arena::lda<uint32_t>(0x1e0bf8u); }
    inline void u32_001e0bf8(uint32_t v) { arena::sta<uint32_t>(0x1e0bf8u, v); }
    inline uint32_t u32_001e0da8() { return arena::lda<uint32_t>(0x1e0da8u); }
    inline void u32_001e0da8(uint32_t v) { arena::sta<uint32_t>(0x1e0da8u, v); }
    inline uint32_t u32_001e0eb0() { return arena::lda<uint32_t>(0x1e0eb0u); }
    inline void u32_001e0eb0(uint32_t v) { arena::sta<uint32_t>(0x1e0eb0u, v); }
    inline uint32_t u32_001e0f60() { return arena::lda<uint32_t>(0x1e0f60u); }
    inline void u32_001e0f60(uint32_t v) { arena::sta<uint32_t>(0x1e0f60u, v); }
    inline uint32_t u32_001e0f74() { return arena::lda<uint32_t>(0x1e0f74u); }
    inline void u32_001e0f74(uint32_t v) { arena::sta<uint32_t>(0x1e0f74u, v); }
    inline uint32_t u32_001e0f78() { return arena::lda<uint32_t>(0x1e0f78u); }
    inline void u32_001e0f78(uint32_t v) { arena::sta<uint32_t>(0x1e0f78u, v); }
    inline uint32_t u32_001e0f7c() { return arena::lda<uint32_t>(0x1e0f7cu); }
    inline void u32_001e0f7c(uint32_t v) { arena::sta<uint32_t>(0x1e0f7cu, v); }
    inline uint32_t u32_001e0f80() { return arena::lda<uint32_t>(0x1e0f80u); }
    inline void u32_001e0f80(uint32_t v) { arena::sta<uint32_t>(0x1e0f80u, v); }
    inline uint32_t u32_001e1090() { return arena::lda<uint32_t>(0x1e1090u); }
    inline void u32_001e1090(uint32_t v) { arena::sta<uint32_t>(0x1e1090u, v); }
    inline uint32_t u32_001e1094() { return arena::lda<uint32_t>(0x1e1094u); }
    inline void u32_001e1094(uint32_t v) { arena::sta<uint32_t>(0x1e1094u, v); }
    inline uint32_t u32_001e10ac() { return arena::lda<uint32_t>(0x1e10acu); }
    inline void u32_001e10ac(uint32_t v) { arena::sta<uint32_t>(0x1e10acu, v); }
    inline uint32_t u32_001e1120() { return arena::lda<uint32_t>(0x1e1120u); }
    inline void u32_001e1120(uint32_t v) { arena::sta<uint32_t>(0x1e1120u, v); }
    inline uint32_t u32_001e1164() { return arena::lda<uint32_t>(0x1e1164u); }
    inline void u32_001e1164(uint32_t v) { arena::sta<uint32_t>(0x1e1164u, v); }
    inline uint32_t u32_001e1168() { return arena::lda<uint32_t>(0x1e1168u); }
    inline void u32_001e1168(uint32_t v) { arena::sta<uint32_t>(0x1e1168u, v); }
    inline uint32_t u32_001e116c() { return arena::lda<uint32_t>(0x1e116cu); }
    inline void u32_001e116c(uint32_t v) { arena::sta<uint32_t>(0x1e116cu, v); }
    inline uint32_t u32_001e1170() { return arena::lda<uint32_t>(0x1e1170u); }
    inline void u32_001e1170(uint32_t v) { arena::sta<uint32_t>(0x1e1170u, v); }
    inline uint32_t u32_001e1174() { return arena::lda<uint32_t>(0x1e1174u); }
    inline void u32_001e1174(uint32_t v) { arena::sta<uint32_t>(0x1e1174u, v); }
    inline uint32_t u32_001e131c() { return arena::lda<uint32_t>(0x1e131cu); }
    inline void u32_001e131c(uint32_t v) { arena::sta<uint32_t>(0x1e131cu, v); }
    inline uint32_t u32_001e1320() { return arena::lda<uint32_t>(0x1e1320u); }
    inline void u32_001e1320(uint32_t v) { arena::sta<uint32_t>(0x1e1320u, v); }
    inline uint32_t u32_001e1328() { return arena::lda<uint32_t>(0x1e1328u); }
    inline void u32_001e1328(uint32_t v) { arena::sta<uint32_t>(0x1e1328u, v); }
    inline uint32_t u32_001e1334() { return arena::lda<uint32_t>(0x1e1334u); }
    inline void u32_001e1334(uint32_t v) { arena::sta<uint32_t>(0x1e1334u, v); }
    inline uint32_t u32_001e1554() { return arena::lda<uint32_t>(0x1e1554u); }
    inline void u32_001e1554(uint32_t v) { arena::sta<uint32_t>(0x1e1554u, v); }
    inline uint32_t u32_001e155c() { return arena::lda<uint32_t>(0x1e155cu); }
    inline void u32_001e155c(uint32_t v) { arena::sta<uint32_t>(0x1e155cu, v); }
    inline uint32_t u32_001e1560() { return arena::lda<uint32_t>(0x1e1560u); }
    inline void u32_001e1560(uint32_t v) { arena::sta<uint32_t>(0x1e1560u, v); }
    inline uint32_t u32_001e1564() { return arena::lda<uint32_t>(0x1e1564u); }
    inline void u32_001e1564(uint32_t v) { arena::sta<uint32_t>(0x1e1564u, v); }
    inline uint32_t u32_001e16e4() { return arena::lda<uint32_t>(0x1e16e4u); }
    inline void u32_001e16e4(uint32_t v) { arena::sta<uint32_t>(0x1e16e4u, v); }
    inline uint64_t u64_001fd898() { return arena::lda<uint64_t>(0x1fd898u); }
    inline void u64_001fd898(uint64_t v) { arena::sta<uint64_t>(0x1fd898u, v); }
    inline uint32_t u32_002132e8() { return arena::lda<uint32_t>(0x2132e8u); }
    inline void u32_002132e8(uint32_t v) { arena::sta<uint32_t>(0x2132e8u, v); }
    inline uint32_t u32_002132f0() { return arena::lda<uint32_t>(0x2132f0u); }
    inline void u32_002132f0(uint32_t v) { arena::sta<uint32_t>(0x2132f0u, v); }
    inline uint32_t u32_00213810() { return arena::lda<uint32_t>(0x213810u); }
    inline void u32_00213810(uint32_t v) { arena::sta<uint32_t>(0x213810u, v); }
    inline uint32_t u32_00213814() { return arena::lda<uint32_t>(0x213814u); }
    inline void u32_00213814(uint32_t v) { arena::sta<uint32_t>(0x213814u, v); }
    inline uint32_t u32_00213818() { return arena::lda<uint32_t>(0x213818u); }
    inline void u32_00213818(uint32_t v) { arena::sta<uint32_t>(0x213818u, v); }
    inline uint32_t u32_0021381c() { return arena::lda<uint32_t>(0x21381cu); }
    inline void u32_0021381c(uint32_t v) { arena::sta<uint32_t>(0x21381cu, v); }
    inline uint64_t u64_0026d998() { return arena::lda<uint64_t>(0x26d998u); }
    inline void u64_0026d998(uint64_t v) { arena::sta<uint64_t>(0x26d998u, v); }
    inline uint32_t u32_00271c08() { return arena::lda<uint32_t>(0x271c08u); }
    inline void u32_00271c08(uint32_t v) { arena::sta<uint32_t>(0x271c08u, v); }
    inline uint32_t u32_00271c0c() { return arena::lda<uint32_t>(0x271c0cu); }
    inline void u32_00271c0c(uint32_t v) { arena::sta<uint32_t>(0x271c0cu, v); }
    inline uint32_t u32_00273dc0() { return arena::lda<uint32_t>(0x273dc0u); }
    inline void u32_00273dc0(uint32_t v) { arena::sta<uint32_t>(0x273dc0u, v); }
    inline uint32_t u32_00273dc4() { return arena::lda<uint32_t>(0x273dc4u); }
    inline void u32_00273dc4(uint32_t v) { arena::sta<uint32_t>(0x273dc4u, v); }
    inline uint32_t u32_00273dfc() { return arena::lda<uint32_t>(0x273dfcu); }
    inline void u32_00273dfc(uint32_t v) { arena::sta<uint32_t>(0x273dfcu, v); }
    inline uint32_t u32_00273ec0() { return arena::lda<uint32_t>(0x273ec0u); }
    inline void u32_00273ec0(uint32_t v) { arena::sta<uint32_t>(0x273ec0u, v); }
    inline uint32_t u32_0028b6c0() { return arena::lda<uint32_t>(0x28b6c0u); }
    inline void u32_0028b6c0(uint32_t v) { arena::sta<uint32_t>(0x28b6c0u, v); }
    inline uint32_t u32_0028c62c() { return arena::lda<uint32_t>(0x28c62cu); }
    inline void u32_0028c62c(uint32_t v) { arena::sta<uint32_t>(0x28c62cu, v); }
    inline uint32_t u32_0028f488() { return arena::lda<uint32_t>(0x28f488u); }
    inline void u32_0028f488(uint32_t v) { arena::sta<uint32_t>(0x28f488u, v); }
    inline uint32_t u32_00290620() { return arena::lda<uint32_t>(0x290620u); }
    inline void u32_00290620(uint32_t v) { arena::sta<uint32_t>(0x290620u, v); }
    inline uint32_t u32_00290638() { return arena::lda<uint32_t>(0x290638u); }
    inline void u32_00290638(uint32_t v) { arena::sta<uint32_t>(0x290638u, v); }
    inline uint32_t u32_00290f28() { return arena::lda<uint32_t>(0x290f28u); }
    inline void u32_00290f28(uint32_t v) { arena::sta<uint32_t>(0x290f28u, v); }
    inline uint32_t u32_01185cf4() { return arena::lda<uint32_t>(0x1185cf4u); }
    inline void u32_01185cf4(uint32_t v) { arena::sta<uint32_t>(0x1185cf4u, v); }
    inline uint32_t u32_01185cfc() { return arena::lda<uint32_t>(0x1185cfcu); }
    inline void u32_01185cfc(uint32_t v) { arena::sta<uint32_t>(0x1185cfcu, v); }
    inline uint32_t u32_01186250() { return arena::lda<uint32_t>(0x1186250u); }
    inline void u32_01186250(uint32_t v) { arena::sta<uint32_t>(0x1186250u, v); }
    inline uint32_t u32_01186290() { return arena::lda<uint32_t>(0x1186290u); }
    inline void u32_01186290(uint32_t v) { arena::sta<uint32_t>(0x1186290u, v); }
    inline uint32_t u32_01186298() { return arena::lda<uint32_t>(0x1186298u); }
    inline void u32_01186298(uint32_t v) { arena::sta<uint32_t>(0x1186298u, v); }
    inline uint32_t u32_011862f0() { return arena::lda<uint32_t>(0x11862f0u); }
    inline void u32_011862f0(uint32_t v) { arena::sta<uint32_t>(0x11862f0u, v); }
    inline uint32_t u32_011862f4() { return arena::lda<uint32_t>(0x11862f4u); }
    inline void u32_011862f4(uint32_t v) { arena::sta<uint32_t>(0x11862f4u, v); }
    inline uint32_t u32_01186320() { return arena::lda<uint32_t>(0x1186320u); }
    inline void u32_01186320(uint32_t v) { arena::sta<uint32_t>(0x1186320u, v); }
    inline float f32_01186324() { return z2f::flt(arena::lda<uint32_t>(0x1186324u)); }
    inline void f32_01186324(float v) { arena::sta<uint32_t>(0x1186324u, z2f::bits(v)); }
    inline uint32_t u32_0118632c() { return arena::lda<uint32_t>(0x118632cu); }
    inline void u32_0118632c(uint32_t v) { arena::sta<uint32_t>(0x118632cu, v); }
    inline uint32_t u32_01186330() { return arena::lda<uint32_t>(0x1186330u); }
    inline void u32_01186330(uint32_t v) { arena::sta<uint32_t>(0x1186330u, v); }
    inline uint32_t u32_01186350() { return arena::lda<uint32_t>(0x1186350u); }
    inline void u32_01186350(uint32_t v) { arena::sta<uint32_t>(0x1186350u, v); }
    inline uint32_t u32_011863b0() { return arena::lda<uint32_t>(0x11863b0u); }
    inline void u32_011863b0(uint32_t v) { arena::sta<uint32_t>(0x11863b0u, v); }
    inline uint32_t u32_011863c4() { return arena::lda<uint32_t>(0x11863c4u); }
    inline void u32_011863c4(uint32_t v) { arena::sta<uint32_t>(0x11863c4u, v); }
    inline uint32_t u32_011863c8() { return arena::lda<uint32_t>(0x11863c8u); }
    inline void u32_011863c8(uint32_t v) { arena::sta<uint32_t>(0x11863c8u, v); }
    inline uint32_t u32_011863f0() { return arena::lda<uint32_t>(0x11863f0u); }
    inline void u32_011863f0(uint32_t v) { arena::sta<uint32_t>(0x11863f0u, v); }
    inline float f32_0118a584() { return z2f::flt(arena::lda<uint32_t>(0x118a584u)); }
    inline void f32_0118a584(float v) { arena::sta<uint32_t>(0x118a584u, z2f::bits(v)); }
    inline uint32_t u32_0118b740() { return arena::lda<uint32_t>(0x118b740u); }
    inline void u32_0118b740(uint32_t v) { arena::sta<uint32_t>(0x118b740u, v); }
    inline uint32_t u32_0118b8c4() { return arena::lda<uint32_t>(0x118b8c4u); }
    inline void u32_0118b8c4(uint32_t v) { arena::sta<uint32_t>(0x118b8c4u, v); }
    inline uint32_t u32_0118b8c8() { return arena::lda<uint32_t>(0x118b8c8u); }
    inline void u32_0118b8c8(uint32_t v) { arena::sta<uint32_t>(0x118b8c8u, v); }
    inline uint32_t u32_0118ba50() { return arena::lda<uint32_t>(0x118ba50u); }
    inline void u32_0118ba50(uint32_t v) { arena::sta<uint32_t>(0x118ba50u, v); }
    inline float f32_0118ba60() { return z2f::flt(arena::lda<uint32_t>(0x118ba60u)); }
    inline void f32_0118ba60(float v) { arena::sta<uint32_t>(0x118ba60u, z2f::bits(v)); }
    inline uint32_t u32_0118bfd4() { return arena::lda<uint32_t>(0x118bfd4u); }
    inline void u32_0118bfd4(uint32_t v) { arena::sta<uint32_t>(0x118bfd4u, v); }
    inline uint32_t u32_0118c084() { return arena::lda<uint32_t>(0x118c084u); }
    inline void u32_0118c084(uint32_t v) { arena::sta<uint32_t>(0x118c084u, v); }
    inline uint32_t u32_0118c450() { return arena::lda<uint32_t>(0x118c450u); }
    inline void u32_0118c450(uint32_t v) { arena::sta<uint32_t>(0x118c450u, v); }
    inline float f32_0118c470() { return z2f::flt(arena::lda<uint32_t>(0x118c470u)); }
    inline void f32_0118c470(float v) { arena::sta<uint32_t>(0x118c470u, z2f::bits(v)); }
    inline float f32_0118c474() { return z2f::flt(arena::lda<uint32_t>(0x118c474u)); }
    inline void f32_0118c474(float v) { arena::sta<uint32_t>(0x118c474u, z2f::bits(v)); }
    inline float f32_0118c480() { return z2f::flt(arena::lda<uint32_t>(0x118c480u)); }
    inline void f32_0118c480(float v) { arena::sta<uint32_t>(0x118c480u, z2f::bits(v)); }
    inline uint32_t u32_0118c9ec() { return arena::lda<uint32_t>(0x118c9ecu); }
    inline void u32_0118c9ec(uint32_t v) { arena::sta<uint32_t>(0x118c9ecu, v); }
    inline uint32_t u32_0118c9f0() { return arena::lda<uint32_t>(0x118c9f0u); }
    inline void u32_0118c9f0(uint32_t v) { arena::sta<uint32_t>(0x118c9f0u, v); }
    inline uint32_t u32_0118ca00() { return arena::lda<uint32_t>(0x118ca00u); }
    inline void u32_0118ca00(uint32_t v) { arena::sta<uint32_t>(0x118ca00u, v); }
    inline uint32_t u32_0118ca04() { return arena::lda<uint32_t>(0x118ca04u); }
    inline void u32_0118ca04(uint32_t v) { arena::sta<uint32_t>(0x118ca04u, v); }
    inline uint32_t u32_0118caa8() { return arena::lda<uint32_t>(0x118caa8u); }
    inline void u32_0118caa8(uint32_t v) { arena::sta<uint32_t>(0x118caa8u, v); }
    inline uint32_t u32_0118caf8() { return arena::lda<uint32_t>(0x118caf8u); }
    inline void u32_0118caf8(uint32_t v) { arena::sta<uint32_t>(0x118caf8u, v); }
    inline uint32_t u32_0118cb10() { return arena::lda<uint32_t>(0x118cb10u); }
    inline void u32_0118cb10(uint32_t v) { arena::sta<uint32_t>(0x118cb10u, v); }
    inline uint32_t u32_0118cb14() { return arena::lda<uint32_t>(0x118cb14u); }
    inline void u32_0118cb14(uint32_t v) { arena::sta<uint32_t>(0x118cb14u, v); }
    inline uint32_t u32_0118cb20() { return arena::lda<uint32_t>(0x118cb20u); }
    inline void u32_0118cb20(uint32_t v) { arena::sta<uint32_t>(0x118cb20u, v); }
    inline uint32_t u32_0118cd80() { return arena::lda<uint32_t>(0x118cd80u); }
    inline void u32_0118cd80(uint32_t v) { arena::sta<uint32_t>(0x118cd80u, v); }
    inline uint32_t u32_0118cd84() { return arena::lda<uint32_t>(0x118cd84u); }
    inline void u32_0118cd84(uint32_t v) { arena::sta<uint32_t>(0x118cd84u, v); }
    inline uint32_t u32_0118ce00() { return arena::lda<uint32_t>(0x118ce00u); }
    inline void u32_0118ce00(uint32_t v) { arena::sta<uint32_t>(0x118ce00u, v); }
    inline uint32_t u32_0118ce10() { return arena::lda<uint32_t>(0x118ce10u); }
    inline void u32_0118ce10(uint32_t v) { arena::sta<uint32_t>(0x118ce10u, v); }
    inline uint32_t u32_0118ce90() { return arena::lda<uint32_t>(0x118ce90u); }
    inline void u32_0118ce90(uint32_t v) { arena::sta<uint32_t>(0x118ce90u, v); }
    inline float f32_0118d618() { return z2f::flt(arena::lda<uint32_t>(0x118d618u)); }
    inline void f32_0118d618(float v) { arena::sta<uint32_t>(0x118d618u, z2f::bits(v)); }
    inline uint32_t u32_0118d620() { return arena::lda<uint32_t>(0x118d620u); }
    inline void u32_0118d620(uint32_t v) { arena::sta<uint32_t>(0x118d620u, v); }
    inline uint32_t u32_0118d628() { return arena::lda<uint32_t>(0x118d628u); }
    inline void u32_0118d628(uint32_t v) { arena::sta<uint32_t>(0x118d628u, v); }
    inline uint32_t u32_0118f5b0() { return arena::lda<uint32_t>(0x118f5b0u); }
    inline void u32_0118f5b0(uint32_t v) { arena::sta<uint32_t>(0x118f5b0u, v); }
    inline uint32_t u32_0118fa90() { return arena::lda<uint32_t>(0x118fa90u); }
    inline void u32_0118fa90(uint32_t v) { arena::sta<uint32_t>(0x118fa90u, v); }
    inline uint32_t u32_0118fa94() { return arena::lda<uint32_t>(0x118fa94u); }
    inline void u32_0118fa94(uint32_t v) { arena::sta<uint32_t>(0x118fa94u, v); }
    inline uint32_t u32_0118fab8() { return arena::lda<uint32_t>(0x118fab8u); }
    inline void u32_0118fab8(uint32_t v) { arena::sta<uint32_t>(0x118fab8u, v); }
    inline uint32_t u32_0118faf8() { return arena::lda<uint32_t>(0x118faf8u); }
    inline void u32_0118faf8(uint32_t v) { arena::sta<uint32_t>(0x118faf8u, v); }
    inline uint32_t u32_0118fb08() { return arena::lda<uint32_t>(0x118fb08u); }
    inline void u32_0118fb08(uint32_t v) { arena::sta<uint32_t>(0x118fb08u, v); }
    inline uint32_t u32_0118fd7c() { return arena::lda<uint32_t>(0x118fd7cu); }
    inline void u32_0118fd7c(uint32_t v) { arena::sta<uint32_t>(0x118fd7cu, v); }
    inline uint32_t u32_0118fe30() { return arena::lda<uint32_t>(0x118fe30u); }
    inline void u32_0118fe30(uint32_t v) { arena::sta<uint32_t>(0x118fe30u, v); }
    inline uint32_t u32_0118fe40() { return arena::lda<uint32_t>(0x118fe40u); }
    inline void u32_0118fe40(uint32_t v) { arena::sta<uint32_t>(0x118fe40u, v); }
    inline uint32_t u32_0118fe44() { return arena::lda<uint32_t>(0x118fe44u); }
    inline void u32_0118fe44(uint32_t v) { arena::sta<uint32_t>(0x118fe44u, v); }
    inline uint32_t u32_0118fe48() { return arena::lda<uint32_t>(0x118fe48u); }
    inline void u32_0118fe48(uint32_t v) { arena::sta<uint32_t>(0x118fe48u, v); }
    inline uint32_t u32_0118fe50() { return arena::lda<uint32_t>(0x118fe50u); }
    inline void u32_0118fe50(uint32_t v) { arena::sta<uint32_t>(0x118fe50u, v); }
    inline float f32_0118fe64() { return z2f::flt(arena::lda<uint32_t>(0x118fe64u)); }
    inline void f32_0118fe64(float v) { arena::sta<uint32_t>(0x118fe64u, z2f::bits(v)); }
    inline float f32_0118fe68() { return z2f::flt(arena::lda<uint32_t>(0x118fe68u)); }
    inline void f32_0118fe68(float v) { arena::sta<uint32_t>(0x118fe68u, z2f::bits(v)); }
    inline uint32_t u32_0118fe78() { return arena::lda<uint32_t>(0x118fe78u); }
    inline void u32_0118fe78(uint32_t v) { arena::sta<uint32_t>(0x118fe78u, v); }
    inline uint32_t u32_0118fe80() { return arena::lda<uint32_t>(0x118fe80u); }
    inline void u32_0118fe80(uint32_t v) { arena::sta<uint32_t>(0x118fe80u, v); }
    inline uint32_t u32_011df744() { return arena::lda<uint32_t>(0x11df744u); }
    inline void u32_011df744(uint32_t v) { arena::sta<uint32_t>(0x11df744u, v); }
    inline uint8_t u8_011e0058() { return arena::lda<uint8_t>(0x11e0058u); }
    inline void u8_011e0058(uint8_t v) { arena::sta<uint8_t>(0x11e0058u, v); }
    inline uint32_t u32_011e006c() { return arena::lda<uint32_t>(0x11e006cu); }
    inline void u32_011e006c(uint32_t v) { arena::sta<uint32_t>(0x11e006cu, v); }
    inline uint32_t u32_011e0070() { return arena::lda<uint32_t>(0x11e0070u); }
    inline void u32_011e0070(uint32_t v) { arena::sta<uint32_t>(0x11e0070u, v); }
    inline uint32_t u32_011e0074() { return arena::lda<uint32_t>(0x11e0074u); }
    inline void u32_011e0074(uint32_t v) { arena::sta<uint32_t>(0x11e0074u, v); }
    inline uint32_t u32_011e0078() { return arena::lda<uint32_t>(0x11e0078u); }
    inline void u32_011e0078(uint32_t v) { arena::sta<uint32_t>(0x11e0078u, v); }
    inline uint32_t u32_011e007c() { return arena::lda<uint32_t>(0x11e007cu); }
    inline void u32_011e007c(uint32_t v) { arena::sta<uint32_t>(0x11e007cu, v); }
    inline uint64_t u64_011e0080() { return arena::lda<uint64_t>(0x11e0080u); }
    inline void u64_011e0080(uint64_t v) { arena::sta<uint64_t>(0x11e0080u, v); }
    inline uint32_t u32_011e0150() { return arena::lda<uint32_t>(0x11e0150u); }
    inline void u32_011e0150(uint32_t v) { arena::sta<uint32_t>(0x11e0150u, v); }
    inline uint32_t u32_011e0154() { return arena::lda<uint32_t>(0x11e0154u); }
    inline void u32_011e0154(uint32_t v) { arena::sta<uint32_t>(0x11e0154u, v); }
    inline uint32_t u32_011e3ea4() { return arena::lda<uint32_t>(0x11e3ea4u); }
    inline void u32_011e3ea4(uint32_t v) { arena::sta<uint32_t>(0x11e3ea4u, v); }
    inline uint32_t u32_011e3ed0() { return arena::lda<uint32_t>(0x11e3ed0u); }
    inline void u32_011e3ed0(uint32_t v) { arena::sta<uint32_t>(0x11e3ed0u, v); }
    inline float f32_011e3ee0() { return z2f::flt(arena::lda<uint32_t>(0x11e3ee0u)); }
    inline void f32_011e3ee0(float v) { arena::sta<uint32_t>(0x11e3ee0u, z2f::bits(v)); }
    inline float f32_011e3ee4() { return z2f::flt(arena::lda<uint32_t>(0x11e3ee4u)); }
    inline void f32_011e3ee4(float v) { arena::sta<uint32_t>(0x11e3ee4u, z2f::bits(v)); }
    inline float f32_011e3ee8() { return z2f::flt(arena::lda<uint32_t>(0x11e3ee8u)); }
    inline void f32_011e3ee8(float v) { arena::sta<uint32_t>(0x11e3ee8u, z2f::bits(v)); }
    inline uint32_t u32_011e3ee8() { return arena::lda<uint32_t>(0x11e3ee8u); }
    inline void u32_011e3ee8(uint32_t v) { arena::sta<uint32_t>(0x11e3ee8u, v); }
    inline uint32_t u32_011e3eec() { return arena::lda<uint32_t>(0x11e3eecu); }
    inline void u32_011e3eec(uint32_t v) { arena::sta<uint32_t>(0x11e3eecu, v); }
    inline uint32_t u32_011e5db8() { return arena::lda<uint32_t>(0x11e5db8u); }
    inline void u32_011e5db8(uint32_t v) { arena::sta<uint32_t>(0x11e5db8u, v); }
    inline uint32_t u32_011e6248() { return arena::lda<uint32_t>(0x11e6248u); }
    inline void u32_011e6248(uint32_t v) { arena::sta<uint32_t>(0x11e6248u, v); }
    inline uint32_t u32_011f8520() { return arena::lda<uint32_t>(0x11f8520u); }
    inline void u32_011f8520(uint32_t v) { arena::sta<uint32_t>(0x11f8520u, v); }
    inline uint32_t u32_011fb600() { return arena::lda<uint32_t>(0x11fb600u); }
    inline void u32_011fb600(uint32_t v) { arena::sta<uint32_t>(0x11fb600u, v); }
    inline uint32_t u32_011fb604() { return arena::lda<uint32_t>(0x11fb604u); }
    inline void u32_011fb604(uint32_t v) { arena::sta<uint32_t>(0x11fb604u, v); }
    inline uint32_t u32_011fbcc0() { return arena::lda<uint32_t>(0x11fbcc0u); }
    inline void u32_011fbcc0(uint32_t v) { arena::sta<uint32_t>(0x11fbcc0u, v); }
    inline uint32_t u32_011fbcc4() { return arena::lda<uint32_t>(0x11fbcc4u); }
    inline void u32_011fbcc4(uint32_t v) { arena::sta<uint32_t>(0x11fbcc4u, v); }
    inline uint32_t u32_01201350() { return arena::lda<uint32_t>(0x1201350u); }
    inline void u32_01201350(uint32_t v) { arena::sta<uint32_t>(0x1201350u, v); }
    inline uint32_t u32_01201354() { return arena::lda<uint32_t>(0x1201354u); }
    inline void u32_01201354(uint32_t v) { arena::sta<uint32_t>(0x1201354u, v); }
    inline uint32_t u32_012147f4() { return arena::lda<uint32_t>(0x12147f4u); }
    inline void u32_012147f4(uint32_t v) { arena::sta<uint32_t>(0x12147f4u, v); }
    inline uint32_t u32_012147f8() { return arena::lda<uint32_t>(0x12147f8u); }
    inline void u32_012147f8(uint32_t v) { arena::sta<uint32_t>(0x12147f8u, v); }
    inline uint32_t u32_0121aff4() { return arena::lda<uint32_t>(0x121aff4u); }
    inline void u32_0121aff4(uint32_t v) { arena::sta<uint32_t>(0x121aff4u, v); }
    inline uint32_t u32_0121d724() { return arena::lda<uint32_t>(0x121d724u); }
    inline void u32_0121d724(uint32_t v) { arena::sta<uint32_t>(0x121d724u, v); }
    inline uint32_t u32_0121d728() { return arena::lda<uint32_t>(0x121d728u); }
    inline void u32_0121d728(uint32_t v) { arena::sta<uint32_t>(0x121d728u, v); }
    inline uint32_t u32_0121ebf8() { return arena::lda<uint32_t>(0x121ebf8u); }
    inline void u32_0121ebf8(uint32_t v) { arena::sta<uint32_t>(0x121ebf8u, v); }
    inline uint32_t u32_0121ec88() { return arena::lda<uint32_t>(0x121ec88u); }
    inline void u32_0121ec88(uint32_t v) { arena::sta<uint32_t>(0x121ec88u, v); }
    inline uint32_t u32_0121ec90() { return arena::lda<uint32_t>(0x121ec90u); }
    inline void u32_0121ec90(uint32_t v) { arena::sta<uint32_t>(0x121ec90u, v); }
    inline uint32_t u32_01465410() { return arena::lda<uint32_t>(0x1465410u); }
    inline void u32_01465410(uint32_t v) { arena::sta<uint32_t>(0x1465410u, v); }
    inline uint32_t u32_01465610() { return arena::lda<uint32_t>(0x1465610u); }
    inline void u32_01465610(uint32_t v) { arena::sta<uint32_t>(0x1465610u, v); }
    inline uint32_t u32_01465614() { return arena::lda<uint32_t>(0x1465614u); }
    inline void u32_01465614(uint32_t v) { arena::sta<uint32_t>(0x1465614u, v); }
    inline uint32_t u32_01465618() { return arena::lda<uint32_t>(0x1465618u); }
    inline void u32_01465618(uint32_t v) { arena::sta<uint32_t>(0x1465618u, v); }
    inline uint32_t u32_0146561c() { return arena::lda<uint32_t>(0x146561cu); }
    inline void u32_0146561c(uint32_t v) { arena::sta<uint32_t>(0x146561cu, v); }
    inline uint32_t u32_01465620() { return arena::lda<uint32_t>(0x1465620u); }
    inline void u32_01465620(uint32_t v) { arena::sta<uint32_t>(0x1465620u, v); }
    inline uint32_t u32_01465624() { return arena::lda<uint32_t>(0x1465624u); }
    inline void u32_01465624(uint32_t v) { arena::sta<uint32_t>(0x1465624u, v); }
    inline uint32_t u32_01465628() { return arena::lda<uint32_t>(0x1465628u); }
    inline void u32_01465628(uint32_t v) { arena::sta<uint32_t>(0x1465628u, v); }
    inline float f32_014657b8() { return z2f::flt(arena::lda<uint32_t>(0x14657b8u)); }
    inline void f32_014657b8(float v) { arena::sta<uint32_t>(0x14657b8u, z2f::bits(v)); }
    inline float f32_014657d0() { return z2f::flt(arena::lda<uint32_t>(0x14657d0u)); }
    inline void f32_014657d0(float v) { arena::sta<uint32_t>(0x14657d0u, z2f::bits(v)); }
    inline float f32_014657e0() { return z2f::flt(arena::lda<uint32_t>(0x14657e0u)); }
    inline void f32_014657e0(float v) { arena::sta<uint32_t>(0x14657e0u, z2f::bits(v)); }
    inline float f32_014657ec() { return z2f::flt(arena::lda<uint32_t>(0x14657ecu)); }
    inline void f32_014657ec(float v) { arena::sta<uint32_t>(0x14657ecu, z2f::bits(v)); }
    inline float f32_014657f0() { return z2f::flt(arena::lda<uint32_t>(0x14657f0u)); }
    inline void f32_014657f0(float v) { arena::sta<uint32_t>(0x14657f0u, z2f::bits(v)); }
    inline uint32_t u32_01465960() { return arena::lda<uint32_t>(0x1465960u); }
    inline void u32_01465960(uint32_t v) { arena::sta<uint32_t>(0x1465960u, v); }
    inline float f32_014659e4() { return z2f::flt(arena::lda<uint32_t>(0x14659e4u)); }
    inline void f32_014659e4(float v) { arena::sta<uint32_t>(0x14659e4u, z2f::bits(v)); }
    inline uint64_t u64_014659f0() { return arena::lda<uint64_t>(0x14659f0u); }
    inline void u64_014659f0(uint64_t v) { arena::sta<uint64_t>(0x14659f0u, v); }
    inline float f32_01465a50() { return z2f::flt(arena::lda<uint32_t>(0x1465a50u)); }
    inline void f32_01465a50(float v) { arena::sta<uint32_t>(0x1465a50u, z2f::bits(v)); }
    inline uint32_t u32_01465a54() { return arena::lda<uint32_t>(0x1465a54u); }
    inline void u32_01465a54(uint32_t v) { arena::sta<uint32_t>(0x1465a54u, v); }
    inline uint32_t u32_01465ac0() { return arena::lda<uint32_t>(0x1465ac0u); }
    inline void u32_01465ac0(uint32_t v) { arena::sta<uint32_t>(0x1465ac0u, v); }
    inline uint32_t u32_01465ac8() { return arena::lda<uint32_t>(0x1465ac8u); }
    inline void u32_01465ac8(uint32_t v) { arena::sta<uint32_t>(0x1465ac8u, v); }
    inline uint32_t u32_01465ad8() { return arena::lda<uint32_t>(0x1465ad8u); }
    inline void u32_01465ad8(uint32_t v) { arena::sta<uint32_t>(0x1465ad8u, v); }
    inline uint32_t u32_01465ae0() { return arena::lda<uint32_t>(0x1465ae0u); }
    inline void u32_01465ae0(uint32_t v) { arena::sta<uint32_t>(0x1465ae0u, v); }
    inline uint32_t u32_01465b20() { return arena::lda<uint32_t>(0x1465b20u); }
    inline void u32_01465b20(uint32_t v) { arena::sta<uint32_t>(0x1465b20u, v); }
    inline uint32_t u32_01465b2c() { return arena::lda<uint32_t>(0x1465b2cu); }
    inline void u32_01465b2c(uint32_t v) { arena::sta<uint32_t>(0x1465b2cu, v); }
    inline uint32_t u32_01465b3c() { return arena::lda<uint32_t>(0x1465b3cu); }
    inline void u32_01465b3c(uint32_t v) { arena::sta<uint32_t>(0x1465b3cu, v); }
    inline uint32_t u32_01465b60() { return arena::lda<uint32_t>(0x1465b60u); }
    inline void u32_01465b60(uint32_t v) { arena::sta<uint32_t>(0x1465b60u, v); }
    inline uint32_t u32_01465b64() { return arena::lda<uint32_t>(0x1465b64u); }
    inline void u32_01465b64(uint32_t v) { arena::sta<uint32_t>(0x1465b64u, v); }
    inline uint32_t u32_01465b68() { return arena::lda<uint32_t>(0x1465b68u); }
    inline void u32_01465b68(uint32_t v) { arena::sta<uint32_t>(0x1465b68u, v); }
    inline uint32_t u32_01465b6c() { return arena::lda<uint32_t>(0x1465b6cu); }
    inline void u32_01465b6c(uint32_t v) { arena::sta<uint32_t>(0x1465b6cu, v); }
    inline uint32_t u32_01465b74() { return arena::lda<uint32_t>(0x1465b74u); }
    inline void u32_01465b74(uint32_t v) { arena::sta<uint32_t>(0x1465b74u, v); }
    inline uint32_t u32_01465bc0() { return arena::lda<uint32_t>(0x1465bc0u); }
    inline void u32_01465bc0(uint32_t v) { arena::sta<uint32_t>(0x1465bc0u, v); }
    inline uint32_t u32_01465d38() { return arena::lda<uint32_t>(0x1465d38u); }
    inline void u32_01465d38(uint32_t v) { arena::sta<uint32_t>(0x1465d38u, v); }
    inline uint32_t u32_01465d3c() { return arena::lda<uint32_t>(0x1465d3cu); }
    inline void u32_01465d3c(uint32_t v) { arena::sta<uint32_t>(0x1465d3cu, v); }
    inline uint32_t u32_01465dd8() { return arena::lda<uint32_t>(0x1465dd8u); }
    inline void u32_01465dd8(uint32_t v) { arena::sta<uint32_t>(0x1465dd8u, v); }
    inline uint32_t u32_01465ddc() { return arena::lda<uint32_t>(0x1465ddcu); }
    inline void u32_01465ddc(uint32_t v) { arena::sta<uint32_t>(0x1465ddcu, v); }
    inline uint32_t u32_01465de0() { return arena::lda<uint32_t>(0x1465de0u); }
    inline void u32_01465de0(uint32_t v) { arena::sta<uint32_t>(0x1465de0u, v); }
    inline uint32_t u32_01465df0() { return arena::lda<uint32_t>(0x1465df0u); }
    inline void u32_01465df0(uint32_t v) { arena::sta<uint32_t>(0x1465df0u, v); }
    inline uint32_t u32_01465e00() { return arena::lda<uint32_t>(0x1465e00u); }
    inline void u32_01465e00(uint32_t v) { arena::sta<uint32_t>(0x1465e00u, v); }
    inline uint32_t u32_01465e04() { return arena::lda<uint32_t>(0x1465e04u); }
    inline void u32_01465e04(uint32_t v) { arena::sta<uint32_t>(0x1465e04u, v); }
    inline uint32_t u32_01465e40() { return arena::lda<uint32_t>(0x1465e40u); }
    inline void u32_01465e40(uint32_t v) { arena::sta<uint32_t>(0x1465e40u, v); }
    inline float f32_01465e44() { return z2f::flt(arena::lda<uint32_t>(0x1465e44u)); }
    inline void f32_01465e44(float v) { arena::sta<uint32_t>(0x1465e44u, z2f::bits(v)); }
    inline uint32_t u32_01465e50() { return arena::lda<uint32_t>(0x1465e50u); }
    inline void u32_01465e50(uint32_t v) { arena::sta<uint32_t>(0x1465e50u, v); }
    inline uint32_t u32_01465e6c() { return arena::lda<uint32_t>(0x1465e6cu); }
    inline void u32_01465e6c(uint32_t v) { arena::sta<uint32_t>(0x1465e6cu, v); }
    inline uint32_t u32_01465e80() { return arena::lda<uint32_t>(0x1465e80u); }
    inline void u32_01465e80(uint32_t v) { arena::sta<uint32_t>(0x1465e80u, v); }
    inline uint32_t u32_01465ea4() { return arena::lda<uint32_t>(0x1465ea4u); }
    inline void u32_01465ea4(uint32_t v) { arena::sta<uint32_t>(0x1465ea4u, v); }
    inline uint32_t u32_014663a8() { return arena::lda<uint32_t>(0x14663a8u); }
    inline void u32_014663a8(uint32_t v) { arena::sta<uint32_t>(0x14663a8u, v); }
    inline uint32_t u32_014663ac() { return arena::lda<uint32_t>(0x14663acu); }
    inline void u32_014663ac(uint32_t v) { arena::sta<uint32_t>(0x14663acu, v); }
    inline uint32_t u32_014663bc() { return arena::lda<uint32_t>(0x14663bcu); }
    inline void u32_014663bc(uint32_t v) { arena::sta<uint32_t>(0x14663bcu, v); }
    inline uint32_t u32_014663c4() { return arena::lda<uint32_t>(0x14663c4u); }
    inline void u32_014663c4(uint32_t v) { arena::sta<uint32_t>(0x14663c4u, v); }
    inline float f32_01466468() { return z2f::flt(arena::lda<uint32_t>(0x1466468u)); }
    inline void f32_01466468(float v) { arena::sta<uint32_t>(0x1466468u, z2f::bits(v)); }
    inline uint32_t u32_0146646c() { return arena::lda<uint32_t>(0x146646cu); }
    inline void u32_0146646c(uint32_t v) { arena::sta<uint32_t>(0x146646cu, v); }
    inline uint32_t u32_014664b4() { return arena::lda<uint32_t>(0x14664b4u); }
    inline void u32_014664b4(uint32_t v) { arena::sta<uint32_t>(0x14664b4u, v); }
    inline uint32_t u32_014664dc() { return arena::lda<uint32_t>(0x14664dcu); }
    inline void u32_014664dc(uint32_t v) { arena::sta<uint32_t>(0x14664dcu, v); }
    inline uint32_t u32_014666fc() { return arena::lda<uint32_t>(0x14666fcu); }
    inline void u32_014666fc(uint32_t v) { arena::sta<uint32_t>(0x14666fcu, v); }
    inline uint32_t u32_01466700() { return arena::lda<uint32_t>(0x1466700u); }
    inline void u32_01466700(uint32_t v) { arena::sta<uint32_t>(0x1466700u, v); }
    inline uint32_t u32_01466704() { return arena::lda<uint32_t>(0x1466704u); }
    inline void u32_01466704(uint32_t v) { arena::sta<uint32_t>(0x1466704u, v); }
    inline uint32_t u32_01466708() { return arena::lda<uint32_t>(0x1466708u); }
    inline void u32_01466708(uint32_t v) { arena::sta<uint32_t>(0x1466708u, v); }
    inline uint32_t u32_01466710() { return arena::lda<uint32_t>(0x1466710u); }
    inline void u32_01466710(uint32_t v) { arena::sta<uint32_t>(0x1466710u, v); }
    inline uint64_t u64_014669c0() { return arena::lda<uint64_t>(0x14669c0u); }
    inline void u64_014669c0(uint64_t v) { arena::sta<uint64_t>(0x14669c0u, v); }
    inline uint32_t u32_014669c8() { return arena::lda<uint32_t>(0x14669c8u); }
    inline void u32_014669c8(uint32_t v) { arena::sta<uint32_t>(0x14669c8u, v); }
    inline uint32_t u32_014669cc() { return arena::lda<uint32_t>(0x14669ccu); }
    inline void u32_014669cc(uint32_t v) { arena::sta<uint32_t>(0x14669ccu, v); }
    inline uint32_t u32_014669e0() { return arena::lda<uint32_t>(0x14669e0u); }
    inline void u32_014669e0(uint32_t v) { arena::sta<uint32_t>(0x14669e0u, v); }
    inline uint32_t u32_014669e4() { return arena::lda<uint32_t>(0x14669e4u); }
    inline void u32_014669e4(uint32_t v) { arena::sta<uint32_t>(0x14669e4u, v); }
    inline uint32_t u32_014669e8() { return arena::lda<uint32_t>(0x14669e8u); }
    inline void u32_014669e8(uint32_t v) { arena::sta<uint32_t>(0x14669e8u, v); }
    inline uint32_t u32_014669ec() { return arena::lda<uint32_t>(0x14669ecu); }
    inline void u32_014669ec(uint32_t v) { arena::sta<uint32_t>(0x14669ecu, v); }
    inline uint32_t u32_01466a00() { return arena::lda<uint32_t>(0x1466a00u); }
    inline void u32_01466a00(uint32_t v) { arena::sta<uint32_t>(0x1466a00u, v); }
    inline uint32_t u32_01466a04() { return arena::lda<uint32_t>(0x1466a04u); }
    inline void u32_01466a04(uint32_t v) { arena::sta<uint32_t>(0x1466a04u, v); }
    inline uint32_t u32_01466ab4() { return arena::lda<uint32_t>(0x1466ab4u); }
    inline void u32_01466ab4(uint32_t v) { arena::sta<uint32_t>(0x1466ab4u, v); }
    inline uint32_t u32_01466ab8() { return arena::lda<uint32_t>(0x1466ab8u); }
    inline void u32_01466ab8(uint32_t v) { arena::sta<uint32_t>(0x1466ab8u, v); }
    inline uint32_t u32_01466abc() { return arena::lda<uint32_t>(0x1466abcu); }
    inline void u32_01466abc(uint32_t v) { arena::sta<uint32_t>(0x1466abcu, v); }
    inline uint32_t u32_01466b0c() { return arena::lda<uint32_t>(0x1466b0cu); }
    inline void u32_01466b0c(uint32_t v) { arena::sta<uint32_t>(0x1466b0cu, v); }
    inline uint32_t u32_01466b10() { return arena::lda<uint32_t>(0x1466b10u); }
    inline void u32_01466b10(uint32_t v) { arena::sta<uint32_t>(0x1466b10u, v); }
    inline uint32_t u32_01466b14() { return arena::lda<uint32_t>(0x1466b14u); }
    inline void u32_01466b14(uint32_t v) { arena::sta<uint32_t>(0x1466b14u, v); }
    inline uint32_t u32_01466b18() { return arena::lda<uint32_t>(0x1466b18u); }
    inline void u32_01466b18(uint32_t v) { arena::sta<uint32_t>(0x1466b18u, v); }
    inline uint32_t u32_01466b28() { return arena::lda<uint32_t>(0x1466b28u); }
    inline void u32_01466b28(uint32_t v) { arena::sta<uint32_t>(0x1466b28u, v); }
    inline uint32_t u32_01466b2c() { return arena::lda<uint32_t>(0x1466b2cu); }
    inline void u32_01466b2c(uint32_t v) { arena::sta<uint32_t>(0x1466b2cu, v); }
    inline float f32_01466ba4() { return z2f::flt(arena::lda<uint32_t>(0x1466ba4u)); }
    inline void f32_01466ba4(float v) { arena::sta<uint32_t>(0x1466ba4u, z2f::bits(v)); }
    inline uint32_t u32_01466bac() { return arena::lda<uint32_t>(0x1466bacu); }
    inline void u32_01466bac(uint32_t v) { arena::sta<uint32_t>(0x1466bacu, v); }
    inline uint32_t u32_01466bb0() { return arena::lda<uint32_t>(0x1466bb0u); }
    inline void u32_01466bb0(uint32_t v) { arena::sta<uint32_t>(0x1466bb0u, v); }
    inline uint64_t u64_01466c78() { return arena::lda<uint64_t>(0x1466c78u); }
    inline void u64_01466c78(uint64_t v) { arena::sta<uint64_t>(0x1466c78u, v); }
    inline uint32_t u32_01466d40() { return arena::lda<uint32_t>(0x1466d40u); }
    inline void u32_01466d40(uint32_t v) { arena::sta<uint32_t>(0x1466d40u, v); }
    inline float f32_01466d48() { return z2f::flt(arena::lda<uint32_t>(0x1466d48u)); }
    inline void f32_01466d48(float v) { arena::sta<uint32_t>(0x1466d48u, z2f::bits(v)); }
    inline uint32_t u32_01466e70() { return arena::lda<uint32_t>(0x1466e70u); }
    inline void u32_01466e70(uint32_t v) { arena::sta<uint32_t>(0x1466e70u, v); }
    inline uint32_t u32_01466ebc() { return arena::lda<uint32_t>(0x1466ebcu); }
    inline void u32_01466ebc(uint32_t v) { arena::sta<uint32_t>(0x1466ebcu, v); }
    inline float f32_01466ed8() { return z2f::flt(arena::lda<uint32_t>(0x1466ed8u)); }
    inline void f32_01466ed8(float v) { arena::sta<uint32_t>(0x1466ed8u, z2f::bits(v)); }
    inline float f32_01466edc() { return z2f::flt(arena::lda<uint32_t>(0x1466edcu)); }
    inline void f32_01466edc(float v) { arena::sta<uint32_t>(0x1466edcu, z2f::bits(v)); }
    inline uint32_t u32_01466ee0() { return arena::lda<uint32_t>(0x1466ee0u); }
    inline void u32_01466ee0(uint32_t v) { arena::sta<uint32_t>(0x1466ee0u, v); }
    inline uint32_t u32_01466ee4() { return arena::lda<uint32_t>(0x1466ee4u); }
    inline void u32_01466ee4(uint32_t v) { arena::sta<uint32_t>(0x1466ee4u, v); }
    inline uint32_t u32_01466f34() { return arena::lda<uint32_t>(0x1466f34u); }
    inline void u32_01466f34(uint32_t v) { arena::sta<uint32_t>(0x1466f34u, v); }
    inline uint32_t u32_01466f38() { return arena::lda<uint32_t>(0x1466f38u); }
    inline void u32_01466f38(uint32_t v) { arena::sta<uint32_t>(0x1466f38u, v); }
    inline uint32_t u32_01466f3c() { return arena::lda<uint32_t>(0x1466f3cu); }
    inline void u32_01466f3c(uint32_t v) { arena::sta<uint32_t>(0x1466f3cu, v); }
    inline float f32_014671d8() { return z2f::flt(arena::lda<uint32_t>(0x14671d8u)); }
    inline void f32_014671d8(float v) { arena::sta<uint32_t>(0x14671d8u, z2f::bits(v)); }
    inline float f32_014671dc() { return z2f::flt(arena::lda<uint32_t>(0x14671dcu)); }
    inline void f32_014671dc(float v) { arena::sta<uint32_t>(0x14671dcu, z2f::bits(v)); }
    inline float f32_01467250() { return z2f::flt(arena::lda<uint32_t>(0x1467250u)); }
    inline void f32_01467250(float v) { arena::sta<uint32_t>(0x1467250u, z2f::bits(v)); }
    inline uint32_t u32_01467254() { return arena::lda<uint32_t>(0x1467254u); }
    inline void u32_01467254(uint32_t v) { arena::sta<uint32_t>(0x1467254u, v); }
    inline uint32_t u32_0146726c() { return arena::lda<uint32_t>(0x146726cu); }
    inline void u32_0146726c(uint32_t v) { arena::sta<uint32_t>(0x146726cu, v); }
    inline uint32_t u32_01467274() { return arena::lda<uint32_t>(0x1467274u); }
    inline void u32_01467274(uint32_t v) { arena::sta<uint32_t>(0x1467274u, v); }
    inline uint32_t u32_01467278() { return arena::lda<uint32_t>(0x1467278u); }
    inline void u32_01467278(uint32_t v) { arena::sta<uint32_t>(0x1467278u, v); }
    inline uint32_t u32_014673b0() { return arena::lda<uint32_t>(0x14673b0u); }
    inline void u32_014673b0(uint32_t v) { arena::sta<uint32_t>(0x14673b0u, v); }
    inline uint32_t u32_014673f0() { return arena::lda<uint32_t>(0x14673f0u); }
    inline void u32_014673f0(uint32_t v) { arena::sta<uint32_t>(0x14673f0u, v); }
    inline uint32_t u32_014673f4() { return arena::lda<uint32_t>(0x14673f4u); }
    inline void u32_014673f4(uint32_t v) { arena::sta<uint32_t>(0x14673f4u, v); }
    inline float f32_0146c3b0() { return z2f::flt(arena::lda<uint32_t>(0x146c3b0u)); }
    inline void f32_0146c3b0(float v) { arena::sta<uint32_t>(0x146c3b0u, z2f::bits(v)); }
    inline float f32_0146c428() { return z2f::flt(arena::lda<uint32_t>(0x146c428u)); }
    inline void f32_0146c428(float v) { arena::sta<uint32_t>(0x146c428u, z2f::bits(v)); }
    inline float f32_0146c4a0() { return z2f::flt(arena::lda<uint32_t>(0x146c4a0u)); }
    inline void f32_0146c4a0(float v) { arena::sta<uint32_t>(0x146c4a0u, z2f::bits(v)); }
    inline float f32_0146c70c() { return z2f::flt(arena::lda<uint32_t>(0x146c70cu)); }
    inline void f32_0146c70c(float v) { arena::sta<uint32_t>(0x146c70cu, z2f::bits(v)); }
    inline float f32_0146c810() { return z2f::flt(arena::lda<uint32_t>(0x146c810u)); }
    inline void f32_0146c810(float v) { arena::sta<uint32_t>(0x146c810u, z2f::bits(v)); }
    inline float f32_0146c864() { return z2f::flt(arena::lda<uint32_t>(0x146c864u)); }
    inline void f32_0146c864(float v) { arena::sta<uint32_t>(0x146c864u, z2f::bits(v)); }
    inline float f32_0146ca58() { return z2f::flt(arena::lda<uint32_t>(0x146ca58u)); }
    inline void f32_0146ca58(float v) { arena::sta<uint32_t>(0x146ca58u, z2f::bits(v)); }
    inline constexpr uint32_t a_010aabfc = 0x10aabfcu;
    inline constexpr uint32_t a_010aac08 = 0x10aac08u;
    inline constexpr uint32_t a_010aac10 = 0x10aac10u;
    inline constexpr uint32_t a_010aac14 = 0x10aac14u;
    inline constexpr uint32_t a_010aac50 = 0x10aac50u;
    inline constexpr uint32_t a_010aac58 = 0x10aac58u;
    inline constexpr uint32_t a_010aac60 = 0x10aac60u;
    inline constexpr uint32_t a_010aac64 = 0x10aac64u;
    inline constexpr uint32_t a_010ab688 = 0x10ab688u;
    inline constexpr uint32_t a_010ab690 = 0x10ab690u;
    inline constexpr uint32_t a_010ab698 = 0x10ab698u;
    inline constexpr uint32_t a_010ab69c = 0x10ab69cu;
    inline constexpr uint32_t a_010d0000 = 0x10d0000u;
    inline constexpr uint32_t a_01180000 = 0x1180000u;
    inline constexpr uint32_t a_01190000 = 0x1190000u;
    inline constexpr uint32_t a_011e0000 = 0x11e0000u;
    inline constexpr uint32_t a_01200000 = 0x1200000u;
    inline constexpr uint32_t a_01210000 = 0x1210000u;
    inline constexpr uint32_t a_01220000 = 0x1220000u;
    inline constexpr uint32_t a_01230000 = 0x1230000u;
    inline constexpr uint32_t a_013c0000 = 0x13c0000u;
    inline constexpr uint32_t a_01460000 = 0x1460000u;
    inline constexpr uint32_t a_01470000 = 0x1470000u;
}
