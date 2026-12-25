// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj973CC4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
};

void Fn_7100973CC4(Obj973CC4* self) __asm__("Fn_7100973CC4");

// 0x7100973CC4
void Fn_7100973CC4(Obj973CC4* self) {
    Fn_7100226710(self);
    self->mUnk30 = 0x3F4CCCCD3F4CCCCD;
    self->mUnk38 = 0x41C80000455AC000;
    self->mUnk40 = 0x459C400041A00000;
    self->mUnk60 = 0x0;
    self->mUnk48 = 0x41C80000;
    self->mUnk50 = 0x42480000461C4000;
    self->mUnk58 = 0x3F73333300000000;
}
