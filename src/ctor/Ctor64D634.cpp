// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj64D634 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_710064D634(Obj64D634* self) __asm__("Fn_710064D634");

// 0x710064D634
void Fn_710064D634(Obj64D634* self) {
    Fn_7100226710(self);
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk30 = 0x0;
}
