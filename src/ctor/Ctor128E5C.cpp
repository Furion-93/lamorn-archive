// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100128E9C(void*, u64) __asm__("Fn_7100128E9C");

struct Obj128E5C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xE4];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Fn_7100128E5C(Obj128E5C* self, u32 a1) __asm__("Fn_7100128E5C");

// 0x7100128E5C
void Fn_7100128E5C(Obj128E5C* self, u32 a1) {
    self->mUnk00 = 0x0;
    self->mUnk04 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = (u8*)self + 0xC;
    Fn_7100128E9C(self, (u64)a1);
    self->mUnk108 = 0x0;
}
