// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj903224 {
    u16 mUnk00;  // 0x00
    u8 mPad2[0xE];
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x84];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x84];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
};

void Init903224(Obj903224* self);

// 0x7100903224
void Init903224(Obj903224* self) {
    self->mUnk00 = 0x0;
    At<u64>(self, 0x4) = 0x7F7FFFFF;
    self->mUnk10 = 0x0;
    self->mUnk14 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = (u8*)self + 0x1C;
    self->mUnkB8 = 0x0;
    self->mUnkBC = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = (u8*)self + 0xC4;
}
