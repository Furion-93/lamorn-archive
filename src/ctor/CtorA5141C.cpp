// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D583C[] __asm__("g_71013D583C");
extern u8 G_71013D5854[] __asm__("g_71013D5854");
void Fn_7100903264(void*, u64) __asm__("Fn_7100903264");
Result Fn_7100A51670() __asm__("Fn_7100A51670");
u64 Fn_7100A516D4(void*, u64) __asm__("Fn_7100A516D4");
void Fn_Owner903128_Init(void*) __asm__("_ZN11Owner9031284InitEv");
void Fn_Pool81F640_Init(void*) __asm__("_ZN10Pool81F6404InitEv");
void Fn_Record5F88A0_C1Ev(void*) __asm__("_ZN12Record5F88A0C1Ev");

struct ObjA5141C {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mUnk06;  // 0x06
    u8 mPad7[0x89];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0x4];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mPad164[0x4];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x4];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x4];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x4];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u8 mPad224[0x4];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x4];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x4];
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u32 mUnk280;  // 0x280
    u8 mPad284[0x4];
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x4];
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x4];
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x4];
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x4];
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x4];
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u32 mUnk310;  // 0x310
    u8 mPad314[0x4];
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u32 mUnk328;  // 0x328
    u8 mPad32C[0x4];
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u32 mUnk340;  // 0x340
    u8 mPad344[0x4];
    u64 mUnk348;  // 0x348
    u64 mUnk350;  // 0x350
    u32 mUnk358;  // 0x358
    u8 mPad35C[0x4];
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u32 mUnk370;  // 0x370
    u8 mPad374[0x4];
    u64 mUnk378;  // 0x378
    u64 mUnk380;  // 0x380
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x4];
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u8 mPad3A0[0x14];
    u16 mUnk3B4;  // 0x3B4
    u8 mPad3B6[0x4A];
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u8 mPad438[0x70];
    u8 mUnk4A8;  // 0x4A8
    u8 mPad4A9[0x7];
    u64 mUnk4B0;  // 0x4B0
};

u64 Fn_7100A5141C(ObjA5141C* self, u64 a1) __asm__("Fn_7100A5141C");

// 0x7100A5141C
u64 Fn_7100A5141C(ObjA5141C* self, u64 a1) {
    self->mUnk00 = 0x0;
    self->mUnk04 = 0xFFFF;
    self->mUnk06 = 0x0;
    Fn_Pool81F640_Init((u8*)self + 0x8);
    self->mUnk210 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFF;
    self->mUnkB8 = 0xFFFFFFFF;
    self->mUnkD0 = 0xFFFFFFFF;
    self->mUnkE8 = 0xFFFFFFFF;
    self->mUnk100 = 0xFFFFFFFF;
    self->mUnk118 = 0xFFFFFFFF;
    self->mUnk130 = 0xFFFFFFFF;
    self->mUnk148 = 0xFFFFFFFF;
    self->mUnk160 = 0xFFFFFFFF;
    self->mUnk178 = 0xFFFFFFFF;
    self->mUnk190 = 0xFFFFFFFF;
    self->mUnk1A8 = 0xFFFFFFFF;
    self->mUnk1C0 = 0xFFFFFFFF;
    self->mUnk1D8 = 0xFFFFFFFF;
    self->mUnk1F0 = 0xFFFFFFFF;
    self->mUnk208 = 0xFFFFFFFF;
    self->mUnk220 = 0xFFFFFFFF;
    self->mUnk218 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk228 = 0x0;
    self->mUnk238 = 0xFFFFFFFF;
    self->mUnk230 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk240 = 0x0;
    self->mUnk250 = 0xFFFFFFFF;
    self->mUnk248 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk258 = 0x0;
    self->mUnk268 = 0xFFFFFFFF;
    self->mUnk260 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk270 = 0x0;
    self->mUnk280 = 0xFFFFFFFF;
    self->mUnk278 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk288 = 0x0;
    self->mUnk298 = 0xFFFFFFFF;
    self->mUnk290 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk2A0 = 0x0;
    self->mUnk2B0 = 0xFFFFFFFF;
    self->mUnk2A8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk2B8 = 0x0;
    self->mUnk2C8 = 0xFFFFFFFF;
    self->mUnk2C0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk2D0 = 0x0;
    self->mUnk2E0 = 0xFFFFFFFF;
    self->mUnk2D8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk2E8 = 0x0;
    self->mUnk2F8 = 0xFFFFFFFF;
    self->mUnk2F0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk300 = 0x0;
    self->mUnk310 = 0xFFFFFFFF;
    self->mUnk308 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk318 = 0x0;
    self->mUnk328 = 0xFFFFFFFF;
    self->mUnk320 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk330 = 0x0;
    self->mUnk340 = 0xFFFFFFFF;
    self->mUnk338 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk348 = 0x0;
    self->mUnk358 = 0xFFFFFFFF;
    self->mUnk350 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk360 = 0x0;
    self->mUnk370 = 0xFFFFFFFF;
    self->mUnk368 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk378 = 0x0;
    self->mUnk388 = 0xFFFFFFFF;
    self->mUnk380 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk398 = 0x0;
    self->mUnk390 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0xFFFFFFFFFFFFFFFF;
    Fn_Record5F88A0_C1Ev((u8*)self + 0x3A0);
    self->mUnk3B4 = 0xFFFF;
    u64 v0 = At<u64>(G_71013D583C, 0x10);
    u64 v1 = At<u64>(G_71013D5854, 0);
    u64 v2 = At<u64>(G_71013D583C, 0);
    u64 v3 = At<u64>(G_71013D583C, 0x8);
    At<u64>(self, 0x3B8) = 0x0;
    At<u32>(self, 0x3BF) = 0x0;
    At<u64>(self, 0x3E4) = 0x0;
    At<u64>(self, 0x3EC) = 0x0;
    At<u64>(self, 0x3F4) = 0x0;
    At<u64>(self, 0x3C4) = v0;
    At<u64>(self, 0x3CC) = v1;
    At<u64>(self, 0x3D4) = v2;
    At<u64>(self, 0x3DC) = v3;
    At<u32>(self, 0x3FB) = 0x0;
    self->mUnk408 = v1;
    self->mUnk400 = v0;
    self->mUnk418 = v3;
    self->mUnk410 = v2;
    self->mUnk430 = 0x0;
    self->mUnk428 = 0x0;
    self->mUnk420 = 0x0;
    Fn_Owner903128_Init((u8*)self + 0x438);
    self->mUnk4A8 = 0x0;
    new ((u8*)self + 0x4B0) Result(Fn_7100A51670());
    u64 v4 = self->mUnk4B0;
    At<u8>((void*)v4, 0x8) = 0x2;
    u64 v5 = self->mUnk4B0;
    At<u32>((void*)v5, 0x10) = 0x3F4CCCCD;
    u64 v6 = self->mUnk4B0;
    At<u8>((void*)v6, 0xC) = 0x1;
    Fn_7100903264((u8*)self + 0x438, a1);
    return Fn_7100A516D4((u8*)self + 0x390, 0x8);
}
