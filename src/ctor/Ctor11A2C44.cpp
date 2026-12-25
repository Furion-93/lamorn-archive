// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71018027F0[] __asm__("g_71018027F0");
u64 Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_710044BDD8(void*) __asm__("Fn_710044BDD8");

struct Obj11A2C44 {
    void* mUnk00;  // 0x00
};

u64 Init11A2C44(Obj11A2C44* self);

// 0x71011A2C44
u64 Init11A2C44(Obj11A2C44* self) {
    self->mUnk00 = G_71018027F0;
    Fn_710044BDD8((u8*)self + 0x48);
    return Fn_710029F348((u8*)self + 0x18);
}
