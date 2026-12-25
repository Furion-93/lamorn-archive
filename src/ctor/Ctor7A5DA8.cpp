// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181E848[] __asm__("g_710181E848");

struct Obj7A5DA8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u16 mUnk30;  // 0x30
    u8 mUnk32;  // 0x32
    u8 mPad33[0x5];
    u64 mUnk38;  // 0x38
    u16 mUnk40;  // 0x40
    u8 mUnk42;  // 0x42
    u8 mPad43[0x5];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u8 mUnk54;  // 0x54
    u8 mPad55[0x3];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u16 mUnk80;  // 0x80
    u8 mUnk82;  // 0x82
    u8 mPad83[0x5];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u16 mUnkB0;  // 0xB0
    u8 mUnkB2;  // 0xB2
    u8 mPadB3[0x5];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u16 mUnkE8;  // 0xE8
    u8 mUnkEA;  // 0xEA
    u8 mPadEB[0x5];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u16 mUnk118;  // 0x118
    u8 mUnk11A;  // 0x11A
    u8 mPad11B[0x5];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u16 mUnk150;  // 0x150
    u8 mUnk152;  // 0x152
    u8 mPad153[0x5];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u16 mUnk180;  // 0x180
    u8 mUnk182;  // 0x182
    u8 mPad183[0x5];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x4];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x8];
    u8 mUnk1BC;  // 0x1BC
    u8 mPad1BD[0x3];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u16 mUnk1E8;  // 0x1E8
    u8 mUnk1EA;  // 0x1EA
    u8 mPad1EB[0x5];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u16 mUnk218;  // 0x218
    u8 mUnk21A;  // 0x21A
    u8 mPad21B[0x5];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x4];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u16 mUnk250;  // 0x250
    u8 mUnk252;  // 0x252
    u8 mPad253[0x5];
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u16 mUnk280;  // 0x280
    u8 mUnk282;  // 0x282
    u8 mPad283[0x5];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x4];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u16 mUnk2B8;  // 0x2B8
    u8 mUnk2BA;  // 0x2BA
    u8 mPad2BB[0x5];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u16 mUnk2E8;  // 0x2E8
    u8 mUnk2EA;  // 0x2EA
    u8 mPad2EB[0x5];
    u32 mUnk2F0;  // 0x2F0
    u8 mPad2F4[0x4];
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u32 mUnk310;  // 0x310
    u8 mPad314[0x4];
    u32 mUnk318;  // 0x318
    u8 mPad31C[0x8];
    u8 mUnk324;  // 0x324
    u8 mPad325[0x3];
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u64 mUnk348;  // 0x348
    u16 mUnk350;  // 0x350
    u8 mUnk352;  // 0x352
    u8 mPad353[0x5];
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u64 mUnk378;  // 0x378
    u16 mUnk380;  // 0x380
    u8 mUnk382;  // 0x382
    u8 mPad383[0x5];
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x4];
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    u64 mUnk3B0;  // 0x3B0
    u16 mUnk3B8;  // 0x3B8
    u8 mUnk3BA;  // 0x3BA
    u8 mPad3BB[0x5];
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u16 mUnk3E8;  // 0x3E8
    u8 mUnk3EA;  // 0x3EA
    u8 mPad3EB[0x5];
    u32 mUnk3F0;  // 0x3F0
    u8 mPad3F4[0x4];
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u16 mUnk420;  // 0x420
    u8 mUnk422;  // 0x422
    u8 mPad423[0x5];
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u16 mUnk450;  // 0x450
    u8 mUnk452;  // 0x452
    u8 mPad453[0x5];
    u32 mUnk458;  // 0x458
    u8 mPad45C[0x4];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u32 mUnk478;  // 0x478
    u8 mPad47C[0x4];
    u32 mUnk480;  // 0x480
    u8 mPad484[0x8];
    u8 mUnk48C;  // 0x48C
    u8 mPad48D[0x3];
    u64 mUnk490;  // 0x490
    u64 mUnk498;  // 0x498
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u16 mUnk4B8;  // 0x4B8
    u8 mUnk4BA;  // 0x4BA
    u8 mPad4BB[0x5];
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u64 mUnk4E0;  // 0x4E0
    u16 mUnk4E8;  // 0x4E8
    u8 mUnk4EA;  // 0x4EA
    u8 mPad4EB[0x5];
    u32 mUnk4F0;  // 0x4F0
    u8 mPad4F4[0x4];
    u64 mUnk4F8;  // 0x4F8
    u64 mUnk500;  // 0x500
    u64 mUnk508;  // 0x508
    u64 mUnk510;  // 0x510
    u64 mUnk518;  // 0x518
    u16 mUnk520;  // 0x520
    u8 mUnk522;  // 0x522
    u8 mPad523[0x5];
    u64 mUnk528;  // 0x528
    u64 mUnk530;  // 0x530
    u64 mUnk538;  // 0x538
    u64 mUnk540;  // 0x540
    u64 mUnk548;  // 0x548
    u16 mUnk550;  // 0x550
    u8 mUnk552;  // 0x552
    u8 mPad553[0x5];
    u32 mUnk558;  // 0x558
    u8 mPad55C[0x4];
    u64 mUnk560;  // 0x560
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u64 mUnk578;  // 0x578
    u64 mUnk580;  // 0x580
    u16 mUnk588;  // 0x588
    u8 mUnk58A;  // 0x58A
    u8 mPad58B[0x5];
    u64 mUnk590;  // 0x590
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
    u64 mUnk5A8;  // 0x5A8
    u64 mUnk5B0;  // 0x5B0
    u16 mUnk5B8;  // 0x5B8
    u8 mUnk5BA;  // 0x5BA
    u8 mPad5BB[0x5];
    u32 mUnk5C0;  // 0x5C0
    u8 mPad5C4[0x4];
    u64 mUnk5C8;  // 0x5C8
    u64 mUnk5D0;  // 0x5D0
    u64 mUnk5D8;  // 0x5D8
    u32 mUnk5E0;  // 0x5E0
    u8 mPad5E4[0x4];
    u32 mUnk5E8;  // 0x5E8
    u8 mUnk5EC;  // 0x5EC
};

