// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139FC5E[] __asm__("g_710139FC5E");  // "_attach"
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71017D1B58[] __asm__("g_71017D1B58");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_71011D29B4(void*) __asm__("Fn_71011D29B4");

struct ObjFB0004 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    void* mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x1C];
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x4];
    u8 mUnkE9;  // 0xE9
};

void Fn_7100FB0004(ObjFB0004* self) __asm__("Fn_7100FB0004");

// 0x7100FB0004
void Fn_7100FB0004(ObjFB0004* self) {
    self->mUnk00 = G_71017D1B58;
    Fn_710043E9AC((u8*)self + 0x8);
    __builtin_memset((u8*)self + 0x10, 0, 0x20);
    self->mUnk30 = G_710139FC5E;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x7;
    self->mUnk48 = G_71013A57F2;
    __builtin_memset((u8*)self + 0x50, 0, 0x30);
    Fn_71011D29B4((u8*)self + 0x80);
    u64 r2 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x8C) = At<Copy4<20>>((void*)r2, 0x0);
    __builtin_memset((u8*)self + 0xA0, 0, 0x10);
    self->mUnkB0 = 0x100000003;
    self->mUnkB8 = 0x40A0000000000000;
    self->mUnkC0 = 0x40A0000041200000;
    self->mUnkC8 = 0x4234000040400000;
    self->mUnkD0 = 0x41F0000000000002;
    self->mUnkD8 = 0x4100000041F00000;
    self->mUnkE0 = 0x100;
    self->mUnkE4 = 0x1;
    __builtin_memset((u8*)self + 0xE5, 0, 0x5);
}
