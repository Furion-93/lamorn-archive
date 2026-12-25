// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101784A08[] __asm__("g_7101784A08");
void Fn_71001FBF00(void*) __asm__("Fn_71001FBF00");
u64 Fn_71006C1A1C(void*) __asm__("Fn_71006C1A1C");
void Fn_7100AD441C(void*) __asm__("Fn_7100AD441C");
void Fn_7100AD4494(void*) __asm__("Fn_7100AD4494");

struct ObjAD43D4 {
    void* mUnk00;  // 0x00
};

u64 Fn_7100AD43D4(ObjAD43D4* self) __asm__("Fn_7100AD43D4");

// 0x7100AD43D4
u64 Fn_7100AD43D4(ObjAD43D4* self) {
    self->mUnk00 = G_7101784A08;
    Fn_71001FBF00((u8*)self + 0x70);
    Fn_7100AD441C((u8*)self + 0x68);
    Fn_7100AD4494((u8*)self + 0x38);
    return Fn_71006C1A1C(self);
}
