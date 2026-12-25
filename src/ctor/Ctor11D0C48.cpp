// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj11D0C48 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

void Fn_71011D0C48(Obj11D0C48* self) __asm__("Fn_71011D0C48");

// 0x71011D0C48
void Fn_71011D0C48(Obj11D0C48* self) {
    self->mUnk00 = 0x3F8000003F800000;
    self->mUnk08 = 0x3F8000003F800000;
    self->mUnk10 = 0x40A0000042200000;
    self->mUnk1C = 0x0;
    self->mUnk18 = 0x40A00000;
}
