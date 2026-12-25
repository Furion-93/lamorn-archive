// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017DC878[] __asm__("g_71017DC878");

struct Obj1022EF0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u16 mUnk2C;  // 0x2C
};

void Fn_7101022EF0(Obj1022EF0* self) __asm__("Fn_7101022EF0");

// 0x7101022EF0
void Fn_7101022EF0(Obj1022EF0* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017DC878;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk28 = 0x3B449BA6;
    self->mUnk2C = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
