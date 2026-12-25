// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017F7CA8[] __asm__("g_71017F7CA8");

struct Obj1142F3C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
    u8 mPad1E[0x2];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x30];
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u16 mUnk70;  // 0x70
    u8 mUnk72;  // 0x72
    u8 mPad73[0x5];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u16 mUnkA0;  // 0xA0
    u8 mUnkA2;  // 0xA2
    u8 mPadA3[0x5];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u16 mUnkD0;  // 0xD0
    u8 mUnkD2;  // 0xD2
    u8 mPadD3[0x5];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
};

void Fn_7101142F3C(Obj1142F3C* self) __asm__("Fn_7101142F3C");

// 0x7101142F3C
void Fn_7101142F3C(Obj1142F3C* self) {
    At<u64>(self, 0x34) = 0x0;
    self->mUnk00 = G_71017F7CA8;
    self->mUnk1C = 0x101;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    self->mUnk20 = 0x3F800000;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x3F800000;
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u64 v1 = At<u64>(G_71013CB294, 0);
    At<u64>(self, 0x3C) = 0x0;
    At<u64>(self, 0x44) = 0x0;
    At<u64>(self, 0x4C) = 0x0;
    self->mUnk18 = v0;
    At<u64>(self, 0x54) = 0x0;
    At<u64>(self, 0x5C) = 0x0;
    self->mUnk64 = 0x0;
    self->mUnk68 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk98 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkC8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk70 = 0x0;
    self->mUnk72 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA2 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD2 = 0x0;
    self->mUnk10C = 0x0;
    self->mUnk108 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x4334000043340000;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnkF0 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkE8 = 0x4120000041200000;
    self->mUnk90 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkF8 = 0x425C00003F800000;
    self->mUnk100 = 0x3F8000003E99999A;
}
