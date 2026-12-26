// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71011CCDAC(void*, void*) __asm__("Fn_71011CCDAC");
void Fn_71011D8744(void*, void*) __asm__("Fn_71011D8744");
void SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj12A6DE0 {
    u8 mPad00[0x1F0];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u8 mPad210[0x30];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x10];
    u32 mUnk264;  // 0x264
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
    u8 mPad27C[0x10];
    u32 mUnk28C;  // 0x28C
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x10];
    u32 mUnk2B4;  // 0x2B4
    f32 mUnk2B8;  // 0x2B8
    f32 mUnk2BC;  // 0x2BC
    f32 mUnk2C0;  // 0x2C0
    f32 mUnk2C4;  // 0x2C4
    f32 mUnk2C8;  // 0x2C8
    f32 mUnk2CC;  // 0x2CC
    f32 mUnk2D0;  // 0x2D0
    f32 mUnk2D4;  // 0x2D4
    f32 mUnk2D8;  // 0x2D8
    f32 mUnk2DC;  // 0x2DC
    f32 mUnk2E0;  // 0x2E0
    f32 mUnk2E4;  // 0x2E4
    u32 mUnk2E8;  // 0x2E8
    f32 mUnk2EC;  // 0x2EC
    f32 mUnk2F0;  // 0x2F0
    f32 mUnk2F4;  // 0x2F4
    f32 mUnk2F8;  // 0x2F8
    f32 mUnk2FC;  // 0x2FC
    f32 mUnk300;  // 0x300
    f32 mUnk304;  // 0x304
    f32 mUnk308;  // 0x308
    f32 mUnk30C;  // 0x30C
    f32 mUnk310;  // 0x310
    f32 mUnk314;  // 0x314
    f32 mUnk318;  // 0x318
    f32 mUnk31C;  // 0x31C
    f32 mUnk320;  // 0x320
    f32 mUnk324;  // 0x324
    f32 mUnk328;  // 0x328
    f32 mUnk32C;  // 0x32C
    f32 mUnk330;  // 0x330
    f32 mUnk334;  // 0x334
    f32 mUnk338;  // 0x338
    u8 mUnk33C;  // 0x33C
    u8 mUnk33D;  // 0x33D
    u8 mUnk33E;  // 0x33E
    u8 mUnk33F;  // 0x33F
    u8 mUnk340;  // 0x340
    u8 mUnk341;  // 0x341
};

struct Arg1_12A6DE0 {
    u8 mPad00[0x1F0];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u8 mPad210[0x30];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x10];
    u32 mUnk264;  // 0x264
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
    u8 mPad27C[0x10];
    u32 mUnk28C;  // 0x28C
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x10];
    u32 mUnk2B4;  // 0x2B4
    f32 mUnk2B8;  // 0x2B8
    f32 mUnk2BC;  // 0x2BC
    f32 mUnk2C0;  // 0x2C0
    f32 mUnk2C4;  // 0x2C4
    f32 mUnk2C8;  // 0x2C8
    f32 mUnk2CC;  // 0x2CC
    f32 mUnk2D0;  // 0x2D0
    f32 mUnk2D4;  // 0x2D4
    f32 mUnk2D8;  // 0x2D8
    f32 mUnk2DC;  // 0x2DC
    f32 mUnk2E0;  // 0x2E0
    f32 mUnk2E4;  // 0x2E4
    u32 mUnk2E8;  // 0x2E8
    f32 mUnk2EC;  // 0x2EC
    f32 mUnk2F0;  // 0x2F0
    f32 mUnk2F4;  // 0x2F4
    f32 mUnk2F8;  // 0x2F8
    f32 mUnk2FC;  // 0x2FC
    f32 mUnk300;  // 0x300
    f32 mUnk304;  // 0x304
    f32 mUnk308;  // 0x308
    f32 mUnk30C;  // 0x30C
    f32 mUnk310;  // 0x310
    f32 mUnk314;  // 0x314
    f32 mUnk318;  // 0x318
    f32 mUnk31C;  // 0x31C
    f32 mUnk320;  // 0x320
    f32 mUnk324;  // 0x324
    f32 mUnk328;  // 0x328
    f32 mUnk32C;  // 0x32C
    f32 mUnk330;  // 0x330
    f32 mUnk334;  // 0x334
    f32 mUnk338;  // 0x338
    u8 mUnk33C;  // 0x33C
    u8 mUnk33D;  // 0x33D
    u8 mUnk33E;  // 0x33E
    u8 mUnk33F;  // 0x33F
    u8 mUnk340;  // 0x340
    u8 mUnk341;  // 0x341
};

void Fn_71012A6DE0(Obj12A6DE0* self, Arg1_12A6DE0* a1) __asm__("Fn_71012A6DE0");

