// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71011CCDAC(void*, void*) __asm__("Fn_71011CCDAC");
void Fn_71011D8744(void*, void*) __asm__("Fn_71011D8744");
void Fn_SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj12A6DE0 {
    u8 mPad0[0x1F0];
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

void Fn_71012A6DE0(Obj12A6DE0* self, u8* a1) __asm__("Fn_71012A6DE0");

// 0x71012A6DE0
void Fn_71012A6DE0(Obj12A6DE0* self, u8* a1) {
    Fn_71011D8744((u8*)self + 0x8, (u8*)a1 + 0x8);
    Fn_SyncKeyed5F25BC((u8*)self + 0x20, (u8*)a1 + 0x20);
    Fn_SyncKeyed5F25BC((u8*)self + 0x50, (u8*)a1 + 0x50);
    Fn_71005F2330((u8*)a1 + 0x80, (u8*)self + 0x80);
    Fn_71005F2330((u8*)a1 + 0xB0, (u8*)self + 0xB0);
    Fn_71005F2330((u8*)a1 + 0xE0, (u8*)self + 0xE0);
    Fn_71005F2330((u8*)a1 + 0x110, (u8*)self + 0x110);
    Fn_71005F2330((u8*)a1 + 0x140, (u8*)self + 0x140);
    Fn_71011CCDAC((u8*)self + 0x170, (u8*)a1 + 0x170);
    u64 v0 = self->mUnk1F0;
    u64 v1 = self->mUnk1F8;
    At<u64>(a1, 0x1F0) = v0;
    At<u64>(a1, 0x1F8) = v1;
    u64 v2 = self->mUnk200;
    u64 v3 = self->mUnk208;
    At<u64>(a1, 0x208) = v3;
    At<u64>(a1, 0x200) = v2;
    Fn_71005F2330((u8*)a1 + 0x210, (u8*)self + 0x210);
    u64 v4 = self->mUnk240;
    u64 v5 = self->mUnk248;
    u32 v6 = self->mUnk250;
    At<u32>(a1, 0x250) = v6;
    At<u64>(a1, 0x248) = v5;
    At<u64>(a1, 0x240) = v4;
    u32 v7 = self->mUnk264;
    u64 v8 = At<u64>(self, 0x254);
    u64 v9 = At<u64>(self, 0x25C);
    At<u32>(a1, 0x264) = v7;
    At<u64>(a1, 0x254) = v8;
    At<u64>(a1, 0x25C) = v9;
    u64 v10 = self->mUnk268;
    u64 v11 = self->mUnk270;
    u32 v12 = self->mUnk278;
    At<u32>(a1, 0x278) = v12;
    At<u64>(a1, 0x270) = v11;
    At<u64>(a1, 0x268) = v10;
    u64 v13 = At<u64>(self, 0x27C);
    u64 v14 = At<u64>(self, 0x284);
    u32 v15 = self->mUnk28C;
    At<u32>(a1, 0x28C) = v15;
    At<u64>(a1, 0x27C) = v13;
    At<u64>(a1, 0x284) = v14;
    u64 v16 = self->mUnk290;
    u64 v17 = self->mUnk298;
    u32 v18 = self->mUnk2A0;
    At<u32>(a1, 0x2A0) = v18;
    At<u64>(a1, 0x298) = v17;
    At<u64>(a1, 0x290) = v16;
    u64 v19 = At<u64>(self, 0x2A4);
    u64 v20 = At<u64>(self, 0x2AC);
    u32 v21 = self->mUnk2B4;
    At<u32>(a1, 0x2B4) = v21;
    At<u64>(a1, 0x2A4) = v19;
    At<u64>(a1, 0x2AC) = v20;
    f32 v22 = self->mUnk2B8;
    At<f32>(a1, 0x2B8) = v22;
    f32 v23 = self->mUnk2BC;
    At<f32>(a1, 0x2BC) = v23;
    f32 v24 = self->mUnk2C0;
    At<f32>(a1, 0x2C0) = v24;
    f32 v25 = self->mUnk2C4;
    At<f32>(a1, 0x2C4) = v25;
    f32 v26 = self->mUnk2C8;
    At<f32>(a1, 0x2C8) = v26;
    f32 v27 = self->mUnk2CC;
    At<f32>(a1, 0x2CC) = v27;
    f32 v28 = self->mUnk2D0;
    At<f32>(a1, 0x2D0) = v28;
    f32 v29 = self->mUnk2D4;
    At<f32>(a1, 0x2D4) = v29;
    f32 v30 = self->mUnk2D8;
    At<f32>(a1, 0x2D8) = v30;
    f32 v31 = self->mUnk2DC;
    At<f32>(a1, 0x2DC) = v31;
    f32 v32 = self->mUnk2E0;
    At<f32>(a1, 0x2E0) = v32;
    f32 v33 = self->mUnk2E4;
    At<f32>(a1, 0x2E4) = v33;
    u32 v34 = self->mUnk2E8;
    At<u32>(a1, 0x2E8) = v34;
    f32 v35 = self->mUnk2EC;
    At<f32>(a1, 0x2EC) = v35;
    f32 v36 = self->mUnk2F0;
    At<f32>(a1, 0x2F0) = v36;
    f32 v37 = self->mUnk2F4;
    At<f32>(a1, 0x2F4) = v37;
    f32 v38 = self->mUnk2F8;
    At<f32>(a1, 0x2F8) = v38;
    f32 v39 = self->mUnk2FC;
    At<f32>(a1, 0x2FC) = v39;
    f32 v40 = self->mUnk300;
    At<f32>(a1, 0x300) = v40;
    f32 v41 = self->mUnk304;
    At<f32>(a1, 0x304) = v41;
    f32 v42 = self->mUnk308;
    At<f32>(a1, 0x308) = v42;
    f32 v43 = self->mUnk30C;
    At<f32>(a1, 0x30C) = v43;
    f32 v44 = self->mUnk310;
    At<f32>(a1, 0x310) = v44;
    f32 v45 = self->mUnk314;
    At<f32>(a1, 0x314) = v45;
    f32 v46 = self->mUnk318;
    At<f32>(a1, 0x318) = v46;
    f32 v47 = self->mUnk31C;
    At<f32>(a1, 0x31C) = v47;
    f32 v48 = self->mUnk320;
    At<f32>(a1, 0x320) = v48;
    f32 v49 = self->mUnk324;
    At<f32>(a1, 0x324) = v49;
    f32 v50 = self->mUnk328;
    At<f32>(a1, 0x328) = v50;
    f32 v51 = self->mUnk32C;
    At<f32>(a1, 0x32C) = v51;
    f32 v52 = self->mUnk330;
    At<f32>(a1, 0x330) = v52;
    f32 v53 = self->mUnk334;
    At<f32>(a1, 0x334) = v53;
    f32 v54 = self->mUnk338;
    At<f32>(a1, 0x338) = v54;
    u32 v55 = (u32)self->mUnk33C;
    At<u8>(a1, 0x33C) = (u8)v55;
    u32 v56 = (u32)self->mUnk33D;
    At<u8>(a1, 0x33D) = (u8)v56;
    u32 v57 = (u32)self->mUnk33E;
    At<u8>(a1, 0x33E) = (u8)v57;
    u32 v58 = (u32)self->mUnk33F;
    At<u8>(a1, 0x33F) = (u8)v58;
    u32 v59 = (u32)self->mUnk340;
    At<u8>(a1, 0x340) = (u8)v59;
    u32 v60 = (u32)self->mUnk341;
    At<u8>(a1, 0x341) = (u8)v60;
}
