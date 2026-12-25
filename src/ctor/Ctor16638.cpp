// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182EFA0[] __asm__("g_710182EFA0");

struct Obj16638 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
};

void Fn_7100016638(Obj16638* self) __asm__("Fn_7100016638");

// 0x7100016638
void Fn_7100016638(Obj16638* self) {
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x1;
    self->mUnk10 = 0x100000000;
    self->mUnk18 = 0x0;
    u64 v0 = At<u64>(G_710182EFA0, 0);
    u64 v1 = At<u64>(G_710182EFA0, 0x8);
    At<u64>(self, 0x24) = v1;
    At<u64>(self, 0x1C) = v0;
    self->mUnk2C = 0xFFFFFFFF;
}
