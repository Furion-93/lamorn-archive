// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101782768[] __asm__("g_7101782768");
void Fn_7100D68E1C(void*) __asm__("Fn_7100D68E1C");
u64 Fn_7100D9A234(void*) __asm__("Fn_7100D9A234");
void Fn_7100D9A410(void*) __asm__("Fn_7100D9A410");
void Fn_7100D9A464(void*) __asm__("Fn_7100D9A464");
void Fn_7100D9A4B8(void*) __asm__("Fn_7100D9A4B8");

struct ObjD9A3B8 {
    void* mUnk00;  // 0x00
};

u64 Fn_7100D9A3B8(ObjD9A3B8* self) __asm__("Fn_7100D9A3B8");

// 0x7100D9A3B8
u64 Fn_7100D9A3B8(ObjD9A3B8* self) {
    self->mUnk00 = G_7101782768;
    Fn_7100D9A410((u8*)self + 0xA0);
    Fn_7100D9A464((u8*)self + 0x90);
    Fn_7100D9A4B8((u8*)self + 0x80);
    Fn_7100D9A4B8((u8*)self + 0x70);
    Fn_7100D68E1C((u8*)self + 0x30);
    return Fn_7100D9A234(self);
}
