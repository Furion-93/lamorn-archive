// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017DC438[] __asm__("g_71017DC438");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj4E4A78 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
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
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x10];
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x10];
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x10];
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x84];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u8 mUnk210;  // 0x210
    u8 mPad211[0xD];
    u8 mUnk21E;  // 0x21E
};

void Fn_71004E4A78(Obj4E4A78* self) __asm__("Fn_71004E4A78");

// 0x71004E4A78
void Fn_71004E4A78(Obj4E4A78* self) {
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk00 = G_71017DC438;
    self->mUnk08 = G_71013A57F2;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x3F80000000000000;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x3F80000000000000;
    u32 v0 = At<u32>(G_71013CB2A4, 0);
    u64 v1 = At<u64>(G_71013CB294, 0);
    self->mUnkAC = v0;
    self->mUnkC0 = v0;
    self->mUnkD4 = v0;
    self->mUnkE8 = v0;
    self->mUnkFC = v0;
    At<u64>(self, 0x9C) = v1;
    u64 v2 = At<u64>(G_71013CB294, 0);
    u64 v3 = At<u64>(G_71013CB29C, 0);
    At<u64>(self, 0xC4) = v1;
    At<u64>(self, 0xEC) = v1;
    At<u64>(self, 0xA4) = v3;
    At<u64>(self, 0xCC) = v3;
    At<u64>(self, 0xF4) = v3;
    self->mUnkB0 = v1;
    self->mUnkB8 = v3;
    self->mUnkD8 = v1;
    self->mUnkE0 = v3;
    u32 v4 = At<u32>(G_71013CB2A4, 0);
    u64 v5 = At<u64>(G_71013CB29C, 0);
    self->mUnk110 = v4;
    self->mUnk124 = v4;
    self->mUnk138 = v4;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x3F8000003F800000;
    self->mUnk38 = 0x3F8000003F800000;
    self->mUnk40 = 0x3F8000003F800000;
    self->mUnk48 = 0x3F8000003F800000;
    self->mUnk60 = 0x3F8000003F800000;
    self->mUnk68 = 0x3F8000003F800000;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk100 = v2;
    self->mUnk108 = v5;
    At<u64>(self, 0x114) = v2;
    At<u64>(self, 0x11C) = v5;
    self->mUnk128 = v2;
    self->mUnk130 = v5;
    Fn_memset((u8*)self + 0x140, 0x0, 0x80);
    self->mUnk200 = 0x0;
    self->mUnk1D0 = 0x40800000;
    self->mUnk1D8 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk210 = 0x1;
    self->mUnk21E = 0x1;
    self->mUnk1E0 = 0x2000000020;
    self->mUnk1E8 = 0x0;
    self->mUnk1C0 = 0x1;
    self->mUnk1C8 = 0x0;
    At<u16>(self, 0x22F) = 0x0;
    self->mUnk1F0 = 0x3F8000003F800000;
    self->mUnk1F8 = 0x3F80000040800000;
    At<u64>(self, 0x216) = 0x0;
    At<u64>(self, 0x211) = 0x0;
    At<u64>(self, 0x21F) = 0x0;
    At<u64>(self, 0x227) = 0x0;
}
