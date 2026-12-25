// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101783FF8[] __asm__("g_7101783FF8");

struct Obj8853F4 {
    void* mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
    u8 mPad21[0x3];
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Init8853F4(Obj8853F4* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u8* a7, u8* a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008853F4
void Init8853F4(Obj8853F4* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u8* a7, u8* a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    self->mUnk00 = (G_7101783FF8 + 0x10);
    self->mUnk08 = f0;
    self->mUnk0C = f1;
    self->mUnk10 = f2;
    self->mUnk14 = f3;
    self->mUnk18 = f4;
    self->mUnk1C = f5;
    self->mUnk20 = (u8)(u32)a2;
    self->mUnk24 = (u32)a3;
    self->mUnk28 = f6;
    self->mUnk2C = f7;
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    self->mUnk40 = (u32)a5;
    self->mUnk44 = (u32)a6;
    self->mUnk30 = v0;
    self->mUnk38 = v1;
    u64 v2 = At<u64>(a7, 0x0);
    u64 v3 = At<u64>(a7, 0x8);
    self->mUnk48 = v2;
    self->mUnk50 = v3;
    u64 v4 = At<u64>(a8, 0x0);
    u64 v5 = At<u64>(a8, 0x8);
    self->mUnk58 = v4;
    self->mUnk60 = v5;
}
