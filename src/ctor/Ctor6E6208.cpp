// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B1C19[] __asm__("g_71013B1C19");  // "cameraShakeLoopGrid"
extern u8 G_710181E8E8[] __asm__("g_710181E8E8");

struct Obj6E6208 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u16 mUnk40;  // 0x40
    u8 mUnk42;  // 0x42
    u8 mPad43[0x5];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u16 mUnk98;  // 0x98
    u8 mUnk9A;  // 0x9A
    u8 mPad9B[0x5];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u16 mUnkC8;  // 0xC8
    u8 mUnkCA;  // 0xCA
    u8 mPadCB[0x5];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u16 mUnk100;  // 0x100
    u8 mUnk102;  // 0x102
    u8 mPad103[0x5];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u16 mUnk130;  // 0x130
    u8 mUnk132;  // 0x132
    u8 mPad133[0x5];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u16 mUnk168;  // 0x168
    u8 mUnk16A;  // 0x16A
    u8 mPad16B[0x5];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u16 mUnk198;  // 0x198
    u8 mUnk19A;  // 0x19A
    u8 mPad19B[0x5];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u16 mUnk1A8;  // 0x1A8
    u8 mPad1AA[0x6];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u16 mUnk1D8;  // 0x1D8
    u8 mUnk1DA;  // 0x1DA
    u8 mPad1DB[0x5];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u16 mUnk208;  // 0x208
    u8 mUnk20A;  // 0x20A
    u8 mPad20B[0x5];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u16 mUnk240;  // 0x240
    u8 mUnk242;  // 0x242
    u8 mPad243[0x5];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u16 mUnk270;  // 0x270
    u8 mUnk272;  // 0x272
    u8 mPad273[0x5];
    u32 mUnk278;  // 0x278
    u8 mPad27C[0x4];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u16 mUnk2A8;  // 0x2A8
    u8 mUnk2AA;  // 0x2AA
    u8 mPad2AB[0x5];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u16 mUnk2D8;  // 0x2D8
    u8 mUnk2DA;  // 0x2DA
    u8 mPad2DB[0x5];
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x4];
    u16 mUnk2E8;  // 0x2E8
    u8 mPad2EA[0x6];
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u16 mUnk318;  // 0x318
    u8 mUnk31A;  // 0x31A
    u8 mPad31B[0x5];
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u16 mUnk348;  // 0x348
    u8 mUnk34A;  // 0x34A
    u8 mPad34B[0x5];
    u32 mUnk350;  // 0x350
    u8 mPad354[0x4];
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u64 mUnk378;  // 0x378
    u16 mUnk380;  // 0x380
    u8 mUnk382;  // 0x382
    u8 mPad383[0x5];
    u64 mUnk388;  // 0x388
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    u16 mUnk3B0;  // 0x3B0
    u8 mUnk3B2;  // 0x3B2
    u8 mPad3B3[0x5];
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x4];
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u16 mUnk3E8;  // 0x3E8
    u8 mUnk3EA;  // 0x3EA
    u8 mPad3EB[0x5];
    u64 mUnk3F0;  // 0x3F0
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u16 mUnk418;  // 0x418
    u8 mUnk41A;  // 0x41A
    u8 mPad41B[0x5];
    u32 mUnk420;  // 0x420
    u8 mPad424[0x4];
    u16 mUnk428;  // 0x428
    u8 mPad42A[0x6];
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u64 mUnk450;  // 0x450
    u16 mUnk458;  // 0x458
    u8 mUnk45A;  // 0x45A
    u8 mPad45B[0x5];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u64 mUnk478;  // 0x478
    u64 mUnk480;  // 0x480
    u16 mUnk488;  // 0x488
    u8 mUnk48A;  // 0x48A
    u8 mPad48B[0x5];
    u32 mUnk490;  // 0x490
    u8 mPad494[0x4];
    u64 mUnk498;  // 0x498
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
    u16 mUnk4C0;  // 0x4C0
    u8 mUnk4C2;  // 0x4C2
    u8 mPad4C3[0x5];
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
    u16 mUnk4F0;  // 0x4F0
    u8 mUnk4F2;  // 0x4F2
    u8 mPad4F3[0x5];
    u32 mUnk4F8;  // 0x4F8
    u8 mPad4FC[0x4];
    u64 mUnk500;  // 0x500
    u64 mUnk508;  // 0x508
    u64 mUnk510;  // 0x510
    u64 mUnk518;  // 0x518
    u64 mUnk520;  // 0x520
    u16 mUnk528;  // 0x528
    u8 mUnk52A;  // 0x52A
    u8 mPad52B[0x5];
    u64 mUnk530;  // 0x530
    u64 mUnk538;  // 0x538
    u64 mUnk540;  // 0x540
    u64 mUnk548;  // 0x548
    u64 mUnk550;  // 0x550
    u16 mUnk558;  // 0x558
    u8 mUnk55A;  // 0x55A
    u8 mPad55B[0x5];
    u32 mUnk560;  // 0x560
    u8 mPad564[0x4];
    u16 mUnk568;  // 0x568
    u8 mPad56A[0x6];
    u8 mUnk570;  // 0x570
};

