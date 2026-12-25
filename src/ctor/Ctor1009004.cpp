// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017DA3E8[] __asm__("g_71017DA3E8");

struct Obj1009004 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

void Fn_7101009004(Obj1009004* self) __asm__("Fn_7101009004");

// 0x7101009004
void Fn_7101009004(Obj1009004* self) {
    self->mUnk30 = 0x0;
    self->mUnk00 = G_71017DA3E8;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x4;
    self->mUnk38 = 0x1;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
