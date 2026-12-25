// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D2728[] __asm__("g_71017D2728");

struct Obj5BD828 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Fn_71005BD828(Obj5BD828* self) __asm__("Fn_71005BD828");

// 0x71005BD828
void Fn_71005BD828(Obj5BD828* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017D2728;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk28 = 0x3F666666;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
