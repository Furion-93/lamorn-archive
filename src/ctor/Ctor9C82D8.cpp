// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013A02B3[] __asm__("g_71013A02B3");  // "Invulnerable_Disabled"
extern u8 G_71013A3403[] __asm__("g_71013A3403");  // "Shield_ReflectFX"
extern u8 G_71013A54FF[] __asm__("g_71013A54FF");  // "outerMain_C0_0_jnt"
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013ABA0A[] __asm__("g_71013ABA0A");  // "Shielded"
extern u8 G_71013BA091[] __asm__("g_71013BA091");  // "Invulnerable"
extern u8 G_7101815630[] __asm__("g_7101815630");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj9C82D8 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x30];
    void* mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    void* mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mUnkFC;  // 0xFC
};

void Fn_71009C82D8(Obj9C82D8* self) __asm__("Fn_71009C82D8");

// 0x71009C82D8
void Fn_71009C82D8(Obj9C82D8* self) {
    self->mUnk00 = G_7101815630;
    self->mUnk08 = G_71013A54FF;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x12;
    Fn_7100226710((u8*)self + 0x20);
    self->mUnk50 = G_71013BA091;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0xC;
    self->mUnk68 = G_71013A02B3;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x15;
    self->mUnk80 = G_71013ABA0A;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x8;
    self->mUnk98 = G_71013A3403;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x10;
    self->mUnkB0 = G_71013A57F2;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = G_71013A57F2;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x4019999A40600000;
    self->mUnkE8 = 0x400000003F800000;
    self->mUnkF0 = 0x13F400000;
    self->mUnkF8 = 0x0;
    self->mUnkFC = 0x0;
}
