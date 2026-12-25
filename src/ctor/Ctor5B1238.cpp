// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CD5F8[] __asm__("g_71017CD5F8");
void Fn_710053A430(void*) __asm__("Fn_710053A430");
void Fn_71005B12A0(void*) __asm__("Fn_71005B12A0");

struct Obj5B1238 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x6F8];
    u64 mUnk710;  // 0x710
    u64 mUnk718;  // 0x718
    u64 mUnk720;  // 0x720
    u64 mUnk728;  // 0x728
    u8 mUnk730;  // 0x730
};

void Fn_71005B1238(Obj5B1238* self) __asm__("Fn_71005B1238");

// 0x71005B1238
void Fn_71005B1238(Obj5B1238* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017CD5F8;
    self->mUnk08 = 0x0;
    Fn_710053A430((u8*)self + 0x18);
    Fn_71005B12A0((u8*)self + 0x700);
    self->mUnk718 = 0x0;
    self->mUnk710 = 0x0;
    self->mUnk720 = 0x3F00000040400000;
    self->mUnk728 = 0x3ECCCCCD40A00000;
    self->mUnk730 = 0x1;
}
