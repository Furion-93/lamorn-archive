// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C33D4[] __asm__("g_71013C33D4");
extern u8 G_71013D6D58[] __asm__("g_71013D6D58") __attribute__((aligned(8)));
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj906DA8 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0xB];
    u32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
    u8 mPad11[0x3];
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x80];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mPadF4[0x18];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x50];
    u32 mUnk1AC;  // 0x1AC
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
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
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u8 mPad224[0x70];
    u32 mUnk294;  // 0x294
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u32 mUnk308;  // 0x308
    u8 mPad30C[0x74];
    u32 mUnk380;  // 0x380
    u8 mPad384[0x4];
    u64 mUnk388;  // 0x388
    u64 mUnk390;  // 0x390
    u32 mUnk398;  // 0x398
    u8 mPad39C[0x4];
    u64 mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    u32 mUnk3B0;  // 0x3B0
    u8 mPad3B4[0x4];
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u32 mUnk3C8;  // 0x3C8
    u8 mPad3CC[0x4];
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    u32 mUnk3E0;  // 0x3E0
    u8 mPad3E4[0x4];
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
    u32 mUnk3F8;  // 0x3F8
    u8 mPad3FC[0x64];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u64 mUnk478;  // 0x478
};

void Fn_7100906DA8(Obj906DA8* self) __asm__("Fn_7100906DA8");

