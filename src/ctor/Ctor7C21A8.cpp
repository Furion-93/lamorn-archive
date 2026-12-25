// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180F270[] __asm__("g_710180F270");

struct Obj7C21A8 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u64 mUnk10;  // 0x10
    u16 mUnk18;  // 0x18
};

void Fn_71007C21A8(Obj7C21A8* self) __asm__("Fn_71007C21A8");

// 0x71007C21A8
void Fn_71007C21A8(Obj7C21A8* self) {
    At<u32>(self, 0x1A) = 0x0;
    self->mUnk08 = 0x3F000000;
    self->mUnk0C = 0x3;
    asm volatile("" ::: "memory");
    self->mUnk00 = G_710180F270;
    self->mUnk10 = 0x42340000BF800000;
    self->mUnk18 = 0x101;
}
