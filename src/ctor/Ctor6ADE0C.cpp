// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017B8D00[] __asm__("g_71017B8D00");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
u64 Fn_7100504138(void*) __asm__("Fn_7100504138");
void Fn_71006ADE64(void*) __asm__("Fn_71006ADE64");
void Fn_71006ADF1C(void*) __asm__("Fn_71006ADF1C");
void Fn_b5_Dtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");

struct Obj6ADE0C {
    void* mUnk00;  // 0x00
};

u64 Fn_71006ADE0C(Obj6ADE0C* self) __asm__("Fn_71006ADE0C");

// 0x71006ADE0C
u64 Fn_71006ADE0C(Obj6ADE0C* self) {
    self->mUnk00 = G_71017B8D00;
    Fn_b5_Dtor3E51B0((u8*)self + 0x258);
    Fn_b5_Dtor3E51B0((u8*)self + 0x178);
    Fn_710029F348((u8*)self + 0xF0);
    Fn_71006ADE64((u8*)self + 0x78);
    Fn_71006ADF1C((u8*)self + 0x18);
    return Fn_7100504138(self);
}
