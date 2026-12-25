// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71009A0A80(void*) __asm__("Fn_71009A0A80");
u64 Fn_71009A0A94(void*) __asm__("Fn_71009A0A94");

struct Obj9A0A38 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Fn_71009A0A38(Obj9A0A38* self) __asm__("Fn_71009A0A38");

// 0x71009A0A38
u64 Fn_71009A0A38(Obj9A0A38* self) {
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    Fn_71009A0A80((u8*)self + 0x20);
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    Fn_71009A0A94((u8*)self + 0x68);
    return Fn_71009A0A94((u8*)self + 0xD0);
}
