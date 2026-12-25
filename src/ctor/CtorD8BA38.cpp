// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD8BA38 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x100];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

void Fn_7100D8BA38(ObjD8BA38* self) __asm__("Fn_7100D8BA38");

// 0x7100D8BA38
void Fn_7100D8BA38(ObjD8BA38* self) {
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk20 = 0x5368D4A55368D4A5;
    self->mUnk28 = 0x5368D4A55368D4A5;
    Fn_memcpy((u8*)self + 0x30, G_71013C2F14, 0x40);
    Fn_memcpy((u8*)self + 0x70, G_71013C2F14, 0x40);
    Fn_memcpy((u8*)self + 0xB0, G_71013C2F14, 0x40);
    Fn_memcpy((u8*)self + 0xF0, G_71013C2F14, 0x40);
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x3F80000000000000;
}
