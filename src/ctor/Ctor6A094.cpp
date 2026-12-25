// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6A094 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
    u8 mPad61[0x127];
    u8 mUnk188;  // 0x188
    u8 mPad189[0x1F];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x7];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u8 mUnk210;  // 0x210
    u8 mPad211[0x127];
    u8 mUnk338;  // 0x338
    u8 mPad339[0x1F];
    u8 mUnk358;  // 0x358
    u8 mPad359[0x7];
    u8 mUnk360;  // 0x360
};

void Fn_710006A094(Obj6A094* self) __asm__("Fn_710006A094");

// 0x710006A094
void Fn_710006A094(Obj6A094* self) {
    u64 v0 = At<u64>(G_71013D0A2C, 0);
    u64 v1 = At<u64>(G_71013D0A2C, 0x8);
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    At<f32>(self, 0x18) = 1.0f;
    At<f32>(self, 0x1C) = 0.0f;
    At<f32>(self, 0x20) = 0.0f;
    At<f32>(self, 0x24) = 65535.0f;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = v0;
    self->mUnk48 = v1;
    self->mUnk50 = v0;
    self->mUnk58 = v1;
    self->mUnk60 = 0x0;
    Fn_memset((u8*)self + 0x64, 0x0, 0x100);
    At<f32>(self, 0x164) = 1.0f;
    At<f32>(self, 0x168) = 1.0f;
    self->mUnk188 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    At<f32>(self, 0x1C8) = 1.0f;
    At<f32>(self, 0x1CC) = 0.0f;
    At<f32>(self, 0x1D0) = 0.0f;
    At<f32>(self, 0x1D4) = 65535.0f;
    self->mUnk1D8 = 0x0;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1F0 = v0;
    self->mUnk1F8 = v1;
    self->mUnk200 = v0;
    self->mUnk208 = v1;
    self->mUnk210 = 0x0;
    Fn_memset((u8*)self + 0x214, 0x0, 0x100);
    At<f32>(self, 0x314) = 1.0f;
    At<f32>(self, 0x318) = 1.0f;
    self->mUnk338 = 0x0;
    self->mUnk358 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk00 = 0x0;
}
