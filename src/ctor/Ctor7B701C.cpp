// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj7B701C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_71007B701C(Obj7B701C* self, u64 a1) __asm__("Fn_71007B701C");

// 0x71007B701C
void Fn_71007B701C(Obj7B701C* self, u64 a1) {
    self->mUnk18 = 0x0;
    self->mUnk00 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk1C = (u32)a1;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
}
