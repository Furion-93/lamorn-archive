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

extern u8 G_7101814088[] __asm__("g_7101814088");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA27598 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xF4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x10];
    u32 mUnk154;  // 0x154
    u8 mPad158[0x80];
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u16 mUnk218;  // 0x218
};

void Fn_7100A27598(ObjA27598* self) __asm__("Fn_7100A27598");

// 0x7100A27598
void Fn_7100A27598(ObjA27598* self) {
    self->mUnk00 = G_7101814088;
    self->mUnk08 = 0x4000000000000000;
    self->mUnk10 = 0xC1200000;
    Fn_7100226710((u8*)self + 0x18);
    Fn_InitConvergenceParam((u8*)self + 0x48);
    Fn_InitConvergenceParam((u8*)self + 0x78);
    Fn_InitConvergenceParam((u8*)self + 0xA8);
    Fn_InitConvergenceParam((u8*)self + 0xD8);
    u64 r5 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r5, 0x10);
    u64 v1 = At<u64>((void*)r5, 0x0);
    u64 v2 = At<u64>((void*)r5, 0x8);
    self->mUnk118 = v0;
    self->mUnk108 = v1;
    self->mUnk110 = v2;
    u64 r6 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r6, 0x10);
    u64 v4 = At<u64>((void*)r6, 0x0);
    u64 v5 = At<u64>((void*)r6, 0x8);
    At<u64>(self, 0x11C) = v4;
    At<u64>(self, 0x124) = v5;
    self->mUnk12C = v3;
    u64 r7 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r7, 0x10);
    u64 v7 = At<u64>((void*)r7, 0x0);
    u64 v8 = At<u64>((void*)r7, 0x8);
    self->mUnk130 = v7;
    self->mUnk138 = v8;
    self->mUnk140 = v6;
    u64 r8 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x144) = At<Copy4<20>>((void*)r8, 0x0);
    Fn_InitIdRefs50D52C((u8*)self + 0x158);
    self->mUnk1D8 = 0x42A0000042700000;
    self->mUnk1E0 = 0x42F0000042F00000;
    self->mUnk1E8 = 0xC234000042C80000;
    self->mUnk1F0 = 0x3F00000042340000;
    self->mUnk1F8 = 0x4080000040800000;
    self->mUnk200 = 0x424800003F800000;
    self->mUnk208 = 0x40A0000040400000;
    self->mUnk210 = 0x3E4CCCCD3F000000;
    self->mUnk218 = 0x101;
}
