// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct Obj56016C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u16 mUnk40;  // 0x40
    u8 mUnk42;  // 0x42
    u8 mPad43[0x5];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u16 mUnk90;  // 0x90
    u8 mUnk92;  // 0x92
    u8 mPad93[0x5];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u16 mUnkE0;  // 0xE0
    u8 mUnkE2;  // 0xE2
    u8 mPadE3[0x5];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x7];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u16 mUnk130;  // 0x130
    u8 mUnk132;  // 0x132
    u8 mPad133[0x5];
    u8 mUnk138;  // 0x138
    u8 mPad139[0x7];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u16 mUnk180;  // 0x180
    u8 mUnk182;  // 0x182
    u8 mPad183[0x5];
    u8 mUnk188;  // 0x188
    u8 mPad189[0x7];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u16 mUnk1D0;  // 0x1D0
    u8 mUnk1D2;  // 0x1D2
    u8 mPad1D3[0x5];
    u8 mUnk1D8;  // 0x1D8
    u8 mPad1D9[0x7];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x4];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u16 mUnk220;  // 0x220
    u8 mUnk222;  // 0x222
    u8 mPad223[0x5];
    u8 mUnk228;  // 0x228
    u8 mPad229[0x7];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u16 mUnk270;  // 0x270
    u8 mUnk272;  // 0x272
    u8 mPad273[0x5];
    u8 mUnk278;  // 0x278
    u8 mPad279[0x7];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u32 mUnk290;  // 0x290
    u8 mPad294[0x4];
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u16 mUnk2C0;  // 0x2C0
    u8 mUnk2C2;  // 0x2C2
    u8 mPad2C3[0x5];
    u8 mUnk2C8;  // 0x2C8
    u8 mPad2C9[0x7];
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x4];
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u16 mUnk310;  // 0x310
    u8 mUnk312;  // 0x312
    u8 mPad313[0x5];
    u8 mUnk318;  // 0x318
    u8 mPad319[0x7];
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u32 mUnk330;  // 0x330
    u8 mPad334[0x4];
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u64 mUnk348;  // 0x348
    u64 mUnk350;  // 0x350
    u64 mUnk358;  // 0x358
    u16 mUnk360;  // 0x360
    u8 mUnk362;  // 0x362
    u8 mPad363[0x5];
    u8 mUnk368;  // 0x368
};

void Fn_710056016C(Obj56016C* self) __asm__("Fn_710056016C");

// 0x710056016C
void Fn_710056016C(Obj56016C* self) {
    self->mUnk40 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk38 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk42 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk88 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk90 = 0x0;
    self->mUnk10 = v2;
    self->mUnk92 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkD8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkE0 = 0x0;
    self->mUnkE2 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnk128 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk130 = 0x0;
    self->mUnk132 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk178 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk180 = 0x0;
    self->mUnk182 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk1C8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1D0 = 0x0;
    self->mUnk1D2 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk218 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk220 = 0x0;
    self->mUnk222 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk268 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk270 = 0x0;
    self->mUnk272 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk298 = 0x0;
    self->mUnk2B8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk2C0 = 0x0;
    self->mUnk2C2 = 0x0;
    self->mUnk2C8 = 0x0;
    self->mUnk300 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk2F0 = 0x0;
    self->mUnk2E8 = 0x0;
    self->mUnk308 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk310 = 0x0;
    self->mUnk312 = 0x0;
    self->mUnk318 = 0x0;
    self->mUnk350 = 0x0;
    self->mUnk348 = 0x0;
    self->mUnk340 = 0x0;
    self->mUnk338 = 0x0;
    self->mUnk358 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk360 = 0x0;
    self->mUnk362 = 0x0;
    self->mUnk368 = 0x0;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    self->mUnk60 = v3;
    u64 v4 = At<u64>(G_71013CB294, 0);
    u64 v5 = At<u64>(G_71013CB294, 0x8);
    self->mUnk50 = v4;
    self->mUnk58 = v5;
    u32 v6 = At<u32>(G_71013CB294, 0x10);
    u64 v7 = At<u64>(G_71013CB294, 0);
    self->mUnkB0 = v6;
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB294, 0x8);
    self->mUnk320 = v8;
    self->mUnkA0 = v7;
    self->mUnkA8 = v9;
    u32 v10 = At<u32>(G_71013CB294, 0x10);
    self->mUnk100 = v10;
    u64 v11 = At<u64>(G_71013CB294, 0);
    u64 v12 = At<u64>(G_71013CB294, 0x8);
    self->mUnkF0 = v11;
    self->mUnkF8 = v12;
    u32 v13 = At<u32>(G_71013CB294, 0x10);
    self->mUnk150 = v13;
    u64 v14 = At<u64>(G_71013CB294, 0);
    u64 v15 = At<u64>(G_71013CB294, 0x8);
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk140 = v14;
    self->mUnk148 = v15;
    u32 v16 = At<u32>(G_71013CB294, 0x10);
    self->mUnk1A0 = v16;
    u64 v17 = At<u64>(G_71013CB294, 0);
    u64 v18 = At<u64>(G_71013CB294, 0x8);
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk190 = v17;
    self->mUnk198 = v18;
    u32 v19 = At<u32>(G_71013CB294, 0x10);
    self->mUnk1F0 = v19;
    u64 v20 = At<u64>(G_71013CB294, 0);
    u64 v21 = At<u64>(G_71013CB294, 0x8);
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
    self->mUnk1E0 = v20;
    self->mUnk1E8 = v21;
    u32 v22 = At<u32>(G_71013CB294, 0x10);
    self->mUnk240 = v22;
    u64 v23 = At<u64>(G_71013CB294, 0);
    u64 v24 = At<u64>(G_71013CB294, 0x8);
    self->mUnk238 = v24;
    u32 v25 = At<u32>(G_71013CB294, 0x10);
    self->mUnk230 = v23;
    self->mUnk290 = v25;
    u64 v26 = At<u64>(G_71013CB294, 0);
    u64 v27 = At<u64>(G_71013CB294, 0x8);
    self->mUnk288 = v27;
    u32 v28 = At<u32>(G_71013CB294, 0x10);
    self->mUnk280 = v26;
    self->mUnk2E0 = v28;
    u64 v29 = At<u64>(G_71013CB294, 0);
    u64 v30 = At<u64>(G_71013CB294, 0x8);
    self->mUnk2D0 = v29;
    u64 v31 = At<u64>(G_71013CB294, 0x8);
    u32 v32 = At<u32>(G_71013CB294, 0x10);
    self->mUnk2D8 = v30;
    self->mUnk330 = v32;
    self->mUnk328 = v31;
}
