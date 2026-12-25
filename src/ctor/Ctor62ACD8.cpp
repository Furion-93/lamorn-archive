// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D2BB0[] __asm__("g_71017D2BB0");

struct Obj62ACD8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
};

void Fn_710062ACD8(Obj62ACD8* self) __asm__("Fn_710062ACD8");

// 0x710062ACD8
void Fn_710062ACD8(Obj62ACD8* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017D2BB0;
    self->mUnk08 = 0x3F8000003F800000;
    asm volatile("" ::: "memory");
    self->mUnk28 = 0x4;
    At<u64>(self, 0x2C) = 0x0;
    self->mUnk34 = 0x0;
    At<u16>(self, 0x35) = 0x101;
    self->mUnk10 = 0x3F8000003F800000;
    self->mUnk18 = 0x0;
}
