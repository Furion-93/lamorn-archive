// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101811BE0[] __asm__("g_7101811BE0");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");

struct Obj12967F8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Fn_71012967F8(Obj12967F8* self) __asm__("Fn_71012967F8");

// 0x71012967F8
void Fn_71012967F8(Obj12967F8* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_7101811BE0;
    self->mUnk08 = 0x0;
    Fn_710043E9AC((u8*)self + 0x18);
    self->mUnk20 = 0x3DCCCCCD40200000;
    self->mUnk28 = 0x19;
    self->mUnk2C = 0x1;
}
