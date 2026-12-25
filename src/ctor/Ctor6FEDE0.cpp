// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
void Fn_Filter6FEEC4_C2Eiiif(void*, s32, s32, s32, f32) __asm__("_ZN12Filter6FEEC4C2Eiiif");

struct Obj6FEDE0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x10];
    u32 mUnk14;  // 0x14
    u8 mPad18[0xC0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0xC4];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x13];
    u32 mUnk1D4;  // 0x1D4
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x8];
    u32 mUnk1EC;  // 0x1EC
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x30];
    u32 mUnk22C;  // 0x22C
};

void Init6FEDE0(Obj6FEDE0* self, u64 a1);

// 0x71006FEDE0
void Init6FEDE0(Obj6FEDE0* self, u64 a1) {
    self->mUnk14 = 0x3D567750;
    self->mUnk00 = (u32)a1;
    f32 v0 = At<f32>(G_71013BEC88, 0);
    At<u64>(self, 0x4) = 0x0;
    At<u64>(self, 0xC) = 0x0;
    Fn_Filter6FEEC4_C2Eiiif((u8*)self + 0x18, 0x0, 0x4, 0x0, v0);
    self->mUnkD8 = 0x0;
    Fn_Filter6FEEC4_C2Eiiif((u8*)self + 0xE0, 0x0, 0x4, 0x0, v0);
    self->mUnk1C0 = 0x0;
    At<u64>(self, 0x1C4) = 0x0;
    At<u64>(self, 0x1CC) = 0x0;
    u64 v1 = At<u64>(G_71013BFD50, 0);
    u32 v2 = At<u32>(G_71013BFD50, 0x8);
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1D4 = 0x0;
    self->mUnk22C = 0x0;
    self->mUnk1E0 = v2;
    self->mUnk1EC = v2;
    self->mUnk1F8 = v2;
    self->mUnk1D8 = v1;
    At<u64>(self, 0x1E4) = v1;
    self->mUnk1F0 = v1;
    At<u64>(self, 0x202) = 0x0;
    At<u64>(self, 0x1FC) = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk1A8 = 0x0;
    At<u64>(self, 0x21C) = 0x0;
    At<u64>(self, 0x224) = 0x0;
    At<u32>(self, 0x21C) = 0x3E860A92;
    At<u64>(self, 0x20C) = 0x0;
    At<u64>(self, 0x214) = 0x0;
}
