// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj11DC9C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_71011DC9C0(Obj11DC9C0* self) __asm__("Fn_71011DC9C0");

// 0x71011DC9C0
void Fn_71011DC9C0(Obj11DC9C0* self) {
    self->mUnk30 = 0x3F8000003F000000;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x3F8000003F400000;
    self->mUnk18 = 0x3F4CCCCD3F000000;
    self->mUnk20 = 0x3F8000003DCCCCCD;
    self->mUnk28 = 0x3FC000003F400000;
}
