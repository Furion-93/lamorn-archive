// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017F6D18[] __asm__("g_71017F6D18");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
u64 Fn_710071490C(void*) __asm__("Fn_710071490C");
void Fn_710071494C(void*) __asm__("Fn_710071494C");

struct Obj7148CC {
    void* mUnk00;  // 0x00
};

u64 Fn_71007148CC(Obj7148CC* self) __asm__("Fn_71007148CC");

// 0x71007148CC
u64 Fn_71007148CC(Obj7148CC* self) {
    self->mUnk00 = G_71017F6D18;
    Fn_710071494C((u8*)self + 0x48);
    Fn_710029F348((u8*)self + 0x18);
    return Fn_710071490C(self);
}
