// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001E0620[] __asm__("g_71001E0620");
extern u8 G_7100280770[] __asm__("g_7100280770");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern const u32 G_71013CB2A4 __asm__("g_71013CB2A4");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C6D78[] __asm__("g_71017C6D78");

struct Obj37D88C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    u16 mUnkDC;  // 0xDC
    u8 mPadDE[0x2];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0xC];
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u16 mUnk130;  // 0x130
    u8 mPad132[0x6];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u16 mUnk148;  // 0x148
    u8 mPad14A[0x6];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u16 mUnk160;  // 0x160
    u8 mPad162[0x6];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u16 mUnk178;  // 0x178
    u8 mPad17A[0x6];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u16 mUnk190;  // 0x190
    u8 mPad192[0x6];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u16 mUnk1A8;  // 0x1A8
    u8 mPad1AA[0x6];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u16 mUnk1C0;  // 0x1C0
    u8 mPad1C2[0x6];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u16 mUnk1D8;  // 0x1D8
    u8 mPad1DA[0x6];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u16 mUnk1F0;  // 0x1F0
    u8 mPad1F2[0x6];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u16 mUnk208;  // 0x208
    u8 mPad20A[0x6];
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u16 mUnk220;  // 0x220
    u8 mPad222[0x6];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u16 mUnk238;  // 0x238
    u8 mPad23A[0x6];
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u8 mUnk248;  // 0x248
    u8 mPad249[0x7];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u32 mUnk298;  // 0x298
    u8 mUnk29C;  // 0x29C
    u8 mPad29D[0x3];
    u32 mUnk2A0;  // 0x2A0
};

void Fn_710037D88C(Obj37D88C* self, u8* a1) __asm__("Fn_710037D88C");

// 0x710037D88C
void Fn_710037D88C(Obj37D88C* self, u8* a1) {
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    u32 v3 = (u32)self->mUnk1C;
    self->mUnk18 = v2;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk00 = G_71017C6D78;
    self->mUnk70 = G_71001E0620;
    self->mUnk78 = 0x0;
    self->mUnkE0 = 0x3F8000003F800000;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x3F8000003F800000;
    self->mUnk128 = 0x3F8000003F800000;
    self->mUnk108 = 0x3F8000003F800000;
    self->mUnk110 = 0x3F8000003F800000;
    self->mUnk218 = 0x3F8000003F800000;
    self->mUnk118 = 0x3F8000003F800000;
    self->mUnk120 = 0x0;
    self->mUnk230 = 0x3F8000003F800000;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x3F8000003F800000;
    At<u64>(self, 0xD4) = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x3F8000003F800000;
    self->mUnkDC = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x3F8000003F800000;
    self->mUnkF4 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x3F8000003F800000;
    u32 v7 = G_71013CB2A4;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = 0x3F8000003F800000;
    self->mUnk130 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnkD0 = v7;
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB29C, 0);
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x3F8000003F800000;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x3F8000003F800000;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = 0x3F8000003F800000;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x3F8000003F800000;
    self->mUnk240 = 0xFFFFFFFF;
    self->mUnk29C = 0x1;
    u64 v10 = At<u64>(G_71013CB29C, 0);
    self->mUnk290 = v10;
    self->mUnkB0 = G_7100280770;
    self->mUnkB8 = 0x0;
    u64 v11 = At<u64>(G_71013CB294, 0);
    u32 v12 = G_71013CB2A4;
    self->mUnk288 = v11;
    self->mUnk298 = v12;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = v8;
    self->mUnkC8 = v9;
}
