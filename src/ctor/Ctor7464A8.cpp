// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C09A0[] __asm__("g_71017C09A0");
void Fn_Settings5D5420_C2Ev(void*) __asm__("_ZN14Settings5D5420C2Ev");

struct Obj7464A8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x64];
    u32 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
};

void Fn_71007464A8(Obj7464A8* self) __asm__("Fn_71007464A8");

// 0x71007464A8
void Fn_71007464A8(Obj7464A8* self) {
    self->mUnk00 = G_71017C09A0;
    Fn_Settings5D5420_C2Ev((u8*)self + 0x8);
    At<u64>(self, 0x4C) = 0x3F0000003D4CCCCD;
    At<u64>(self, 0x54) = 0x428000003D4CCCCD;
    At<u64>(self, 0x5C) = 0x3DCCCCCD3F000000;
    At<u64>(self, 0x64) = 0x3F800000;
    self->mUnk6C = 0x6;
    self->mUnk70 = 0x1;
}
