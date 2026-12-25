// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D67D0[] __asm__("g_71017D67D0");

struct Obj48C078 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u8 mUnk10;  // 0x10
    u8 mPad11[0xF];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u16 mUnk48;  // 0x48
    u8 mUnk4A;  // 0x4A
    u8 mPad4B[0x5];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u16 mUnk78;  // 0x78
    u8 mUnk7A;  // 0x7A
    u8 mPad7B[0x5];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u16 mUnkB8;  // 0xB8
    u8 mUnkBA;  // 0xBA
    u8 mPadBB[0x5];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u16 mUnkE8;  // 0xE8
    u8 mUnkEA;  // 0xEA
    u8 mPadEB[0x5];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u16 mUnk120;  // 0x120
    u8 mUnk122;  // 0x122
    u8 mPad123[0x5];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u16 mUnk160;  // 0x160
    u8 mUnk162;  // 0x162
    u8 mPad163[0x5];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u16 mUnk198;  // 0x198
    u8 mUnk19A;  // 0x19A
    u8 mPad19B[0x5];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u16 mUnk1C8;  // 0x1C8
    u8 mUnk1CA;  // 0x1CA
    u8 mPad1CB[0x5];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u16 mUnk1F8;  // 0x1F8
    u8 mUnk1FA;  // 0x1FA
    u8 mPad1FB[0x5];
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u16 mUnk228;  // 0x228
    u8 mUnk22A;  // 0x22A
    u8 mPad22B[0x5];
    u32 mUnk230;  // 0x230
    u8 mPad234[0x70];
    u8 mUnk2A4;  // 0x2A4
    u8 mPad2A5[0x3];
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u16 mUnk2D0;  // 0x2D0
    u8 mUnk2D2;  // 0x2D2
    u8 mPad2D3[0x5];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0xC];
    u32 mUnk2E8;  // 0x2E8
    u16 mUnk2EC;  // 0x2EC
    u8 mPad2EE[0x2];
    u64 mUnk2F0;  // 0x2F0
    u32 mUnk2F8;  // 0x2F8
    u8 mUnk2FC;  // 0x2FC
    u8 mPad2FD[0x3];
    u32 mUnk300;  // 0x300
    u16 mUnk304;  // 0x304
    u8 mPad306[0x2];
    u32 mUnk308;  // 0x308
    u16 mUnk30C;  // 0x30C
    u8 mPad30E[0x2];
    u64 mUnk310;  // 0x310
    u32 mUnk318;  // 0x318
    u8 mUnk31C;  // 0x31C
    u8 mPad31D[0x3];
    u32 mUnk320;  // 0x320
    u16 mUnk324;  // 0x324
    u8 mPad326[0x2];
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u64 mUnk348;  // 0x348
    u32 mUnk350;  // 0x350
    u16 mUnk354;  // 0x354
    u8 mPad356[0x2];
    u32 mUnk358;  // 0x358
    u16 mUnk35C;  // 0x35C
    u8 mPad35E[0x2];
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u32 mUnk378;  // 0x378
    u8 mPad37C[0x8];
    u32 mUnk384;  // 0x384
    u8 mUnk388;  // 0x388
};

void Fn_710048C078(Obj48C078* self) __asm__("Fn_710048C078");

// 0x710048C078
void Fn_710048C078(Obj48C078* self) {
    At<u32>(self, 0x8) = 0x0;
    self->mUnk10 = 0x3;
    self->mUnk80 = 0x3;
    self->mUnk168 = 0x4;
    self->mUnk88 = 0x4234000000000000;
    self->mUnk90 = 0x0;
    self->mUnk230 = 0x1000000;
    self->mUnk00 = G_71017D67D0;
    self->mUnkF0 = 0x40490FDB;
    At<u64>(self, 0x14) = 0x3F8000003E800000;
    self->mUnk40 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk70 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkE0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk118 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk158 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk190 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1C0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1F0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk220 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk2C8 = 0x7F7FFFFFFF7FFFFF;
    At<u32>(self, 0xB) = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk4A = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk7A = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkBA = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkEA = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk122 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk162 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk19A = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1CA = 0x0;
    self->mUnk1F8 = 0x0;
    self->mUnk1FA = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk200 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk22A = 0x0;
    self->mUnk2A4 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2B8 = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2D0 = 0x0;
    self->mUnk2D2 = 0x0;
    self->mUnk2D8 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk300 = 0x3F800000;
    self->mUnk304 = 0x102;
    self->mUnk318 = 0x0;
    self->mUnk320 = 0x3F800000;
    self->mUnk324 = 0x102;
    self->mUnk340 = 0x0;
    self->mUnk338 = 0x0;
    self->mUnk330 = 0x0;
    self->mUnk328 = 0x0;
    self->mUnk350 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk368 = 0x0;
    self->mUnk370 = 0x0;
    self->mUnk378 = 0x0;
    self->mUnk384 = 0x0;
    At<u64>(self, 0x264) = 0x0;
    At<u64>(self, 0x26C) = 0x3F80000000000000;
    self->mUnk128 = 0x3F8000003F800000;
    self->mUnk130 = 0x3F8000003F800000;
    At<u64>(self, 0x254) = 0x0;
    At<u64>(self, 0x25C) = 0x3F8000003F800000;
    At<u64>(self, 0x274) = 0x3F8000003F800000;
    At<u64>(self, 0x27C) = 0x3F8000003F800000;
    At<u64>(self, 0x284) = 0x40200000;
    At<u64>(self, 0x28C) = 0x3D4CCCCD3F000000;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x7F7FFFFFFF7FFFFF;
    At<u64>(self, 0x294) = 0x3D4CCCCD3F800000;
    At<u64>(self, 0x29C) = 0x3F8000003D4CCCCD;
    At<u64>(self, 0x2DC) = 0x40A0000000000000;
    self->mUnk2E8 = 0x3D4CCCCD;
    self->mUnk308 = 0x3D4CCCCD;
    self->mUnk354 = 0x203;
    self->mUnk2EC = 0x400;
    self->mUnk30C = 0x400;
    self->mUnk358 = 0x43AF0000;
    self->mUnk35C = 0x103;
    At<u64>(self, 0x37C) = 0x3F8000007DCCCCCC;
    self->mUnk2FC = 0x2;
    self->mUnk31C = 0x2;
    self->mUnk388 = 0x1;
    At<u64>(self, 0x244) = 0x0;
    At<u64>(self, 0x24C) = 0x0;
    At<u64>(self, 0x234) = 0x0;
    At<u64>(self, 0x23C) = 0x0;
    self->mUnk2F0 = 0x4080000040000000;
    self->mUnk310 = 0x4080000040000000;
    self->mUnk348 = 0x4080000040000000;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
}
