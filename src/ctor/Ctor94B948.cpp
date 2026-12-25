// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D37F0[] __asm__("g_71017D37F0");

struct Obj94B948 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

void Fn_710094B948(Obj94B948* self) __asm__("Fn_710094B948");

// 0x710094B948
void Fn_710094B948(Obj94B948* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017D37F0;
    self->mUnk08 = 0xC100000041000000;
    asm volatile("" ::: "memory");
    self->mUnk10 = 0xC090000040900000;
    self->mUnk18 = 0x41FC92E73F125CE6;
}
