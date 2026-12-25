// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D4150[] __asm__("g_71017D4150");

struct Obj88B008 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Fn_710088B008(Obj88B008* self) __asm__("Fn_710088B008");

// 0x710088B008
void Fn_710088B008(Obj88B008* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017D4150;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk28 = 0x1000101;
    self->mUnk2C = 0x1;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
