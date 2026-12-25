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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_710180EB10[] __asm__("g_710180EB10");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_FxEvent9B6AF0_C2Ev(void*) __asm__("_ZN13FxEvent9B6AF0C2Ev");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
void Fn_StringQuad9FB630_C2Ev(void*) __asm__("_ZN16StringQuad9FB630C2Ev");

struct Obj9FB4A8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x130];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x10];
    u32 mUnk184;  // 0x184
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x3C];
    void* mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    void* mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    void* mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    void* mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u8 mPad250[0x128];
    u64 mUnk378;  // 0x378
    u64 mUnk380;  // 0x380
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x10];
    u32 mUnk39C;  // 0x39C
    u32 mUnk3A0;  // 0x3A0
    u8 mPad3A4[0x18];
    u32 mUnk3BC;  // 0x3BC
};

void Fn_71009FB4A8(Obj9FB4A8* self) __asm__("Fn_71009FB4A8");

// 0x71009FB4A8
void Fn_71009FB4A8(Obj9FB4A8* self) {
    self->mUnk00 = G_710180EB10;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk2C = v3;
    Fn_7100226710((u8*)self + 0x30);
    Fn_7100226710((u8*)self + 0x60);
    Fn_StringQuad9FB630_C2Ev((u8*)self + 0x90);
    Fn_StringQuad9FB630_C2Ev((u8*)self + 0xF8);
    u64 r6 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r6, 0x10);
    At<Copy8<16>>(self, 0x160) = At<Copy8<16>>((void*)r6, 0x0);
    self->mUnk170 = v6;
    u8* early4 = (u8*)self + 0x1A8;
    u64 r7 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r7, 0x10);
    At<Copy8<16>>(self, 0x174) = At<Copy8<16>>((void*)r7, 0x0);
    self->mUnk184 = v9;
    u64 r8 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r8, 0x10);
    At<Copy8<16>>(self, 0x188) = At<Copy8<16>>((void*)r8, 0x0);
    self->mUnk198 = v12;
    At<u64>(self, 0x19C) = 0x0;
    Fn_7100226710(early4);
    self->mUnk210 = 0x0;
    self->mUnk1D8 = G_71013A57F2;
    self->mUnk1E0 = 0x0;
    self->mUnk208 = G_71013A57F2;
    self->mUnk218 = 0x0;
    self->mUnk220 = G_71013A57F2;
    self->mUnk228 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = G_71013A57F2;
    self->mUnk240 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1F0 = G_71013A57F2;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x0;
    Fn_7100226710((u8*)self + 0x250);
    Fn_7100226710((u8*)self + 0x280);
    Fn_FxEvent9B6AF0_C2Ev((u8*)self + 0x2B0);
    Fn_InitIdRefs50D52C((u8*)self + 0x2F8);
    u64 r14 = Fn_71001CFE90();
    u32 v15 = At<u32>((void*)r14, 0x10);
    At<Copy8<16>>(self, 0x378) = At<Copy8<16>>((void*)r14, 0x0);
    self->mUnk388 = v15;
    u64 r15 = Fn_71001CFE90();
    u32 v18 = At<u32>((void*)r15, 0x10);
    At<Copy8<16>>(self, 0x38C) = At<Copy8<16>>((void*)r15, 0x0);
    self->mUnk3A0 = 0x0;
    At<f32>(self, 0x3A4) = 94.0f;
    At<f32>(self, 0x3A8) = 104.0f;
    At<f32>(self, 0x3AC) = 5.0f;
    At<f32>(self, 0x3B0) = 10.0f;
    At<f32>(self, 0x3B4) = 70.0f;
    At<f32>(self, 0x3B8) = 0.5f;
    At<f32>(self, 0x3BC) = 5.0f;
    self->mUnk39C = v18;
}
