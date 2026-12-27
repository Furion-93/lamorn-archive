// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7100F3BA5C[] __asm__("g_7100F3BA5C");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017C5488[] __asm__("g_71017C5488");
void Fn_7100551B1C(void*, void*) __asm__("Fn_7100551B1C");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj551A00 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

u64 Init551A00(Obj551A00* self);

// 0x7100551A00
u64 Init551A00(Obj551A00* self) {  // hot 100000
    u8* v0 = (u8*)(self->mUnk00);
    u8* m1;
    if ((u64)v0 == 0) {
        u8* r0 = (u8*)(AllocTagged(0x100, kAllocTag, 0));  // cold
        m1 = r0;  // cold
    } else {
        u8* v1 = (u8*)(At<u64>(v0, 0x8));
        u8* v2 = (u8*)(At<u64>(v0, 0x18));
        u64 t0 = (u64)(v1 + (u64)v2);
        u64 t3 = (t0 + 0x3Full) & 0xFFFFFFFFFFFFFFC0ull;
        At<u64>(v0, 0x18) = (((u64)((u8*)(t3) + (u64)(((u64)v2 - t0))))) + 0x100ull;
        m1 = (u8*)(t3);
    }
    At<void*>(m1, 0) = Vtable_71017BDA60;
    At<u8>(m1, 0x8) = (u8)self->mUnk40;
    At<u64>(m1, 0x10) = self->mUnk48;
    self->mUnk40 = 0;
    u32 v5 = At<u8>(m1, 0x1C);
    At<u32>(m1, 0x18) = self->mUnk18;
    At<u8>(m1, 0x1C) = (u8)(v5 & 0xF8u);
    u32 v7 = self->mUnk3C;
    At<u64>(m1, 0x20) = 0;
    At<u8>(m1, 0x1C) = (u8)(0xD0u | (v7 << 3));
    At<u8>(m1, 0x28) = (u8)self->mUnk50;
    At<u64>(m1, 0x30) = self->mUnk58;
    self->mUnk50 = 0;
    At<void*>(m1, 0) = Vtable_71017C5488;
    At<u64>(m1, 0x40) = 0;
    At<u64>(m1, 0x48) = 0;
    At<u64>(m1, 0x50) = 0;
    At<u64>(m1, 0x58) = 0;
    At<u64>(m1, 0x60) = 0;
    At<u64>(m1, 0x68) = (u64)m1;
    At<u8>(m1, 0x80) = 0;
    At<void*>(m1, 0x70) = G_7100F3BA5C;
    At<u64>(m1, 0x78) = 0;
    RawMemset((u8*)(m1 + 0x88), 0, 0x48);
    At<u32>(m1, 0xD0) = 0xFFFFFFFF;
    Fn_7100551B1C((u8*)(m1 + 0x80), At<u8*>(m1, 0x30) + 0x8);
    return (u64)m1;
}
