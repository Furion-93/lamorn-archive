// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013B93AF[] __asm__("g_71013B93AF");  // "CAllocatorList"
extern u8 G_7101773CE0[] __asm__("g_7101773CE0");
extern u8 G_7101773E10[] __asm__("g_7101773E10");
extern u8 G_7101773E50[] __asm__("g_7101773E50");
extern u8 G_7101773E88[] __asm__("g_7101773E88");
extern u8 G_7101773EB8[] __asm__("g_7101773EB8");
extern u8 G_7101773EF8[] __asm__("g_7101773EF8");
extern u8 G_7101773F38[] __asm__("g_7101773F38");
extern u8 G_7101773F68[] __asm__("g_7101773F68");

struct Obj905124 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    void* mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    void* mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    void* mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    void* mUnk88;  // 0x88
    void* mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    void* mUnkD0;  // 0xD0
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x7];
    void* mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    void* mUnkF8;  // 0xF8
    void* mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    void* mUnk138;  // 0x138
    u8 mUnk140;  // 0x140
    u8 mPad141[0x7];
    void* mUnk148;  // 0x148
    void* mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    void* mUnk160;  // 0x160
    void* mUnk168;  // 0x168
    void* mUnk170;  // 0x170
    void* mUnk178;  // 0x178
    void* mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    void* mUnk1A0;  // 0x1A0
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x7];
    void* mUnk1B0;  // 0x1B0
    void* mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    void* mUnk1C8;  // 0x1C8
    void* mUnk1D0;  // 0x1D0
    void* mUnk1D8;  // 0x1D8
    void* mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    u8 mUnk210;  // 0x210
    u8 mPad211[0x7];
    void* mUnk218;  // 0x218
    void* mUnk220;  // 0x220
    void* mUnk228;  // 0x228
    void* mUnk230;  // 0x230
    void* mUnk238;  // 0x238
    void* mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    void* mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    void* mUnk270;  // 0x270
    u8 mUnk278;  // 0x278
    u8 mPad279[0x7];
    void* mUnk280;  // 0x280
    void* mUnk288;  // 0x288
    void* mUnk290;  // 0x290
    void* mUnk298;  // 0x298
    void* mUnk2A0;  // 0x2A0
    void* mUnk2A8;  // 0x2A8
    void* mUnk2B0;  // 0x2B0
    void* mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    void* mUnk2D8;  // 0x2D8
    u8 mUnk2E0;  // 0x2E0
    u8 mPad2E1[0x7];
    void* mUnk2E8;  // 0x2E8
    void* mUnk2F0;  // 0x2F0
    void* mUnk2F8;  // 0x2F8
    void* mUnk300;  // 0x300
    void* mUnk308;  // 0x308
    void* mUnk310;  // 0x310
    void* mUnk318;  // 0x318
    void* mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    void* mUnk340;  // 0x340
    u8 mUnk348;  // 0x348
    u8 mPad349[0x7];
    void* mUnk350;  // 0x350
    void* mUnk358;  // 0x358
    void* mUnk360;  // 0x360
    void* mUnk368;  // 0x368
    void* mUnk370;  // 0x370
    void* mUnk378;  // 0x378
    void* mUnk380;  // 0x380
    void* mUnk388;  // 0x388
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    void* mUnk3A8;  // 0x3A8
    u8 mUnk3B0;  // 0x3B0
    u8 mPad3B1[0x7];
    void* mUnk3B8;  // 0x3B8
    void* mUnk3C0;  // 0x3C0
    void* mUnk3C8;  // 0x3C8
    void* mUnk3D0;  // 0x3D0
    void* mUnk3D8;  // 0x3D8
    void* mUnk3E0;  // 0x3E0
    void* mUnk3E8;  // 0x3E8
    void* mUnk3F0;  // 0x3F0
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    void* mUnk410;  // 0x410
    u8 mUnk418;  // 0x418
    u8 mPad419[0x7];
    void* mUnk420;  // 0x420
    void* mUnk428;  // 0x428
    void* mUnk430;  // 0x430
    void* mUnk438;  // 0x438
    void* mUnk440;  // 0x440
    void* mUnk448;  // 0x448
    void* mUnk450;  // 0x450
    void* mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
};

void Init905124(Obj905124* self);

