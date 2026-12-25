// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C4638[] __asm__("g_71017C4638");

struct ObjF33690 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Fn_7100F33690(ObjF33690* self) __asm__("Fn_7100F33690");

// 0x7100F33690
void Fn_7100F33690(ObjF33690* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017C4638;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk28 = 0x3F800000;
    self->mUnk2C = 0x1;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
