// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_7101813190[] __asm__("g_7101813190");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
void Fn_InitIdFlags596B68(void*) __asm__("_Z17InitIdFlags596B68P13IdFlags596B68");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA56958 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x1E8];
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
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u16 mUnk340;  // 0x340
};

void Fn_7100A56958(ObjA56958* self) __asm__("Fn_7100A56958");

// 0x7100A56958
void Fn_7100A56958(ObjA56958* self) {
    self->mUnk00 = G_7101813190;
    Fn_InitIdFlags596B68((u8*)self + 0x8);
    Fn_InitConvergenceParam((u8*)self + 0x20);
    Fn_InitConvergenceParam((u8*)self + 0x50);
    Fn_7100226710((u8*)self + 0x80);
    Fn_7100226710((u8*)self + 0xB0);
    Fn_7100226710((u8*)self + 0xE0);
    Fn_7100226710((u8*)self + 0x110);
    Fn_7100226710((u8*)self + 0x140);
    Fn_InitIdRefs50D52C((u8*)self + 0x170);
    self->mUnk208 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
    Fn_7100226710((u8*)self + 0x210);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB29C, 0);
    At<u64>(self, 0x254) = v1;
    At<u64>(self, 0x25C) = v2;
    self->mUnk240 = v1;
    self->mUnk268 = v1;
    self->mUnk290 = v1;
    self->mUnk248 = v2;
    self->mUnk270 = v2;
    self->mUnk298 = v2;
    At<u64>(self, 0x27C) = v1;
    At<u64>(self, 0x284) = v2;
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    At<Copy8<16>>(self, 0x2A4) = At<Copy8<16>>(G_71013CB294, 0x0);
    self->mUnk250 = v3;
    self->mUnk264 = v3;
    self->mUnk278 = v3;
    self->mUnk28C = v3;
    self->mUnk2A0 = v3;
    self->mUnk2B4 = v4;
    At<f32>(self, 0x2B8) = 120.0f;
    At<f32>(self, 0x2BC) = 120.0f;
    At<f32>(self, 0x2C0) = 0.5625f;
    At<f32>(self, 0x2C4) = 15.0f;
    At<f32>(self, 0x2C8) = 8.0f;
    At<f32>(self, 0x2CC) = 5.0f;
    At<f32>(self, 0x2D0) = 10.0f;
    At<f32>(self, 0x2D4) = 100.0f;
    At<f32>(self, 0x2D8) = 32.0f;
    At<f32>(self, 0x2DC) = 80.0f;
    At<f32>(self, 0x2E0) = 40.0f;
    At<f32>(self, 0x2E4) = 64.0f;
    self->mUnk2E8 = 0x42C8000000000003;
    At<f32>(self, 0x2F0) = 200.0f;
    At<f32>(self, 0x2F4) = 15.0f;
    At<f32>(self, 0x2F8) = 15.0f;
    At<f32>(self, 0x2FC) = 2.0f;
    At<f32>(self, 0x300) = 45.0f;
    At<f32>(self, 0x304) = 45.0f;
    At<f32>(self, 0x308) = 0.25f;
    At<f32>(self, 0x30C) = 0.25f;
    At<f32>(self, 0x310) = 5.0f;
    At<f32>(self, 0x314) = 60.0f;
    At<f32>(self, 0x318) = 40.0f;
    At<f32>(self, 0x31C) = 30.0f;
    At<f32>(self, 0x320) = 5.0f;
    At<f32>(self, 0x324) = 0.5f;
    At<f32>(self, 0x328) = 6.0f;
    At<f32>(self, 0x32C) = 60.0f;
    At<f32>(self, 0x330) = 60.0f;
    At<f32>(self, 0x334) = 30.0f;
    self->mUnk338 = 0x10041F00000;
    self->mUnk340 = 0x101;
}
