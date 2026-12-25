// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A4F66[] __asm__("g_71013A4F66");  // "fps_grip_jnt"
extern u8 G_710180F1D0[] __asm__("g_710180F1D0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_FxEvent9B6AF0_C2Ev(void*) __asm__("_ZN13FxEvent9B6AF0C2Ev");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA677C8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xE0];
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x10];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0x48];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x18];
    u32 mUnk1A4;  // 0x1A4
};

void Fn_7100A677C8(ObjA677C8* self) __asm__("Fn_7100A677C8");

// 0x7100A677C8
void Fn_7100A677C8(ObjA677C8* self) {
    self->mUnk00 = G_710180F1D0;
    u64 r0 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x8) = At<Copy4<20>>((void*)r0, 0x0);
    self->mUnk1C = 0x0;
    Fn_7100226710((u8*)self + 0x20);
    Fn_7100226710((u8*)self + 0x50);
    Fn_InitIdRefs50D52C((u8*)self + 0x80);
    self->mUnk100 = G_71013A4F66;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0xC;
    u64 r4 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x118) = At<Copy4<20>>((void*)r4, 0x0);
    u64 r5 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x12C) = At<Copy4<20>>((void*)r5, 0x0);
    Fn_FxEvent9B6AF0_C2Ev((u8*)self + 0x140);
    self->mUnk188 = 0x0;
    At<f32>(self, 0x18C) = 0.300000012f;
    At<f32>(self, 0x190) = 0.100000001f;
    At<f32>(self, 0x194) = 0.899999976f;
    At<f32>(self, 0x198) = 0.5f;
    At<f32>(self, 0x19C) = 3.0f;
    At<f32>(self, 0x1A0) = 0.0160000008f;
    At<f32>(self, 0x1A4) = 0.200000003f;
}
