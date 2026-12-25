// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710180DC80[] __asm__("g_710180DC80");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj73E5C4 {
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
    u64 mUnk90;  // 0x90
};

void Fn_710073E5C4(Obj73E5C4* self, u64 a1) __asm__("Fn_710073E5C4");

// 0x710073E5C4
void Fn_710073E5C4(Obj73E5C4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_710180DC80;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    asm volatile("" ::: "memory");
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
}
