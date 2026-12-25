// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181DF90[] __asm__("g_710181DF90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjA18B18 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
};

void Fn_7100A18B18(ObjA18B18* self) __asm__("Fn_7100A18B18");

// 0x7100A18B18
void Fn_7100A18B18(ObjA18B18* self) {
    self->mUnk00 = G_710181DF90;
    self->mUnk08 = 0x0;
    Fn_7100226710((u8*)self + 0x10);
    self->mUnk60 = 0x3F800000;
    self->mUnk68 = 0x3F80000000000000;
    self->mUnk70 = 0x3F800000;
    self->mUnk50 = 0x0;
    self->mUnk78 = 0x3F00808100000000;
    self->mUnk58 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk80 = 0x3F80000000000000;
    self->mUnk88 = 0x3F8000003F800000;
    self->mUnk90 = 0x3F80000000000000;
    self->mUnk98 = 0x3F0080813F800000;
    self->mUnkA0 = 0x3F8000003F800000;
    self->mUnkA8 = 0x3F80000000000000;
    Fn_7100226710((u8*)self + 0xB0);
    self->mUnkE0 = 0x40A000003F800000;
    self->mUnkE8 = 0x42C80000;
}
