// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj9C94D0 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
};

void Fn_71009C94D0(Obj9C94D0* self) __asm__("Fn_71009C94D0");

// 0x71009C94D0
void Fn_71009C94D0(Obj9C94D0* self) {
    Fn_7100226710(self);
    Fn_7100226710((u8*)self + 0x30);
    self->mUnk60 = 0x142B40000;
    self->mUnk68 = 0x13F933333;
    self->mUnk70 = 0x4160000041A00000;
    self->mUnk78 = 0x4100000041B00000;
    self->mUnk80 = 0x41F0000040000000;
    self->mUnk88 = 0x4100000040A00000;
    self->mUnk90 = 0x41A0000043610000;
    self->mUnk98 = 0x3FC0000041B00000;
    self->mUnkA0 = 0x42C8000043340000;
    self->mUnkA8 = 0x3FC0000041F00000;
    self->mUnkB0 = 0x42B400003F4CCCCD;
}
