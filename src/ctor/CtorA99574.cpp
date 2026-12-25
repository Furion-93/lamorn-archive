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

void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA99574 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x3B];
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u8 mPad44[0x40];
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u16 mUnk8C;  // 0x8C
    u16 mUnk8E;  // 0x8E
    u8 mUnk90;  // 0x90
};

void InitA99574(ObjA99574* self, u64 a1, u8* a2, u32 a3, u8* a4, u8* a5, u32 a6, u32 a7, f32 f0);

// 0x7100A99574
void InitA99574(ObjA99574* self, u64 a1, u8* a2, u32 a3, u8* a4, u8* a5, u32 a6, u32 a7, f32 f0) {
    self->mUnk00 = 0x1;
    Fn_memcpy((u8*)self + 0x4, a1, 0x30);
    u32 v0 = At<u32>(a2, 0x8);
    u64 v1 = At<u64>(a2, 0x0);
    At<u64>(self, 0x34) = v1;
    self->mUnk3C = v0;
    self->mUnk40 = (u32)a3;
    u64 v2 = At<u64>(a4, 0x0);
    u64 v3 = At<u64>(a4, 0x8);
    At<u64>(self, 0x44) = v2;
    At<u64>(self, 0x4C) = v3;
    At<Copy8<16>>(self, 0x54) = At<Copy8<16>>(a5, 0x0);
    At<u64>(self, 0x64) = 0x0;
    At<u64>(self, 0x6C) = 0x0;
    At<u64>(self, 0x74) = 0x0;
    At<u64>(self, 0x7C) = 0x0;
    self->mUnk84 = 0x0;
    self->mUnk88 = f0;
    self->mUnk8C = (u16)(u32)a6;
    self->mUnk90 = (u8)(u32)a7;
    self->mUnk8E = 0x100;
}
