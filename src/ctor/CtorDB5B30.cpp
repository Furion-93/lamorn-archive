// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));

struct ObjDB5B30 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u16 mUnk0C;  // 0x0C
    u8 mPadE[0x2];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x2];
    u8 mUnk3F;  // 0x3F
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x10];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x30];
    u16 mUnkA8;  // 0xA8
    u8 mPadAA[0x2];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x40];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x18];
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
    u8 mPad114[0x8];
    u32 mUnk11C;  // 0x11C
    u16 mUnk120;  // 0x120
    u8 mPad122[0xA];
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mUnk150;  // 0x150
    u8 mPad151[0x2];
    u8 mUnk153;  // 0x153
    u8 mPad154[0x20];
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x30];
    u16 mUnk1BC;  // 0x1BC
    u8 mPad1BE[0x2];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x40];
    u32 mUnk204;  // 0x204
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u32 mUnk224;  // 0x224
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u32 mUnk290;  // 0x290
    u8 mPad294[0x4];
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
};

void InitDB5B30(ObjDB5B30* self);

// 0x7100DB5B30
void InitDB5B30(ObjDB5B30* self) {
    self->mUnk00 = 0x0;
    self->mUnk0C = 0x2;
    self->mUnk10 = 0x400000001;
    self->mUnk18 = 0x1;
    self->mUnk08 = 0x0;
    At<u64>(self, 0x1C) = 0x0;
    At<u64>(self, 0x24) = 0x0;
    At<u64>(self, 0x2C) = 0x0;
    At<u64>(self, 0x34) = 0x0;
    u64 v0 = At<u64>(G_71013C2D30, 0);
    u64 v1 = At<u64>(G_71013C2D30, 0x8);
    self->mUnk3C = 0x0;
    At<u16>(self, 0x3D) = 0xFFFF;
    self->mUnk3F = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk40 = 0x1FFFFFFFF;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x1;
    self->mUnk58 = 0x100000000;
    u64 v2 = (u64)Got_71018238A0;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v2, 0x8);
    u64 v5 = At<u64>((void*)v2, 0x0);
    u32 v6 = At<u32>(G_7101825398, 0);
    At<u64>(self, 0x104) = 0x3F800000;
    At<u64>(self, 0x114) = 0x3F80000000000000;
    u32 v7 = At<u32>(G_710182EFB0, 0);
    self->mUnk120 = 0x2;
    At<u64>(self, 0x124) = 0x400000001;
    At<u16>(self, 0x151) = 0xFFFF;
    At<u64>(self, 0x6C) = v4;
    At<u64>(self, 0x64) = v3;
    self->mUnk74 = 0xFFFFFFFF;
    self->mUnkA8 = 0xFF0F;
    self->mUnkAC = 0x0;
    self->mUnkF0 = 0x1;
    At<u64>(self, 0xFC) = v1;
    At<u64>(self, 0xF4) = v0;
    self->mUnk10C = v6;
    self->mUnk110 = v7;
    self->mUnk11C = 0x0;
    self->mUnk12C = 0x1;
    self->mUnk150 = 0x0;
    self->mUnk153 = 0x0;
    self->mUnk174 = 0x0;
    self->mUnk188 = 0xFFFFFFFF;
    self->mUnk1BC = 0xFF0F;
    self->mUnk1C0 = 0x0;
    self->mUnk204 = 0x1;
    self->mUnk210 = v1;
    self->mUnk208 = v0;
    self->mUnk218 = 0x3F800000;
    self->mUnk220 = v6;
    self->mUnk224 = v7;
    self->mUnk228 = 0x3F80000000000000;
    self->mUnk298 = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk288 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk230 = 0x0;
    At<u64>(self, 0x154) = 0x1FFFFFFFF;
    At<u64>(self, 0x15C) = 0x0;
    At<u64>(self, 0x164) = 0x1;
    At<u64>(self, 0x16C) = 0x100000000;
    u64 v8 = At<u64>((void*)v2, 0x8);
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk178 = v5;
    self->mUnk180 = v8;
    u64 v9 = (u64)Got_7101822E08;
    self->mUnk2A0 = v9;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk2B0 = 0x0;
    self->mUnk2A8 = 0x0;
}
