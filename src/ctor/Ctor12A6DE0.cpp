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
    u8* at8 = (u8*)self + 8;
    Fn_71011D8744(at8, (u8*)a1 + 8);
    u8* at20 = (u8*)self + 0x20;
    SyncKeyed5F25BC(at20, (u8*)a1 + 0x20);
    u8* at50 = (u8*)self + 0x50;
    SyncKeyed5F25BC(at50, (u8*)a1 + 0x50);
    u8* at80 = (u8*)self + 0x80;
    Fn_71005F2330((u8*)a1 + 0x80, at80);
    u8* atB0 = (u8*)self + 0xB0;
    Fn_71005F2330((u8*)a1 + 0xB0, atB0);
    u8* atE0 = (u8*)self + 0xE0;
    Fn_71005F2330((u8*)a1 + 0xE0, atE0);
    u8* at110 = (u8*)self + 0x110;
    Fn_71005F2330((u8*)a1 + 0x110, at110);
    u8* at140 = (u8*)self + 0x140;
    Fn_71005F2330((u8*)a1 + 0x140, at140);
    u8* at170 = (u8*)self + 0x170;
    Fn_71011CCDAC(at170, (u8*)a1 + 0x170);
    u64 field1F0 = self->mUnk1F0;
    u64 field1F8 = self->mUnk1F8;
    u8* at210 = (u8*)self + 0x210;
    At<u64>(a1, 0x1F0) = field1F0;
    At<u64>(a1, 0x1F8) = field1F8;
    u64 field200 = self->mUnk200;
    At<u64>(a1, 0x208) = self->mUnk208;
    At<u64>(a1, 0x200) = field200;
    Fn_71005F2330((u8*)a1 + 0x210, at210);
    u64 field240 = self->mUnk240;
    u64 field248 = self->mUnk248;
    u32 field250 = self->mUnk250;
    At<u32>(a1, 0x250) = field250;
    At<u64>(a1, 0x248) = field248;
    At<u64>(a1, 0x240) = field240;
    u8* at254 = (u8*)self + 0x254;
    asm volatile("" : "+r"(at254));
    u8* inner = (u8*)a1 + 0x254;
    asm volatile("" : "+r"(inner));
    asm("" : : "r"(field250));
    u64 first = At<u64>(at254, 0);
    u64 second = At<u64>(at254, 8);
    At<u32>(a1, 0x264) = self->mUnk264;
    At<u64>(inner, 0) = first;
    At<u64>(inner, 8) = second;
    u64 field268 = self->mUnk268;
    u64 field270 = self->mUnk270;
    At<u32>(a1, 0x278) = self->mUnk278;
    At<u64>(a1, 0x270) = field270;
    At<u64>(a1, 0x268) = field268;
    u8* at27C = (u8*)self + 0x27C;
    asm volatile("" : "+r"(at27C));
    u8* inner2 = (u8*)a1 + 0x27C;
    asm volatile("" : "+r"(inner2));
    u64 first2 = At<u64>(at27C, 0);
    u64 second2 = At<u64>(at27C, 8);
    At<u32>(a1, 0x28C) = self->mUnk28C;
    At<u64>(inner2, 0) = first2;
    At<u64>(inner2, 8) = second2;
    u64 field290 = self->mUnk290;
    u64 field298 = self->mUnk298;
    At<u32>(a1, 0x2A0) = self->mUnk2A0;
    At<u64>(a1, 0x298) = field298;
    At<u64>(a1, 0x290) = field290;
    u8* at2A4 = (u8*)self + 0x2A4;
    asm volatile("" : "+r"(at2A4));
    u8* inner3 = (u8*)a1 + 0x2A4;
    asm volatile("" : "+r"(inner3));
    u64 first3 = At<u64>(at2A4, 0);
    u64 second3 = At<u64>(at2A4, 8);
    At<u32>(a1, 0x2B4) = self->mUnk2B4;
    At<u64>(inner3, 0) = first3;
    At<u64>(inner3, 8) = second3;
    At<f32>(a1, 0x2B8) = self->mUnk2B8;
    At<f32>(a1, 0x2BC) = self->mUnk2BC;
    At<f32>(a1, 0x2C0) = self->mUnk2C0;
    At<f32>(a1, 0x2C4) = self->mUnk2C4;
    At<f32>(a1, 0x2C8) = self->mUnk2C8;
    At<f32>(a1, 0x2CC) = self->mUnk2CC;
    At<f32>(a1, 0x2D0) = self->mUnk2D0;
    At<f32>(a1, 0x2D4) = self->mUnk2D4;
    At<f32>(a1, 0x2D8) = self->mUnk2D8;
    At<f32>(a1, 0x2DC) = self->mUnk2DC;
    At<f32>(a1, 0x2E0) = self->mUnk2E0;
    At<f32>(a1, 0x2E4) = self->mUnk2E4;
    At<u32>(a1, 0x2E8) = self->mUnk2E8;
    At<f32>(a1, 0x2EC) = self->mUnk2EC;
    At<f32>(a1, 0x2F0) = self->mUnk2F0;
    At<f32>(a1, 0x2F4) = self->mUnk2F4;
    At<f32>(a1, 0x2F8) = self->mUnk2F8;
    At<f32>(a1, 0x2FC) = self->mUnk2FC;
    At<f32>(a1, 0x300) = self->mUnk300;
    At<f32>(a1, 0x304) = self->mUnk304;
    At<f32>(a1, 0x308) = self->mUnk308;
    At<f32>(a1, 0x30C) = self->mUnk30C;
    At<f32>(a1, 0x310) = self->mUnk310;
    At<f32>(a1, 0x314) = self->mUnk314;
    At<f32>(a1, 0x318) = self->mUnk318;
    At<f32>(a1, 0x31C) = self->mUnk31C;
    At<f32>(a1, 0x320) = self->mUnk320;
    At<f32>(a1, 0x324) = self->mUnk324;
    At<f32>(a1, 0x328) = self->mUnk328;
    At<f32>(a1, 0x32C) = self->mUnk32C;
    At<f32>(a1, 0x330) = self->mUnk330;
    At<f32>(a1, 0x334) = self->mUnk334;
    At<f32>(a1, 0x338) = self->mUnk338;
    At<u8>(a1, 0x33C) = (u8)self->mUnk33C;
    At<u8>(a1, 0x33D) = (u8)self->mUnk33D;
    At<u8>(a1, 0x33E) = (u8)self->mUnk33E;
    At<u8>(a1, 0x33F) = (u8)self->mUnk33F;
    At<u8>(a1, 0x340) = (u8)self->mUnk340;
    At<u8>(a1, 0x341) = (u8)self->mUnk341;
}
