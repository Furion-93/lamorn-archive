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

extern u8 G_7101814D18[] __asm__("g_7101814D18");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj9152C8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x1C0];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x10];
    u32 mUnk1EC;  // 0x1EC
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
};

void Fn_71009152C8(Obj9152C8* self) __asm__("Fn_71009152C8");

// 0x71009152C8
void Fn_71009152C8(Obj9152C8* self) {
    self->mUnk00 = G_7101814D18;
    Fn_InitConvergenceParam((u8*)self + 0x8);
    Fn_InitConvergenceParam((u8*)self + 0x38);
    Fn_InitConvergenceParam((u8*)self + 0x68);
    Fn_InitConvergenceParam((u8*)self + 0x98);
    Fn_InitIdRefs50D52C((u8*)self + 0xC8);
    Fn_InitIdRefs50D52C((u8*)self + 0x148);
    u64 r6 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r6, 0x10);
    u64 v1 = At<u64>((void*)r6, 0x0);
    u64 v2 = At<u64>((void*)r6, 0x8);
    self->mUnk1D8 = v0;
    self->mUnk1C8 = v1;
    self->mUnk1D0 = v2;
    u64 r7 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r7, 0x10);
    u64 v4 = At<u64>((void*)r7, 0x0);
    u64 v5 = At<u64>((void*)r7, 0x8);
    At<u64>(self, 0x1DC) = v4;
    At<u64>(self, 0x1E4) = v5;
    self->mUnk1EC = v3;
    u64 r8 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x1F0) = At<Copy4<20>>((void*)r8, 0x0);
    At<f32>(self, 0x204) = 5.0f;
    At<f32>(self, 0x208) = 10.0f;
    At<f32>(self, 0x20C) = 2.73600006f;
    At<f32>(self, 0x210) = 7.0f;
    At<f32>(self, 0x214) = 0.5f;
    At<f32>(self, 0x218) = 2.0f;
    At<f32>(self, 0x21C) = 4.0f;
    At<f32>(self, 0x220) = 2.0f;
}
