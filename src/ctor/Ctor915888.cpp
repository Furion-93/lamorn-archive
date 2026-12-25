// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
void Fn_710034D60C(void*, u64) __asm__("Fn_710034D60C");
void Fn_7100915908(void*, u64) __asm__("Fn_7100915908");

struct Obj915888 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x3];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x24];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
};

void Init915888(Obj915888* self, u64 a1);

// 0x7100915888
void Init915888(Obj915888* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = 0x0;
    self->mUnk04 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = (u8*)self + 0xC;
    Fn_710034D60C(self, a1);
    self->mUnkA8 = 0x0;
    self->mUnkAC = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = (u8*)self + 0xB4;
    Fn_7100915908((u8*)self + 0xA8, a1);
    Fn_7100144F8C((u8*)self + 0xF8, a1);
    Fn_7100144F8C((frame + 0x0), a1);
}
