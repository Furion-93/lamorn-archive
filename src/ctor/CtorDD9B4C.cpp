// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017867A8[] __asm__("g_71017867A8");
extern u8 G_7101787768[] __asm__("g_7101787768");
extern u8 G_7101787BD8[] __asm__("g_7101787BD8");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDD9B4C {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mUnk0A;  // 0x0A
    u8 mPadB[0x1];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u16 mUnk60;  // 0x60
    u8 mPad62[0x6];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
};

Floats2f Fn_7100DD9B4C(ObjDD9B4C* self, u64 a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_7100DD9B4C");

// 0x7100DD9B4C
Floats2f Fn_7100DD9B4C(ObjDD9B4C* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    self->mUnk0A = 0x0;
    self->mUnk08 = 0x1;
    self->mUnk0C = 0xFFFFFFFF;
    self->mUnk10 = (u32)a1;
    self->mUnk14 = 0x3F800000;
    self->mUnk00 = G_71017867A8;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    self->mUnk00 = G_7101787BD8;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = G_7101787768;
    Fn_memcpy((u8*)self + 0x30, (u8*)a2 + 0x8, 0x2C);
    self->mUnk60 = 0xFFFF;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    At<u64>(self, 0x80) = 0x0;
    At<u64>(self, 0x88) = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    At<u64>(self, 0xA0) = 0x0;
    self->mUnkA8 = a4;
    self->mUnkB0 = 0x0;
    Fn_memcpy((u8*)self + 0x30, (u8*)a2 + 0x8, 0x2C);
    u64 v2 = self->mUnk30;
    At<u32>(self, 0xA4) = 0x0;
    self->mUnk78 = v2;
    f32 v3 = self->mUnk38;
    u64 v4 = At<u64>(self, 0x3C);
    f32 v5 = self->mUnk44;
    At<f32>(self, 0x80) = v3;
    f32 v6 = self->mUnk58;
    At<f32>(self, 0x8C) = v5;
    At<u64>(self, 0x84) = v4;
    u64 v7 = self->mUnk48;
    u64 v8 = self->mUnk50;
    At<f32>(self, 0xA0) = v6;
    self->mUnk90 = v7;
    self->mUnk98 = v8;
    return {v6, v5};
}
