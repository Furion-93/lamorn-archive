// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710180CCA0[] __asm__("g_710180CCA0");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct ObjA8A628 {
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
    u8 mPad6C[0x10];
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x94];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x10];
    u32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mPad164[0x10];
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x10];
    u32 mUnk19C;  // 0x19C
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
};

void Fn_7100A8A628(ObjA8A628* self) __asm__("Fn_7100A8A628");

// 0x7100A8A628
void Fn_7100A8A628(ObjA8A628* self) {
    self->mUnk00 = G_710180CCA0;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk90 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x1C) = v1;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x44) = v1;
    At<u64>(self, 0x24) = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v4;
    u64 v6 = At<u64>(G_71013CB294, 0);
    At<u64>(self, 0x4C) = v4;
    self->mUnk2C = v5;
    self->mUnk40 = v5;
    self->mUnk54 = v5;
    self->mUnk68 = v5;
    At<u64>(self, 0x6C) = v3;
    self->mUnk58 = v6;
    self->mUnk60 = v4;
    u64 v7 = At<u64>(G_71013CB294, 0x8);
    u32 v8 = At<u32>(G_71013CB294, 0x10);
    self->mUnk7C = v8;
    At<u64>(self, 0x74) = v7;
    Fn_7100226710((u8*)self + 0x98);
    Fn_7100226710((u8*)self + 0xC8);
    Fn_7100226710((u8*)self + 0xF8);
    u64 v9 = At<u64>(G_71013CB294, 0);
    u64 v10 = At<u64>(G_71013CB294, 0x8);
    u64 v11 = At<u64>(G_71013CB294, 0);
    At<u64>(self, 0x13C) = v9;
    At<u64>(self, 0x144) = v10;
    self->mUnk128 = v9;
    self->mUnk130 = v10;
    self->mUnk150 = v9;
    self->mUnk158 = v10;
    self->mUnk178 = v9;
    self->mUnk180 = v10;
    At<u64>(self, 0x164) = v9;
    At<u64>(self, 0x16C) = v10;
    u32 v12 = At<u32>(G_71013CB294, 0x10);
    u64 v13 = At<u64>(G_71013CB294, 0x8);
    self->mUnk138 = v12;
    self->mUnk14C = v12;
    self->mUnk160 = v12;
    self->mUnk174 = v12;
    self->mUnk188 = v12;
    u32 v14 = At<u32>(G_71013CB294, 0x10);
    self->mUnk19C = v14;
    self->mUnk1B0 = v14;
    At<u64>(self, 0x18C) = v11;
    At<u64>(self, 0x194) = v13;
    At<u64>(self, 0x1B4) = 0x3F4CCCCD3F4CCCCD;
    At<u64>(self, 0x1BC) = 0x3E99999A3E4CCCCD;
    At<u64>(self, 0x1C4) = 0x3DCCCCCD;
    At<u64>(self, 0x1CC) = 0x41200000;
    At<u64>(self, 0x1D4) = 0x3F80000000000000;
    self->mUnk1A0 = v11;
    self->mUnk1A8 = v13;
}
