// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71017EE118[] __asm__("g_71017EE118");

struct Obj10DA674 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
    u8 mPad31[0x13];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u16 mUnk50;  // 0x50
    u8 mUnk52;  // 0x52
    u8 mPad53[0x11];
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x6];
    u8 mUnkAF;  // 0xAF
    u64 mUnkB0;  // 0xB0
    u8 mUnkB8;  // 0xB8
};

void Fn_71010DA674(Obj10DA674* self) __asm__("Fn_71010DA674");

// 0x71010DA674
void Fn_71010DA674(Obj10DA674* self) {
    self->mUnk30 = 0x0;
    At<u64>(self, 0x34) = 0x4120000040800000;
    self->mUnk50 = 0x0;
    self->mUnk48 = 0x4000000041200000;
    At<u64>(self, 0x3C) = 0x41F000003E800000;
    self->mUnk52 = 0x0;
    self->mUnk44 = 0x2;
    self->mUnk00 = G_71017EE118;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB29C, 0);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    At<u32>(self, 0xA9) = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnk18 = v2;
    At<u64>(self, 0x1C) = v0;
    self->mUnk08 = v0;
    self->mUnk10 = v1;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x24) = v4;
    At<u64>(self, 0x5C) = v4;
    self->mUnk2C = v5;
    self->mUnk64 = v5;
    At<u64>(self, 0x54) = v3;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x4170000000000000;
    self->mUnk78 = 0x4170000041200000;
    self->mUnk80 = 0x40A0000040A00000;
    self->mUnk88 = 0x4100000040A00000;
    self->mUnk90 = 0x4000000041800000;
    self->mUnk98 = 0x41200000;
    self->mUnkA0 = 0x101000041700000;
    self->mUnkA8 = 0x1;
    At<u16>(self, 0xAD) = 0x1;
    self->mUnkAF = 0x1;
}
