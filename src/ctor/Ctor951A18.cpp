// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101817B20[] __asm__("g_7101817B20");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj951A18 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u16 mUnk118;  // 0x118
};

void Fn_7100951A18(Obj951A18* self) __asm__("Fn_7100951A18");

// 0x7100951A18
void Fn_7100951A18(Obj951A18* self) {
    self->mUnk00 = G_7101817B20;
    u8* early1 = (u8*)self + 0x14;
    Fn_memset((u8*)self + 0x8, 0x0, 0xF8);
    self->mUnkA8 = early1;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = (u8*)self + 0xBC;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x4248000043480000;
    self->mUnk118 = 0x0;
}
