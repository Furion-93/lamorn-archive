// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA6E47C {
    u8 mPad0[0x70];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
};

void Fn_7100A6E47C(ObjA6E47C* self) __asm__("Fn_7100A6E47C");

// 0x7100A6E47C
void Fn_7100A6E47C(ObjA6E47C* self) {
    Fn_memset(self, 0x0, 0x70);
    self->mUnk70 = 0x40A000003F800000;
    self->mUnk78 = 0x3F80000040000000;
    self->mUnk80 = 0x3F80000040000000;
    self->mUnk88 = 0x3F0000003F4CCCCD;
    self->mUnk90 = 0x50000000000;
    self->mUnk98 = 0x2D0;
}
