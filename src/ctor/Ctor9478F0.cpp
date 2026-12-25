// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017B1FF0[] __asm__("g_71017B1FF0");
void Fn_7100947938(void*) __asm__("Fn_7100947938");
u64 Fn_7100947940(void*) __asm__("Fn_7100947940");
void Fn_71009E6464(void*) __asm__("Fn_71009E6464");

struct Obj9478F0 {
    void* mUnk00;  // 0x00
};

u64 Fn_71009478F0(Obj9478F0* self) __asm__("Fn_71009478F0");

// 0x71009478F0
u64 Fn_71009478F0(Obj9478F0* self) {
    self->mUnk00 = G_71017B1FF0;
    Fn_71009E6464((u8*)self + 0x98);
    Fn_7100947938((u8*)self + 0x80);
    Fn_7100947938((u8*)self + 0x68);
    return Fn_7100947940(self);
}
