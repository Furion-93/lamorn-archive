// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A158E[] __asm__("g_71013A158E");  // "UI_HealBuddies"
extern u8 G_71013A7969[] __asm__("g_71013A7969");  // "UI_HealBuddy"
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710181DE50[] __asm__("g_710181DE50");

struct ObjA05FD8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    void* mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    void* mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

void Fn_7100A05FD8(ObjA05FD8* self) __asm__("Fn_7100A05FD8");

// 0x7100A05FD8
void Fn_7100A05FD8(ObjA05FD8* self) {
    self->mUnk00 = G_710181DE50;
    self->mUnk48 = G_71013A7969;
    self->mUnk50 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk08 = v0;
    self->mUnk10 = v1;
    self->mUnk18 = v2;
    At<u64>(self, 0x1C) = v0;
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x24) = v3;
    self->mUnk2C = v4;
    self->mUnk30 = v0;
    self->mUnk38 = v3;
    self->mUnk40 = v4;
    self->mUnk58 = 0xC;
    self->mUnk60 = G_71013A158E;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0xE;
}
