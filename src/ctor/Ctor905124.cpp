// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013B93AF[] __asm__("g_71013B93AF");  // "CAllocatorList"
extern u8 G_7101773CE0[] __asm__("g_7101773CE0");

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
    u8* data = (u8*)G_7101773CE0;
    asm volatile("" : "+r"(data));
    self->mUnk08 = 0;
    u8* data130 = data + 0x130;
    asm volatile("" : "+r"(data130));
    u8* data170 = data + 0x170;
    asm volatile("" : "+r"(data170));
    asm volatile("" : : : "memory");
    self->mUnk00 = data;
    u8* data1A8 = data + 0x1A8;
    asm volatile("" : "+r"(data1A8));
    asm volatile("" : : : "memory");
    u8* data1D8 = data + 0x1D8;
    asm volatile("" : "+r"(data1D8));
    asm volatile("" : : : "memory");
    self->mUnk70 = 0;
    asm volatile("" : : : "memory");
    u8* data218 = data + 0x218;
    asm volatile("" : "+r"(data218));
    u8* data258 = data + 0x258;
    asm volatile("" : "+r"(data258));
    self->mUnkD8 = 0;
    u8* data288 = data + 0x288;
    asm volatile("" : "+r"(data288));
    u8* data2 = (u8*)G_71013B93AF;
    asm volatile("" : : : "memory");
    self->mUnk10 = data130;
    self->mUnk18 = data170;
    asm("" : : "r"(data218));
    self->mUnk140 = 0;
    self->mUnk1A8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk1F0 = 0;
    self->mUnk210 = 0;
    self->mUnk208 = data;
    self->mUnk218 = data130;
    self->mUnk220 = data170;
    self->mUnk228 = data1A8;
    self->mUnk230 = data1D8;
    self->mUnk238 = data218;
    self->mUnk240 = data258;
    self->mUnk248 = data288;
    self->mUnk250 = data2;
    asm volatile("" : : : "memory");
    self->mUnk268 = 0;
    self->mUnk260 = 0;
    asm volatile("" : : : "memory");
    self->mUnk258 = 0;
    self->mUnk278 = 0;
    self->mUnk270 = data;
    self->mUnk280 = data130;
    self->mUnk288 = data170;
    self->mUnk290 = data1A8;
    self->mUnk298 = data1D8;
    self->mUnk2A0 = data218;
    self->mUnk2A8 = data258;
    self->mUnk2B0 = data288;
    self->mUnk2B8 = data2;
    self->mUnk2D0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2C8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2C0 = 0;
    self->mUnk2E0 = 0;
    self->mUnk2D8 = data;
    self->mUnk2E8 = data130;
    self->mUnk2F0 = data170;
    self->mUnk2F8 = data1A8;
    self->mUnk300 = data1D8;
    self->mUnk308 = data218;
    self->mUnk310 = data258;
    self->mUnk318 = data288;
    self->mUnk320 = data2;
    self->mUnk338 = 0;
    asm volatile("" : : : "memory");
    self->mUnk330 = 0;
    asm volatile("" : : : "memory");
    self->mUnk328 = 0;
    self->mUnk348 = 0;
    self->mUnk340 = data;
    self->mUnk350 = data130;
    self->mUnk358 = data170;
    self->mUnk360 = data1A8;
    self->mUnk368 = data1D8;
    self->mUnk370 = data218;
    self->mUnk378 = data258;
    self->mUnk380 = data288;
    self->mUnk388 = data2;
    self->mUnk3A0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk398 = 0;
    asm volatile("" : : : "memory");
    self->mUnk390 = 0;
    self->mUnk3B0 = 0;
    self->mUnk3A8 = data;
    self->mUnk3B8 = data130;
    self->mUnk3C0 = data170;
    self->mUnk3C8 = data1A8;
    self->mUnk3D0 = data1D8;
    self->mUnk3D8 = data218;
    self->mUnk3E0 = data258;
    self->mUnk3E8 = data288;
    self->mUnk3F0 = data2;
    self->mUnk408 = 0;
    asm volatile("" : : : "memory");
    self->mUnk400 = 0;
    asm volatile("" : : : "memory");
    self->mUnk3F8 = 0;
    self->mUnk418 = 0;
    self->mUnk410 = data;
    self->mUnk420 = data130;
    self->mUnk428 = data170;
    self->mUnk430 = data1A8;
    self->mUnk438 = data1D8;
    self->mUnk440 = data218;
    self->mUnk448 = data258;
    self->mUnk450 = data288;
    self->mUnk458 = data2;
    asm volatile("" : : : "memory");
    self->mUnk470 = 0;
    self->mUnk468 = 0;
    self->mUnk460 = 0;
    self->mUnk20 = data1A8;
    self->mUnk28 = data1D8;
    self->mUnk30 = data218;
    self->mUnk38 = data258;
    self->mUnk40 = data288;
    self->mUnk48 = data2;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = data;
    self->mUnk78 = data130;
    self->mUnk80 = data170;
    self->mUnk88 = data1A8;
    self->mUnk90 = data1D8;
    self->mUnk98 = data218;
    self->mUnkA0 = data258;
    self->mUnkA8 = data288;
    self->mUnkB0 = data2;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = data;
    self->mUnkE0 = data130;
    self->mUnkE8 = data170;
    self->mUnkF0 = data1A8;
    self->mUnkF8 = data1D8;
    self->mUnk100 = data218;
    self->mUnk108 = data258;
    self->mUnk110 = data288;
    self->mUnk118 = data2;
    self->mUnk120 = 0;
    self->mUnk128 = 0;
    self->mUnk130 = 0;
    self->mUnk138 = data;
    self->mUnk148 = data130;
    self->mUnk150 = data170;
    self->mUnk158 = data1A8;
    self->mUnk160 = data1D8;
    self->mUnk168 = data218;
    self->mUnk170 = data258;
    self->mUnk178 = data288;
    self->mUnk180 = data2;
    self->mUnk188 = 0;
    self->mUnk190 = 0;
    self->mUnk198 = 0;
    self->mUnk1A0 = data;
    self->mUnk1B0 = data130;
    self->mUnk1B8 = data170;
    self->mUnk1C0 = data1A8;
    self->mUnk1C8 = data1D8;
    self->mUnk1D0 = data218;
    self->mUnk1D8 = data258;
    self->mUnk1E0 = data288;
    self->mUnk1E8 = data2;
    self->mUnk1F8 = 0;
    self->mUnk200 = 0;
}
