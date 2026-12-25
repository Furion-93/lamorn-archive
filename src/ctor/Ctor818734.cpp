// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D01D0[] __asm__("g_71017D01D0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_710081877C(void*) __asm__("Fn_710081877C");

struct Obj818734 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
};

u64 Fn_7100818734(Obj818734* self, u64 a1) __asm__("Fn_7100818734");

// 0x7100818734
u64 Fn_7100818734(Obj818734* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_71017D01D0;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    asm volatile("" ::: "memory");
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    return Fn_710081877C(self);
}