void Fn_71006E6208(Obj6E6208* self) __asm__("Fn_71006E6208");

// 0x71006E6208
void Fn_71006E6208(Obj6E6208* self) {
    self->mUnk40 = 0x0;
    self->mUnk00 = G_710181E8E8;
    At<u64>(self, 0x8) = 0x0;
    At<u16>(self, 0x13) = 0x1;
    At<u32>(self, 0xF) = 0x0;
    self->mUnk38 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk42 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk9A = 0x0;
    self->mUnkC0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkC8 = 0x0;
    self->mUnkCA = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkF8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk100 = 0x0;
    self->mUnk102 = 0x0;
    self->mUnk128 = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)self + 0x130, 0, 0x3);
    self->mUnk138 = 0x0;
    self->mUnk160 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk168 = 0x0;
    self->mUnk16A = 0x0;
    self->mUnk190 = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)self + 0x198, 0, 0x3);
    self->mUnk1A0 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1D0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1D8 = 0x0;
    self->mUnk1DA = 0x0;
    self->mUnk200 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk208 = 0x0;
    self->mUnk20A = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk238 = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)self + 0x240, 0, 0x3);
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk268 = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)self + 0x270, 0, 0x3);
    self->mUnk278 = 0x0;
    self->mUnk298 = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk288 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk2A0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk2A8 = 0x0;
    self->mUnk2AA = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2B8 = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk2D0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk2D8 = 0x0;
    self->mUnk2DA = 0x0;
    self->mUnk2E0 = 0x0;
    self->mUnk2E8 = 0x0;
    self->mUnk308 = 0x0;
    self->mUnk300 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk2F0 = 0x0;
    self->mUnk310 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk318 = 0x0;
    self->mUnk31A = 0x0;
    self->mUnk338 = 0x0;
    self->mUnk330 = 0x0;
    self->mUnk328 = 0x0;
    self->mUnk320 = 0x0;
    self->mUnk340 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk348 = 0x0;
    self->mUnk34A = 0x0;
    self->mUnk350 = 0x0;
    self->mUnk370 = 0x0;
    self->mUnk368 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk358 = 0x0;
    self->mUnk378 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk380 = 0x0;
    self->mUnk382 = 0x0;
    self->mUnk3A0 = 0x0;
    self->mUnk398 = 0x0;
    self->mUnk390 = 0x0;
    self->mUnk388 = 0x0;
    self->mUnk3A8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk3B0 = 0x0;
    self->mUnk3B2 = 0x0;
    self->mUnk3B8 = 0x0;
    self->mUnk3D8 = 0x0;
    self->mUnk3D0 = 0x0;
    self->mUnk3C8 = 0x0;
    self->mUnk3C0 = 0x0;
    self->mUnk3E0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk3E8 = 0x0;
    self->mUnk3EA = 0x0;
    self->mUnk408 = 0x0;
    self->mUnk400 = 0x0;
    self->mUnk3F8 = 0x0;
    self->mUnk3F0 = 0x0;
    self->mUnk410 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk418 = 0x0;
    self->mUnk41A = 0x0;
    self->mUnk420 = 0x0;
    self->mUnk428 = 0x0;
    self->mUnk448 = 0x0;
    self->mUnk440 = 0x0;
    self->mUnk438 = 0x0;
    self->mUnk430 = 0x0;
    self->mUnk450 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk458 = 0x0;
    self->mUnk45A = 0x0;
    self->mUnk478 = 0x0;
    self->mUnk470 = 0x0;
    self->mUnk468 = 0x0;
    self->mUnk460 = 0x0;
    self->mUnk480 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk488 = 0x0;
    self->mUnk48A = 0x0;
    self->mUnk490 = 0x0;
    self->mUnk4B0 = 0x0;
    self->mUnk4A8 = 0x0;
    self->mUnk4A0 = 0x0;
    self->mUnk498 = 0x0;
    self->mUnk4B8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk4C0 = 0x0;
    self->mUnk4C2 = 0x0;
    self->mUnk4E0 = 0x0;
    self->mUnk4D8 = 0x0;
    self->mUnk4D0 = 0x0;
    self->mUnk4C8 = 0x0;
    self->mUnk4E8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk4F0 = 0x0;
    self->mUnk4F2 = 0x0;
    self->mUnk4F8 = 0x0;
    self->mUnk518 = 0x0;
    self->mUnk510 = 0x0;
    self->mUnk508 = 0x0;
    self->mUnk500 = 0x0;
    self->mUnk520 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk528 = 0x0;
    self->mUnk52A = 0x0;
    self->mUnk548 = 0x0;
    self->mUnk540 = 0x0;
    self->mUnk538 = 0x0;
    self->mUnk530 = 0x0;
    self->mUnk550 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk558 = 0x0;
    self->mUnk55A = 0x0;
    self->mUnk560 = 0x0;
    self->mUnk568 = 0x0;
    self->mUnk570 = 0x0;
    self->mUnk58 = G_71013B1C19;
    self->mUnk60 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk68 = 0x13;
    self->mUnk70 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1F8 = 0x0;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = 0x0;
}
