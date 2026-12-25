// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj967D7C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x94];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
};

void Fn_7100967D7C(Obj967D7C* self) __asm__("Fn_7100967D7C");

// 0x7100967D7C
void Fn_7100967D7C(Obj967D7C* self) {
    self->mUnk08 = 0x0;
    self->mUnk00 = 0x3F80000000000000;
    Fn_7100226710((u8*)self + 0x10);
    Fn_7100226710((u8*)self + 0x40);
    Fn_7100226710((u8*)self + 0x70);
    self->mUnkB0 = 0x0;
    self->mUnkB4 = 0x0;
    self->mUnkA0 = 0x4974240000000000;
    self->mUnkA8 = 0x4974240049742400;
}
