// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100728C44(void*) __asm__("Fn_7100728C44");

struct Obj728C1C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_7100728C1C(Obj728C1C* self) __asm__("Fn_7100728C1C");

// 0x7100728C1C
void Fn_7100728C1C(Obj728C1C* self) {
    Fn_7100728C44(self);
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
}
