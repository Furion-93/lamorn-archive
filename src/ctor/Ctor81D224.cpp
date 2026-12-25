// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017BA578[] __asm__("g_71017BA578");
void Fn_710081D2B0(void*) __asm__("Fn_710081D2B0");
u64 Fn_TableOwnerUnkF0_D1Ev(void*) __asm__("_ZN15TableOwnerUnkF0D1Ev");

struct Obj81D224 {
    void* mUnk00;  // 0x00
};

u64 Init81D224(Obj81D224* self);

// 0x710081D224
u64 Init81D224(Obj81D224* self) {
    self->mUnk00 = G_71017BA578;
    Fn_710081D2B0((u8*)self + 0x18);
    return Fn_TableOwnerUnkF0_D1Ev((u8*)self + 0x8);
}