// 0x7100906DA8
void Fn_7100906DA8(Obj906DA8* self) {
    self->mUnk00 = 0x0;
    At<u64>(self, 0x4) = 0xBF80000000000000;
    self->mUnk0C = 0xBF800000;
    self->mUnk10 = 0x0;
    self->mUnk14 = 0x2;
    self->mUnk28 = 0x1000000000;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    Fn_memset((u8*)self + 0x30, 0x0, 0x80);
    self->mUnkB0 = 0x7F7FFFFF7F7FFFFF;
    self->mUnkB8 = 0xFF7FFFFFFF7FFFFF;
    Floats4f r1 = Fn_RotationToQuat(G_71013C0168);
    self->mUnkC0 = r1.f0;
    self->mUnkC4 = r1.f1;
    self->mUnkC8 = r1.f2;
    self->mUnkCC = r1.f3;
    self->mUnkE0 = 0x0;
    self->mUnkD0 = 0x423400003F800000;
    self->mUnkD8 = 0x0;
    Floats4f r2 = Fn_RotationToQuat(G_71013C0168);
    u64 v0 = At<u64>(G_71013C33D4, 0);
    u64 v1 = At<u64>(G_71013C33D4, 0x8);
    self->mUnkE4 = r2.f0;
    self->mUnkE8 = r2.f1;
    self->mUnk1E8 = 0x3F8000003F800000;
    self->mUnk1F8 = 0x3F8000003F800000;
    At<u64>(self, 0x17C) = v0;
    At<u64>(self, 0x184) = v1;
    u64 v2 = At<u64>(G_71013D6D58, 0x10);
    self->mUnk208 = 0x3F8000003F800000;
    self->mUnk110 = 0x3F8000003F800000;
    self->mUnk130 = 0x3F8000003F800000;
    self->mUnk148 = 0x3F8000003F800000;
    self->mUnk1F0 = v2;
    self->mUnk200 = v2;
    self->mUnk1B0 = v2;
    self->mUnk1C0 = v2;
    self->mUnk1D0 = v2;
    self->mUnk1E0 = v2;
    self->mUnk210 = v2;
    self->mUnk150 = 0x3F8000003F800000;
    self->mUnk1B8 = 0x3F8000003F800000;
    self->mUnk1C8 = 0x3F8000003F800000;
    self->mUnk1D8 = 0x3F8000003F800000;
    self->mUnk218 = 0x3F8000003F800000;
    self->mUnk140 = 0x3F80000000000000;
    self->mUnk158 = 0x3F800000;
    At<u64>(self, 0x314) = 0x3F80000000000000;
    At<u64>(self, 0x324) = 0x3F80000000000000;
    At<u64>(self, 0x334) = 0x3F80000000000000;
    At<u64>(self, 0x344) = 0x3F80000000000000;
    At<u64>(self, 0x354) = 0x3F80000000000000;
    At<u64>(self, 0x364) = 0x3F80000000000000;
    At<u64>(self, 0x374) = 0x3F80000000000000;
    self->mUnk1AC = 0x7;
    self->mUnk220 = 0x7;
    self->mUnk294 = 0x7;
    self->mUnk308 = 0x7;
    self->mUnkEC = r2.f2;
    self->mUnkF0 = r2.f3;
    At<u64>(self, 0x104) = 0x0;
    self->mUnk10C = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk128 = 0xFF7FFFFFFF7FFFFF;
    self->mUnk138 = 0x0;
    self->mUnk380 = 0x0;
    self->mUnk398 = 0x0;
    self->mUnk3B0 = 0x0;
    self->mUnk3C8 = 0x0;
    self->mUnk3E0 = 0x0;
    self->mUnk3F8 = 0x0;
    self->mUnk3E8 = 0x0;
    At<u64>(self, 0x15C) = 0x3F8000003F800000;
    At<u64>(self, 0x164) = 0x3F8000003F800000;
    At<u64>(self, 0x18C) = 0x3F8000003F800000;
    At<u64>(self, 0x194) = 0x3F8000003F800000;
    At<u64>(self, 0x19C) = 0x0;
    At<u64>(self, 0x1A4) = 0x3F8000003F800000;
    At<u64>(self, 0x224) = 0x3F19999A;
    At<u64>(self, 0x22C) = 0x3F8000003F800000;
    At<u64>(self, 0x234) = 0x3F19999A;
    At<u64>(self, 0x23C) = 0x3F8000003F800000;
    At<u64>(self, 0x244) = 0x3F19999A;
    At<u64>(self, 0x24C) = 0x3F8000003F800000;
    At<u64>(self, 0x254) = 0x3F19999A;
    At<u64>(self, 0x25C) = 0x3F8000003F800000;
    At<u64>(self, 0x264) = 0x3F19999A;
    At<u64>(self, 0x26C) = 0x3F8000003F800000;
    At<u64>(self, 0x274) = 0x3F19999A;
    At<u64>(self, 0x27C) = 0x3F8000003F800000;
    At<u64>(self, 0x284) = 0x3F19999A;
    At<u64>(self, 0x28C) = 0x3F8000003F800000;
    self->mUnk298 = 0x3F800000;
    self->mUnk2A8 = 0x3F800000;
    self->mUnk2B0 = 0x3F80000000000000;
    self->mUnk2B8 = 0x3F800000;
    self->mUnk2C0 = 0x3F80000000000000;
    self->mUnk2C8 = 0x3F800000;
    self->mUnk2A0 = 0x3F80000000000000;
    self->mUnk2D0 = 0x3F80000000000000;
    self->mUnk2E0 = 0x3F80000000000000;
    self->mUnk2D8 = 0x3F800000;
    self->mUnk2F0 = 0x3F80000000000000;
    self->mUnk2E8 = 0x3F800000;
    self->mUnk300 = 0x3F80000000000000;
    self->mUnk2F8 = 0x3F800000;
    u64 v3 = At<u64>(G_71013D6D58, 0);
    At<u64>(self, 0x30C) = v3;
    At<u64>(self, 0x31C) = v3;
    At<u64>(self, 0x32C) = v3;
    At<u64>(self, 0x33C) = v3;
    At<u64>(self, 0x34C) = v3;
    At<u64>(self, 0x35C) = v3;
    At<u64>(self, 0x36C) = v3;
    self->mUnk390 = 0x0;
    self->mUnk3A0 = 0x0;
    self->mUnk3B8 = 0x0;
    self->mUnk3D0 = 0x0;
    At<u64>(self, 0x16C) = 0x0;
    At<u64>(self, 0x174) = 0x3F80000000000000;
    self->mUnk388 = 0x0;
    self->mUnk3A8 = 0x0;
    self->mUnk3C0 = 0x0;
    self->mUnk3D8 = 0x0;
    self->mUnk3F0 = 0x0;
    At<u64>(self, 0xF4) = 0x423400003F800000;
    At<u64>(self, 0xFC) = 0x0;
    Fn_memset((u8*)self + 0x400, 0x0, 0x60);
    self->mUnk460 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk468 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk470 = 0x0;
    self->mUnk478 = 0x0;
}
