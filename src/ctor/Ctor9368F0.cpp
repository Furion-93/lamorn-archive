// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100936A1C() __asm__("Fn_7100936A1C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9368F0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u16 mUnk14;  // 0x14
    u8 mPad16[0x2];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x3C];
    u32 mUnk9C;  // 0x9C
    void* mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    void* mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

void Init9368F0(Obj9368F0* self, u32 a1) __asm__("_Z10Init9368F0P9Obj9368F0m");

// 0x71009368F0
void Init9368F0(Obj9368F0* self, u32 a1) {
    u64 r0 = Fn_7100936A1C();
    self->mUnk08 = (u32)a1;
    At<u32>(self, 0x1A) = 0xFFFFFFFF;
    At<u32>(self, 0x36) = 0xFFFFFFFF;
    At<u32>(self, 0x52) = 0xFFFFFFFF;
    At<u32>(self, 0x6E) = 0xFFFFFFFF;
    self->mUnk00 = r0;
    self->mUnk18 = 0x0;
    At<u64>(self, 0xC) = 0x0;
    self->mUnk14 = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    At<u64>(self, 0x44) = 0x0;
    At<u64>(self, 0x49) = 0x0;
    self->mUnk9C = 0x0;
    At<u64>(self, 0x94) = 0x0;
    At<u64>(self, 0x8C) = 0x0;
    At<u64>(self, 0x84) = 0x0;
    At<u64>(self, 0x7C) = 0x0;
    At<u64>(self, 0x74) = 0x0;
    self->mUnk20 = 0x0;
    At<u64>(self, 0x28) = 0x0;
    At<u64>(self, 0x2D) = 0x0;
    self->mUnk58 = 0x0;
    At<u64>(self, 0x60) = 0x0;
    At<u64>(self, 0x65) = 0x0;
    self->mUnkA0 = (u8*)self + 0xB0;
    self->mUnkC0 = 0x0;
    self->mUnkA8 = (u8*)self + 0xB0;
    self->mUnkB0 = (u8*)self + 0xB0;
    self->mUnkB8 = (u8*)self + 0xB0;
    self->mUnkC8 = 0x3600000036;
    self->mUnkD0 = 0x0;
    u64 r1 = Fn__ZnamPKcPv(0x1B0, G_71013B3A56, 0x0);
    self->mUnkD0 = r1;
    At<void*>((void*)r1, 0x0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x8) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x10) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x18) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x20) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x28) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x30) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x38) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x40) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x48) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x50) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x58) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x60) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x68) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x70) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x78) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x80) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x88) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x90) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x98) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xA0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xA8) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xB0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xB8) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xC0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xC8) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xD0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xD8) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xE0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xE8) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xF0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0xF8) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x100) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x108) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x110) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x118) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x120) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x128) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x130) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x138) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x140) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x148) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x150) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x158) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x160) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x168) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x170) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x178) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x180) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x188) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x190) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x198) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x1A0) = (u8*)self + 0xB0;
    At<void*>((void*)r1, 0x1A8) = (u8*)self + 0xB0;
    self->mUnkE0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
}
