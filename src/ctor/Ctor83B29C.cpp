// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj83B29C {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u16 mUnk84;  // 0x84
    u8 mUnk86;  // 0x86
};

void Fn_710083B29C(Obj83B29C* self) __asm__("Fn_710083B29C");

// 0x710083B29C
void Fn_710083B29C(Obj83B29C* self) {
    Fn_7100226710(self);
    Fn_7100226710((u8*)self + 0x30);
    self->mUnk60 = 0x200000000;
    self->mUnk68 = 0x400000003F000000;
    self->mUnk70 = 0x42340000;
    self->mUnk78 = 0x42700000;
    self->mUnk80 = 0x0;
    self->mUnk84 = 0x101;
    self->mUnk86 = 0x0;
}