// 0x7100905124
void Init905124(Obj905124* self) {
    self->mUnk08 = 0x0;
    self->mUnk00 = G_7101773CE0;
    self->mUnk70 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnk10 = G_7101773E10;
    self->mUnk18 = G_7101773E50;
    self->mUnk140 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk208 = G_7101773CE0;
    self->mUnk218 = G_7101773E10;
    self->mUnk220 = G_7101773E50;
    self->mUnk228 = G_7101773E88;
    self->mUnk230 = G_7101773EB8;
    self->mUnk238 = G_7101773EF8;
    self->mUnk240 = G_7101773F38;
    self->mUnk248 = G_7101773F68;
    self->mUnk250 = G_71013B93AF;
    self->mUnk268 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk270 = G_7101773CE0;
    self->mUnk280 = G_7101773E10;
    self->mUnk288 = G_7101773E50;
    self->mUnk290 = G_7101773E88;
    self->mUnk298 = G_7101773EB8;
    self->mUnk2A0 = G_7101773EF8;
    self->mUnk2A8 = G_7101773F38;
    self->mUnk2B0 = G_7101773F68;
    self->mUnk2B8 = G_71013B93AF;
    self->mUnk2D0 = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk2C0 = 0x0;
    self->mUnk2E0 = 0x0;
    self->mUnk2D8 = G_7101773CE0;
    self->mUnk2E8 = G_7101773E10;
    self->mUnk2F0 = G_7101773E50;
    self->mUnk2F8 = G_7101773E88;
    self->mUnk300 = G_7101773EB8;
    self->mUnk308 = G_7101773EF8;
    self->mUnk310 = G_7101773F38;
    self->mUnk318 = G_7101773F68;
    self->mUnk320 = G_71013B93AF;
    self->mUnk338 = 0x0;
    self->mUnk330 = 0x0;
    self->mUnk328 = 0x0;
    self->mUnk348 = 0x0;
    self->mUnk340 = G_7101773CE0;
    self->mUnk350 = G_7101773E10;
    self->mUnk358 = G_7101773E50;
    self->mUnk360 = G_7101773E88;
    self->mUnk368 = G_7101773EB8;
    self->mUnk370 = G_7101773EF8;
    self->mUnk378 = G_7101773F38;
    self->mUnk380 = G_7101773F68;
    self->mUnk388 = G_71013B93AF;
    self->mUnk3A0 = 0x0;
    self->mUnk398 = 0x0;
    self->mUnk390 = 0x0;
    self->mUnk3B0 = 0x0;
    self->mUnk3A8 = G_7101773CE0;
    self->mUnk3B8 = G_7101773E10;
    self->mUnk3C0 = G_7101773E50;
    self->mUnk3C8 = G_7101773E88;
    self->mUnk3D0 = G_7101773EB8;
    self->mUnk3D8 = G_7101773EF8;
    self->mUnk3E0 = G_7101773F38;
    self->mUnk3E8 = G_7101773F68;
    self->mUnk3F0 = G_71013B93AF;
    self->mUnk408 = 0x0;
    self->mUnk400 = 0x0;
    self->mUnk3F8 = 0x0;
    self->mUnk418 = 0x0;
    self->mUnk410 = G_7101773CE0;
    self->mUnk420 = G_7101773E10;
    self->mUnk428 = G_7101773E50;
    self->mUnk430 = G_7101773E88;
    self->mUnk438 = G_7101773EB8;
    self->mUnk440 = G_7101773EF8;
    self->mUnk448 = G_7101773F38;
    self->mUnk450 = G_7101773F68;
    self->mUnk458 = G_71013B93AF;
    self->mUnk470 = 0x0;
    self->mUnk468 = 0x0;
    self->mUnk460 = 0x0;
    self->mUnk20 = G_7101773E88;
    self->mUnk28 = G_7101773EB8;
    self->mUnk30 = G_7101773EF8;
    self->mUnk38 = G_7101773F38;
    self->mUnk40 = G_7101773F68;
    self->mUnk48 = G_71013B93AF;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = G_7101773CE0;
    self->mUnk78 = G_7101773E10;
    self->mUnk80 = G_7101773E50;
    self->mUnk88 = G_7101773E88;
    self->mUnk90 = G_7101773EB8;
    self->mUnk98 = G_7101773EF8;
    self->mUnkA0 = G_7101773F38;
    self->mUnkA8 = G_7101773F68;
    self->mUnkB0 = G_71013B93AF;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = G_7101773CE0;
    self->mUnkE0 = G_7101773E10;
    self->mUnkE8 = G_7101773E50;
    self->mUnkF0 = G_7101773E88;
    self->mUnkF8 = G_7101773EB8;
    self->mUnk100 = G_7101773EF8;
    self->mUnk108 = G_7101773F38;
    self->mUnk110 = G_7101773F68;
    self->mUnk118 = G_71013B93AF;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk138 = G_7101773CE0;
    self->mUnk148 = G_7101773E10;
    self->mUnk150 = G_7101773E50;
    self->mUnk158 = G_7101773E88;
    self->mUnk160 = G_7101773EB8;
    self->mUnk168 = G_7101773EF8;
    self->mUnk170 = G_7101773F38;
    self->mUnk178 = G_7101773F68;
    self->mUnk180 = G_71013B93AF;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = G_7101773CE0;
    self->mUnk1B0 = G_7101773E10;
    self->mUnk1B8 = G_7101773E50;
    self->mUnk1C0 = G_7101773E88;
    self->mUnk1C8 = G_7101773EB8;
    self->mUnk1D0 = G_7101773EF8;
    self->mUnk1D8 = G_7101773F38;
    self->mUnk1E0 = G_7101773F68;
    self->mUnk1E8 = G_71013B93AF;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
}
