// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj8586D0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0xC];
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x1C];
    u8 mUnk120;  // 0x120
};

void Init8586D0(Obj8586D0* self);

// 0x71008586D0
void Init8586D0(Obj8586D0* self) {
    self->mUnk00 = G_71013BF994;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x3F80000000000000;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x3F80000000000000;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x3F8000003F800000;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnk90 = 0x3F80000000000000;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x3F80000000000000;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x3F80000000000000;
    At<u64>(self, 0xE8) = 0x0;
    At<u32>(self, 0xEF) = 0x0;
    self->mUnkF4 = 0x0;
    self->mUnkF8 = 0x3F800000;
    self->mUnk100 = 0x0;
    self->mUnk120 = 0x0;
}
