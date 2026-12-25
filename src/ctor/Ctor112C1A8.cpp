// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017F5230[] __asm__("g_71017F5230");

struct Obj112C1A8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u16 mUnk30;  // 0x30
    u8 mUnk32;  // 0x32
    u8 mPad33[0x5];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u16 mUnk60;  // 0x60
    u8 mUnk62;  // 0x62
    u8 mPad63[0x5];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u16 mUnk90;  // 0x90
    u8 mUnk92;  // 0x92
    u8 mPad93[0x5];
    u32 mUnk98;  // 0x98
};

void Fn_710112C1A8(Obj112C1A8* self) __asm__("Fn_710112C1A8");

// 0x710112C1A8
void Fn_710112C1A8(Obj112C1A8* self) {
    self->mUnk00 = G_71017F5230;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk30 = 0x0;
    self->mUnk32 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk60 = 0x0;
    self->mUnk62 = 0x0;
    __builtin_memset((u8*)self + 0x68, 0, 0x20);
    self->mUnk88 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk90 = 0x0;
    self->mUnk92 = 0x0;
    self->mUnk98 = 0x0;
}
