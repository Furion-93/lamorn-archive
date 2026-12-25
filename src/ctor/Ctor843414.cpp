// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_Fill8DA674(void*, f32) __asm__("_Z10Fill8DA674P12Values8DA674f");

struct Obj843414 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x44];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x14];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0xB];
    u8 mUnk10B;  // 0x10B
    u8 mPad10C[0x28];
    u32 mUnk134;  // 0x134
};

void Init843414(Obj843414* self);

// 0x7100843414
void Init843414(Obj843414* self) {
    self->mUnk28 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    Fn_Fill8DA674((u8*)self + 0x2C, 1.0f);
    At<u32>(self, 0x100) = 0x0;
    self->mUnk90 = 0xFFFFFFFF00000000;
    self->mUnk98 = 0x2;
    self->mUnkB8 = 0x2;
    self->mUnkF8 = 0x3F8000003F800000;
    At<u64>(self, 0x103) = 0x1010100000000;
    self->mUnk10B = 0x1;
    At<u64>(self, 0x10C) = 0xFFFFFFFF00000000;
    self->mUnkA0 = 0x0;
    At<u64>(self, 0x114) = 0xFFFFFFFF00000000;
    self->mUnkC0 = 0x0;
    At<u64>(self, 0x11C) = 0x1FFFFFFFF;
    self->mUnk134 = 0x0;
    At<u64>(self, 0x129) = 0x0;
    At<u64>(self, 0x124) = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    __builtin_memset((u8*)self + 0xD8, 0, 0x20);
}
