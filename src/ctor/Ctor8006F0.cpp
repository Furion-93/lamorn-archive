// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj8006F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x5C];
    u8 mUnk9C;  // 0x9C
};

void Fn_71008006F0(Obj8006F0* self) __asm__("Fn_71008006F0");

// 0x71008006F0
void Fn_71008006F0(Obj8006F0* self) {
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x7F7FFFFF00000000;
    self->mUnk9C = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
}
