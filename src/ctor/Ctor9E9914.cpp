// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101811220[] __asm__("g_7101811220");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9E9914 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u16 mUnk54;  // 0x54
    u8 mUnk56;  // 0x56
};

void Fn_71009E9914(Obj9E9914* self, u64 a1) __asm__("Fn_71009E9914");

// 0x71009E9914
void Fn_71009E9914(Obj9E9914* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101811220;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x7F7FFFFFFFFFFFFF;
    self->mUnk54 = 0x0;
    self->mUnk50 = 0xFFFFFFFF;
    self->mUnk56 = 0x0;
}
