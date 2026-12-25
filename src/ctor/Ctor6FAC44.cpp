// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101817B48[] __asm__("g_7101817B48");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj6FAC44 {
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
    u8 mPad70[0x18];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

void Fn_71006FAC44(Obj6FAC44* self, u64 a1) __asm__("Fn_71006FAC44");

// 0x71006FAC44
void Fn_71006FAC44(Obj6FAC44* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_7101817B48;
    self->mUnk3C = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    asm volatile("" ::: "memory");
    self->mUnk40 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0xFFFFFFFF;
    self->mUnkB8 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
}
