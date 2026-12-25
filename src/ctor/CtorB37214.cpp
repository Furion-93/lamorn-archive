// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710181B2C0[] __asm__("g_710181B2C0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_Record708424_C1Ei(void*, u64) __asm__("_ZN12Record708424C1Ei");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB37214 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x8];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x30];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x3];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0xC];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x7C];
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x8];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x3];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0xC];
    u8 mUnk188;  // 0x188
    u8 mPad189[0x3];
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0x3];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x2C];
    u8 mUnk1D0;  // 0x1D0
    u8 mPad1D1[0x3];
    u32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x78];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u8 mUnk270;  // 0x270
    u8 mPad271[0x3];
    u32 mUnk274;  // 0x274
    u64 mUnk278;  // 0x278
    u8 mUnk280;  // 0x280
    u8 mPad281[0xF];
    u8 mUnk290;  // 0x290
    u8 mPad291[0x13];
    u16 mUnk2A4;  // 0x2A4
    u8 mPad2A6[0x2];
    u32 mUnk2A8;  // 0x2A8
    u8 mUnk2AC;  // 0x2AC
    u8 mPad2AD[0x3];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x30];
    u8 mUnk30C;  // 0x30C
    u8 mPad30D[0x7];
    u8 mUnk314;  // 0x314
    u8 mPad315[0x3];
    u64 mUnk318;  // 0x318
    u32 mUnk320;  // 0x320
    u8 mPad324[0x4];
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u32 mUnk348;  // 0x348
    u8 mPad34C[0x4];
    u64 mUnk350;  // 0x350
    u64 mUnk358;  // 0x358
    u8 mPad360[0x10];
    u8 mUnk370;  // 0x370
    u8 mPad371[0x7];
    u64 mUnk378;  // 0x378
    u64 mUnk380;  // 0x380
    u64 mUnk388;  // 0x388
    u8 mPad390[0x30];
    u32 mUnk3C0;  // 0x3C0
    u8 mUnk3C4;  // 0x3C4
    u8 mPad3C5[0x3];
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    u32 mUnk3E0;  // 0x3E0
    u8 mPad3E4[0x14];
    u32 mUnk3F8;  // 0x3F8
    u8 mPad3FC[0x14];
    u32 mUnk410;  // 0x410
    u8 mPad414[0x8C];
    u64 mUnk4A0;  // 0x4A0
    u8 mPad4A8[0x10];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0xC];
    u8 mUnk4C8;  // 0x4C8
    u8 mPad4C9[0x3];
    u8 mUnk4CC;  // 0x4CC
    u8 mPad4CD[0x3];
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u32 mUnk4E0;  // 0x4E0
    u8 mPad4E4[0xC];
    u64 mUnk4F0;  // 0x4F0
    u64 mUnk4F8;  // 0x4F8
    u64 mUnk500;  // 0x500
    u64 mUnk508;  // 0x508
    u32 mUnk510;  // 0x510
    u8 mPad514[0xC];
    u8 mUnk520;  // 0x520
    u8 mPad521[0xB];
    u16 mUnk52C;  // 0x52C
    u8 mPad52E[0x2];
    u32 mUnk530;  // 0x530
    u8 mPad534[0x4];
    u64 mUnk538;  // 0x538
};

void Fn_7100B37214(ObjB37214* self, u64 a1) __asm__("Fn_7100B37214");

// 0x7100B37214
void Fn_7100B37214(ObjB37214* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk78 = 0x0;
    self->mUnk00 = G_710181B2C0;
    self->mUnkBC = 0xBF800000;
    u64 v0 = self->mUnk30;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x7C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk84 = 0xFFFFFFFF;
    self->mUnkB8 = 0x0;
    self->mUnkCC = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    u32 v1 = At<u32>((void*)v0, 0x7C);
    Fn_Record708424_C1Ei((u8*)self + 0xD8, (u64)v1);
    self->mUnk158 = 0xFFFFFFFF;
    At<u64>(self, 0x15C) = 0x0;
    self->mUnk178 = 0x3FC90FDB;
    At<u64>(self, 0x1A4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1AC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1B4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x1BC) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk150 = 0xFFFFFFFF00000000;
    self->mUnk250 = 0x100000001;
    self->mUnk260 = 0xFFFFFFFF00000000;
    self->mUnk164 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk18C = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D4 = 0x0;
    self->mUnk258 = 0xBF80000000000000;
    self->mUnk268 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk270 = 0x0;
    self->mUnk274 = 0x1;
    self->mUnk290 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk2A4 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2AC = 0x1;
    self->mUnk30C = 0x0;
    self->mUnk314 = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk2B8 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk2D0 = 0x0;
    self->mUnk2D8 = 0x0;
    self->mUnk318 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk320 = 0x1;
    self->mUnk340 = 0x0;
    self->mUnk338 = 0x0;
    self->mUnk330 = 0x0;
    self->mUnk328 = 0x0;
    self->mUnk348 = 0xFFFFFFFF;
    self->mUnk358 = 0x0;
    self->mUnk350 = 0x0;
    self->mUnk370 = 0x0;
    self->mUnk378 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk380 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk388 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk168 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk170 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    At<u64>(self, 0x294) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x29C) = 0xFFFFFFFFFFFFFFFF;
    Fn_memcpy((u8*)self + 0x390, G_71013C0168, 0x30);
    self->mUnk3C0 = 0x0;
    self->mUnk3C4 = 0x0;
    self->mUnk3F8 = 0x0;
    self->mUnk410 = 0x0;
    self->mUnk3C8 = 0x0;
    self->mUnk3D0 = 0x0;
    self->mUnk3D8 = 0x0;
    self->mUnk3E0 = 0x0;
    Fn_Record708424_C1Ei((u8*)self + 0x428, 0x5);
    self->mUnk4A0 = 0x1;
    self->mUnk4B8 = 0x0;
    self->mUnk4C8 = 0x0;
    self->mUnk4CC = 0x0;
    self->mUnk4D0 = 0x0;
    self->mUnk4D8 = 0x0;
    self->mUnk4E0 = 0x0;
    At<u64>(self, 0x4E4) = 0x3F8000003F800000;
    self->mUnk4F0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk4F8 = 0x0;
    self->mUnk500 = 0x0;
    self->mUnk508 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk510 = 0xFFFFFFFF;
    self->mUnk520 = 0x0;
    self->mUnk52C = 0x0;
    self->mUnk530 = 0x0;
    self->mUnk538 = 0x0;
    At<u64>(self, 0x524) = 0x3F800000;
}
