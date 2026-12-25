// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CD108[] __asm__("g_71017CD108");

struct Obj945378 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

void Fn_7100945378(Obj945378* self) __asm__("Fn_7100945378");

// 0x7100945378
void Fn_7100945378(Obj945378* self) {
    self->mUnk30 = 0x0;
    self->mUnk00 = G_71017CD108;
    self->mUnk08 = 0x4090000041200000;
    asm volatile("" ::: "memory");
    self->mUnk10 = 0x400000003F800000;
    self->mUnk18 = 0x41A0000040C00000;
    self->mUnk20 = 0x41F000003F800000;
    self->mUnk28 = 0x400000003F800000;
}
