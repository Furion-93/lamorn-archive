// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C32F0[] __asm__("g_71017C32F0");

struct Obj92EEE8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_710092EEE8(Obj92EEE8* self) __asm__("Fn_710092EEE8");

// 0x710092EEE8
void Fn_710092EEE8(Obj92EEE8* self) {
    self->mUnk00 = G_71017C32F0;
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