void Fn_71007A5DA8(Obj7A5DA8* self) __asm__("Fn_71007A5DA8");

// 0x71007A5DA8
void Fn_71007A5DA8(Obj7A5DA8* self) {
    self->mUnk38 = 0x41F0000000000000;
    self->mUnk30 = 0x0;
    self->mUnk40 = 0x100;
    self->mUnk42 = 0x1;
    self->mUnk00 = G_710181E848;
    self->mUnk08 = 0x0;
    At<u64>(self, 0x1B4) = 0x10001000001;
    At<u64>(self, 0x31C) = 0x10001000001;
    self->mUnk32 = 0x0;
    self->mUnk48 = 0x0;
    At<u64>(self, 0x4C) = 0x10001000001;
    self->mUnk54 = 0x0;
    self->mUnk78 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk80 = 0x0;
    self->mUnk82 = 0x0;
    self->mUnkA8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkB0 = 0x0;
    self->mUnkB2 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkE0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkE8 = 0x0;
    self->mUnkEA = 0x0;
    self->mUnk110 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk118 = 0x0;
    self->mUnk11A = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk148 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk150 = 0x0;
    self->mUnk152 = 0x0;
    self->mUnk178 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk180 = 0x0;
    self->mUnk182 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk1A0 = 0x3F80000040A00000;
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1BC = 0x0;
    self->mUnk1E0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1E8 = 0x0;
    self->mUnk1EA = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk210 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk218 = 0x0;
    self->mUnk21A = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk248 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk250 = 0x0;
    self->mUnk252 = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk278 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk280 = 0x0;
    self->mUnk282 = 0x0;
    self->mUnk288 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk298 = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk2B0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk2B8 = 0x0;
    self->mUnk2BA = 0x0;
    self->mUnk2D8 = 0x0;
    self->mUnk2D0 = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2E0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk2E8 = 0x0;
    self->mUnk2EA = 0x0;
    self->mUnk2F0 = 0x0;
    self->mUnk300 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk308 = 0x3F80000040A00000;
    self->mUnk310 = 0x0;
    self->mUnk318 = 0x0;
    self->mUnk324 = 0x0;
    self->mUnk340 = 0x0;
    self->mUnk338 = 0x0;
    self->mUnk330 = 0x0;
    self->mUnk328 = 0x0;
    self->mUnk348 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk350 = 0x0;
    self->mUnk352 = 0x0;
    self->mUnk370 = 0x0;
    self->mUnk368 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk358 = 0x0;
    self->mUnk378 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk380 = 0x0;
    self->mUnk382 = 0x0;
    self->mUnk388 = 0x0;
    self->mUnk3A8 = 0x0;
    self->mUnk3A0 = 0x0;
    self->mUnk398 = 0x0;
    self->mUnk390 = 0x0;
    self->mUnk3B0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk3B8 = 0x0;
    self->mUnk3BA = 0x0;
    self->mUnk3D8 = 0x0;
    self->mUnk3D0 = 0x0;
    self->mUnk3C8 = 0x0;
    self->mUnk3C0 = 0x0;
    self->mUnk3E0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk3E8 = 0x0;
    self->mUnk3EA = 0x0;
    self->mUnk3F0 = 0x0;
    self->mUnk410 = 0x0;
    self->mUnk408 = 0x0;
    self->mUnk400 = 0x0;
    self->mUnk3F8 = 0x0;
    self->mUnk418 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk420 = 0x0;
    self->mUnk422 = 0x0;
    self->mUnk440 = 0x0;
    self->mUnk438 = 0x0;
    self->mUnk430 = 0x0;
    self->mUnk428 = 0x0;
    self->mUnk448 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk450 = 0x0;
    self->mUnk452 = 0x0;
    self->mUnk458 = 0x0;
    self->mUnk468 = 0x0;
    self->mUnk460 = 0x0;
    self->mUnk470 = 0x3F80000040A00000;
    self->mUnk478 = 0x0;
    self->mUnk480 = 0x0;
    At<u64>(self, 0x484) = 0x10001000001;
    self->mUnk48C = 0x0;
    self->mUnk4A8 = 0x0;
    self->mUnk4A0 = 0x0;
    self->mUnk498 = 0x0;
    self->mUnk490 = 0x0;
    self->mUnk4B0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk4B8 = 0x0;
    self->mUnk4BA = 0x0;
    self->mUnk4D8 = 0x0;
    self->mUnk4D0 = 0x0;
    self->mUnk4C8 = 0x0;
    self->mUnk4C0 = 0x0;
    self->mUnk4E0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk4E8 = 0x0;
    self->mUnk4EA = 0x0;
    self->mUnk4F0 = 0x0;
    self->mUnk510 = 0x0;
    self->mUnk508 = 0x0;
    self->mUnk500 = 0x0;
    self->mUnk4F8 = 0x0;
    self->mUnk518 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk520 = 0x0;
    self->mUnk522 = 0x0;
    self->mUnk540 = 0x0;
    self->mUnk538 = 0x0;
    self->mUnk530 = 0x0;
    self->mUnk528 = 0x0;
    self->mUnk548 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk550 = 0x0;
    self->mUnk552 = 0x0;
    self->mUnk558 = 0x0;
    self->mUnk578 = 0x0;
    self->mUnk570 = 0x0;
    self->mUnk568 = 0x0;
    self->mUnk560 = 0x0;
    self->mUnk580 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk588 = 0x0;
    self->mUnk58A = 0x0;
    self->mUnk5A8 = 0x0;
    self->mUnk5A0 = 0x0;
    self->mUnk598 = 0x0;
    self->mUnk590 = 0x0;
    self->mUnk5B0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk5B8 = 0x0;
    self->mUnk5BA = 0x0;
    self->mUnk5C0 = 0x0;
    self->mUnk5D0 = 0x0;
    self->mUnk5C8 = 0x0;
    self->mUnk5D8 = 0x3F80000040A00000;
    self->mUnk5E0 = 0x0;
    self->mUnk5E8 = 0x0;
    self->mUnk5EC = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
}
