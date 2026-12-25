// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj82C880 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u16 mUnkA0;  // 0xA0
};

void Fn_710082C880(Obj82C880* self) __asm__("Fn_710082C880");

// 0x710082C880
void Fn_710082C880(Obj82C880* self) {
    Fn_memset(self, 0x0, 0x80);
    self->mUnk80 = 0x3FC0000040000000;
    self->mUnk88 = 0x3F8000003EC7AACE;
    self->mUnk90 = 0x3E34BF9040400000;
    self->mUnkA0 = 0x0;
    self->mUnk98 = 0x3F8000003F800000;
}