// 0x71012A6DE0
void Fn_71012A6DE0(Obj12A6DE0* self, Arg1_12A6DE0* a1) {
    Fn_71011D8744((u8*)self + 0x8, (u8*)a1 + 0x8);
    SyncKeyed5F25BC((u8*)self + 0x20, (u8*)a1 + 0x20);
    SyncKeyed5F25BC((u8*)self + 0x50, (u8*)a1 + 0x50);
    Fn_71005F2330((u8*)a1 + 0x80, (u8*)self + 0x80);
    Fn_71005F2330((u8*)a1 + 0xB0, (u8*)self + 0xB0);
    Fn_71005F2330((u8*)a1 + 0xE0, (u8*)self + 0xE0);
    Fn_71005F2330((u8*)a1 + 0x110, (u8*)self + 0x110);
    Fn_71005F2330((u8*)a1 + 0x140, (u8*)self + 0x140);
    Fn_71011CCDAC((u8*)self + 0x170, (u8*)a1 + 0x170);
    u64 v0 = self->mUnk1F0;
    u64 v1 = self->mUnk1F8;
    a1->mUnk1F0 = v0;
    a1->mUnk1F8 = v1;
    u64 v2 = self->mUnk200;
    a1->mUnk208 = self->mUnk208;
    a1->mUnk200 = v2;
    Fn_71005F2330((u8*)a1 + 0x210, (u8*)self + 0x210);
    u64 v4 = self->mUnk240;
    u64 v5 = self->mUnk248;
    a1->mUnk250 = self->mUnk250;
    a1->mUnk248 = v5;
    a1->mUnk240 = v4;
    u32 v7 = self->mUnk264;
    u64 v8 = At<u64>(self, 0x254);
    u64 v9 = At<u64>(self, 0x25C);
    a1->mUnk264 = v7;
    At<u64>(a1, 0x254) = v8;
    At<u64>(a1, 0x25C) = v9;
    u64 v10 = self->mUnk268;
    u64 v11 = self->mUnk270;
    a1->mUnk278 = self->mUnk278;
    a1->mUnk270 = v11;
    a1->mUnk268 = v10;
    u64 v13 = At<u64>(self, 0x27C);
    u64 v14 = At<u64>(self, 0x284);
    a1->mUnk28C = self->mUnk28C;
    At<u64>(a1, 0x27C) = v13;
    At<u64>(a1, 0x284) = v14;
    u64 v16 = self->mUnk290;
    u64 v17 = self->mUnk298;
    a1->mUnk2A0 = self->mUnk2A0;
    a1->mUnk298 = v17;
    a1->mUnk290 = v16;
    u64 v19 = At<u64>(self, 0x2A4);
    u64 v20 = At<u64>(self, 0x2AC);
    a1->mUnk2B4 = self->mUnk2B4;
    At<u64>(a1, 0x2A4) = v19;
    At<u64>(a1, 0x2AC) = v20;
    a1->mUnk2B8 = self->mUnk2B8;
    a1->mUnk2BC = self->mUnk2BC;
    a1->mUnk2C0 = self->mUnk2C0;
    a1->mUnk2C4 = self->mUnk2C4;
    a1->mUnk2C8 = self->mUnk2C8;
    a1->mUnk2CC = self->mUnk2CC;
    a1->mUnk2D0 = self->mUnk2D0;
    a1->mUnk2D4 = self->mUnk2D4;
    a1->mUnk2D8 = self->mUnk2D8;
    a1->mUnk2DC = self->mUnk2DC;
    a1->mUnk2E0 = self->mUnk2E0;
    a1->mUnk2E4 = self->mUnk2E4;
    a1->mUnk2E8 = self->mUnk2E8;
    a1->mUnk2EC = self->mUnk2EC;
    a1->mUnk2F0 = self->mUnk2F0;
    a1->mUnk2F4 = self->mUnk2F4;
    a1->mUnk2F8 = self->mUnk2F8;
    a1->mUnk2FC = self->mUnk2FC;
    a1->mUnk300 = self->mUnk300;
    a1->mUnk304 = self->mUnk304;
    a1->mUnk308 = self->mUnk308;
    a1->mUnk30C = self->mUnk30C;
    a1->mUnk310 = self->mUnk310;
    a1->mUnk314 = self->mUnk314;
    a1->mUnk318 = self->mUnk318;
    a1->mUnk31C = self->mUnk31C;
    a1->mUnk320 = self->mUnk320;
    a1->mUnk324 = self->mUnk324;
    a1->mUnk328 = self->mUnk328;
    a1->mUnk32C = self->mUnk32C;
    a1->mUnk330 = self->mUnk330;
    a1->mUnk334 = self->mUnk334;
    a1->mUnk338 = self->mUnk338;
    a1->mUnk33C = (u8)self->mUnk33C;
    a1->mUnk33D = (u8)self->mUnk33D;
    a1->mUnk33E = (u8)self->mUnk33E;
    a1->mUnk33F = (u8)self->mUnk33F;
    a1->mUnk340 = (u8)self->mUnk340;
    a1->mUnk341 = (u8)self->mUnk341;
}
