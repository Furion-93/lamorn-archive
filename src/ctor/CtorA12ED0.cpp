// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181C9E8[] __asm__("g_710181C9E8");
void Fn_7100536AF0(void*, u64) __asm__("Fn_7100536AF0");
u64 Fn_7100551B1C(void*, void*) __asm__("Fn_7100551B1C");

struct ObjA12ED0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100A12ED0(ObjA12ED0* self, u64 a1) __asm__("Fn_7100A12ED0");

// 0x7100A12ED0
u64 Fn_7100A12ED0(ObjA12ED0* self, u64 a1) {
    Fn_7100536AF0(self, a1);
    self->mUnk20 = 0x0;
    self->mUnk00 = G_710181C9E8;
    self->mUnk18 = 0x0;
    u64 v0 = self->mUnk08;
    return Fn_7100551B1C((u8*)self + 0x18, (u8*)v0 + 0x20);
}
