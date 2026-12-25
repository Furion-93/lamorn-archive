// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C4E88[] __asm__("g_71017C4E88");
void Fn_71011D1360(void*) __asm__("Fn_71011D1360");

struct ObjF378F4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_7100F378F4(ObjF378F4* self) __asm__("Fn_7100F378F4");

// 0x7100F378F4
void Fn_7100F378F4(ObjF378F4* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017C4E88;
    self->mUnk08 = 0x0;
    Fn_71011D1360((u8*)self + 0x18);
    self->mUnk48 = 0x412000003DCCCCCD;
    self->mUnk50 = 0x410000003F000000;
    self->mUnk58 = 0x4000000041200000;
    self->mUnk60 = 0x3F26666640000000;
}
