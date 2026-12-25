// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017DDAA0[] __asm__("g_71017DDAA0");

struct Obj7281B8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x38];
    u32 mUnkA4;  // 0xA4
    u8 mUnkA8;  // 0xA8
};

void Fn_71007281B8(Obj7281B8* self) __asm__("Fn_71007281B8");

// 0x71007281B8
void Fn_71007281B8(Obj7281B8* self) {
    At<u64>(self, 0x74) = 0x0;
    self->mUnk00 = G_71017DDAA0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB2A4, 0);
    At<u64>(self, 0x6C) = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkA4 = 0x0;
    self->mUnk18 = v2;
    self->mUnk08 = v0;
    self->mUnk10 = v1;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    u32 v5 = At<u32>(G_71013CB2A4, 0);
    At<u64>(self, 0x1C) = v0;
    At<u64>(self, 0x44) = v0;
    self->mUnk2C = v5;
    self->mUnk40 = v5;
    self->mUnk54 = v5;
    self->mUnk68 = v5;
    At<u64>(self, 0x24) = v4;
    At<u64>(self, 0x4C) = v4;
    At<u64>(self, 0x7C) = 0x100000001;
    At<u64>(self, 0x84) = 0x100000001;
    At<u64>(self, 0x8C) = 0x100000001;
    At<u64>(self, 0x94) = 0x100000001;
    At<u64>(self, 0x9C) = 0x3D4CCCCD3E4CCCCD;
    At<u16>(self, 0xA9) = 0x101;
    self->mUnk30 = v0;
    self->mUnk38 = v4;
    self->mUnk58 = v3;
    self->mUnk60 = v4;
}
