// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101821268[] __asm__("g_7101821268");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj6A55F4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x18];
    u8 mUnk90;  // 0x90
};

void Fn_71006A55F4(Obj6A55F4* self, u64 a1) __asm__("Fn_71006A55F4");

// 0x71006A55F4
void Fn_71006A55F4(Obj6A55F4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_7101821268;
    self->mUnk40 = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk70 = (u8*)self + 0x50;
    asm volatile("" ::: "memory");
    self->mUnk90 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
}
