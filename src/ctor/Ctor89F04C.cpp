// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj89F04C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

void Fn_710089F04C(Obj89F04C* self, u64 a1) __asm__("Fn_710089F04C");

// 0x710089F04C
void Fn_710089F04C(Obj89F04C* self, u64 a1) {
    self->mUnk00 = a1;
    self->mUnk10 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk14 = 0x0;
}
