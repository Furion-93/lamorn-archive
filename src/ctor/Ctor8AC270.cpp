// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017750A8[] __asm__("g_71017750A8");
extern u8 G_7101807340[] __asm__("g_7101807340");
void Fn_InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");
void Fn_Job8AC2D0_C1Ev(void*) __asm__("_ZN9Job8AC2D0C1Ev");

struct Obj8AC270 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x58];
    u8 mUnk70;  // 0x70
};

void Fn_71008AC270(Obj8AC270* self) __asm__("Fn_71008AC270");

// 0x71008AC270
void Fn_71008AC270(Obj8AC270* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017750A8;
    self->mUnk08 = 0x0;
    Fn_InitResourceListA((u8*)self + 0x8, 0x20);
    self->mUnk70 = 0x0;
    self->mUnk10 = 0x100000001;
    self->mUnk00 = G_7101807340;
    Fn_Job8AC2D0_C1Ev((u8*)self + 0x18);
    self->mUnk70 = 0x1;
}
