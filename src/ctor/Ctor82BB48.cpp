// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj82BB48 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4C];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4C];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

void Init82BB48(Obj82BB48* self);

// 0x710082BB48
void Init82BB48(Obj82BB48* self) {
    self->mUnk00 = 0xFFFFFFFF;
    self->mUnk08 = 0x0;
    self->mUnk0C = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = (u8*)self + 0x18;
    self->mUnk78 = 0x0;
    self->mUnk7C = 0x0;
    self->mUnk80 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = (u8*)self + 0x88;
    self->mUnkE8 = 0x1;
    self->mUnkF0 = 0x0;
}
