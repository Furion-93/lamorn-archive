// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101810590[] __asm__("g_7101810590");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj97C074 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

void Fn_710097C074(Obj97C074* self, u64 a1) __asm__("Fn_710097C074");

// 0x710097C074
void Fn_710097C074(Obj97C074* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk68 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk00 = G_7101810590;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
}
