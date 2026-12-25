// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A6856[] __asm__("g_71013A6856");  // "Beacon_NoHintsAvailable_Memo"
extern u8 G_71013B39C2[] __asm__("g_71013B39C2");  // "Blank"
extern u8 G_71013BA2C4[] __asm__("g_71013BA2C4");  // "Comms_Engineer"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern u8 G_710181ECB0[] __asm__("g_710181ECB0");

struct ObjA8EEA8 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    void* mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    void* mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x10];
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x10];
    u32 mUnk154;  // 0x154
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
};

void Fn_7100A8EEA8(ObjA8EEA8* self) __asm__("Fn_7100A8EEA8");

// 0x7100A8EEA8
void Fn_7100A8EEA8(ObjA8EEA8* self) {
    self->mUnkB0 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0xE;
    self->mUnk00 = G_710181ECB0;
    self->mUnk08 = G_71013BA2C4;
    self->mUnk38 = G_71013A6856;
    self->mUnk40 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB29C, 0);
    self->mUnk58 = 0x0;
    self->mUnk60 = G_71013B39C2;
    u64 v2 = At<u64>(G_71013CB294, 0);
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    self->mUnk30 = v3;
    self->mUnk88 = v3;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x5;
    self->mUnk48 = 0x1C;
    self->mUnk50 = 0x0;
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    self->mUnkC8 = v4;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnkDC = v5;
    u32 v6 = At<u32>(G_71013CB294, 0x10);
    self->mUnkF0 = v6;
    u32 v7 = At<u32>(G_71013CB294, 0x10);
    self->mUnk104 = v7;
    u32 v8 = At<u32>(G_71013CB294, 0x10);
    self->mUnk20 = v0;
    self->mUnk28 = v1;
    self->mUnk118 = v8;
    self->mUnk78 = v0;
    self->mUnk80 = v1;
    self->mUnk90 = (G_71013BA2C4 + 0xF);
    self->mUnk98 = 0x0;
    u32 v9 = At<u32>(G_71013CB294, 0x10);
    self->mUnk12C = v9;
    self->mUnkA0 = 0x17;
    self->mUnkA8 = 0x0;
    u64 v10 = At<u64>(G_71013CB294, 0);
    u64 v11 = At<u64>(G_71013CB29C, 0);
    self->mUnkB8 = v10;
    self->mUnkC0 = v11;
    u64 v12 = At<u64>(G_71013CB294, 0);
    u64 v13 = At<u64>(G_71013CB29C, 0);
    At<u64>(self, 0xD4) = v13;
    At<u64>(self, 0xCC) = v12;
    u64 v14 = At<u64>(G_71013CB294, 0);
    u64 v15 = At<u64>(G_71013CB29C, 0);
    self->mUnkE0 = v14;
    self->mUnkE8 = v15;
    u64 v16 = At<u64>(G_71013CB294, 0);
    u64 v17 = At<u64>(G_71013CB29C, 0);
    At<u64>(self, 0xFC) = v17;
    At<u64>(self, 0xF4) = v16;
    u64 v18 = At<u64>(G_71013CB294, 0);
    u64 v19 = At<u64>(G_71013CB29C, 0);
    self->mUnk108 = v18;
    self->mUnk110 = v19;
    u64 v20 = At<u64>(G_71013CB294, 0);
    u64 v21 = At<u64>(G_71013CB29C, 0);
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    At<u64>(self, 0x11C) = v20;
    At<u64>(self, 0x124) = v21;
    u32 v22 = At<u32>(G_71013CB294, 0x10);
    u64 v23 = At<u64>(G_71013CB294, 0);
    u64 v24 = At<u64>(G_71013CB29C, 0);
    self->mUnk140 = v22;
    u32 v25 = At<u32>(G_71013CB294, 0x10);
    self->mUnk154 = v25;
    self->mUnk130 = v23;
    self->mUnk138 = v24;
    u64 v26 = At<u64>(G_71013CB294, 0);
    u64 v27 = At<u64>(G_71013CB29C, 0);
    At<u64>(self, 0x144) = v26;
    At<u64>(self, 0x14C) = v27;
    u64 v28 = At<u64>(G_71013CB294, 0x8);
    u32 v29 = At<u32>(G_71013CB294, 0x10);
    self->mUnk178 = v29;
    self->mUnk168 = v2;
    self->mUnk170 = v28;
    At<u64>(self, 0x17C) = 0x40A0000040A00000;
    At<u64>(self, 0x184) = 0x41400000468DB200;
    At<u64>(self, 0x18C) = 0x18000F423F;
    At<u64>(self, 0x194) = 0x18;
}
