// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101815420[] __asm__("g_7101815420");
void Fn_7100790CE8(void*, u64) __asm__("Fn_7100790CE8");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj949C1C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x54];
    void* mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u16 mUnkA8;  // 0xA8
};

void Fn_7100949C1C(Obj949C1C* self, u64 a1) __asm__("Fn_7100949C1C");

// 0x7100949C1C
void Fn_7100949C1C(Obj949C1C* self, u64 a1) {
    Fn_7100790CE8(self, a1);
    self->mUnk00 = G_7101815420;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFF;
    u8* early1 = (u8*)self + 0x2C;
    Fn_memset((u8*)self + 0x28, 0x0, 0x50);
    self->mUnk78 = early1;
    self->mUnk80 = early1;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x100;
}
