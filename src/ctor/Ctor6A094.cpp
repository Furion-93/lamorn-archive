// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
void RawMemset(void*, int, u64) __asm__("memset");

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
    u8 mPad61[0x103];
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x1C];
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
    u8 mPad211[0x103];
    f32 mUnk314;  // 0x314
    f32 mUnk318;  // 0x318
    u8 mPad31C[0x1C];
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
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    At<f32>(self, 0x18) = 1.0f;
    At<f32>(self, 0x1C) = 0.0f;
    At<f32>(self, 0x20) = 0.0f;
    At<f32>(self, 0x24) = 65535.0f;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = v0;
    self->mUnk48 = v1;
    self->mUnk50 = v0;
    self->mUnk58 = v1;
    self->mUnk60 = 0;
    RawMemset((u8*)self + 0x64, 0, 0x100);
    self->mUnk164 = 1.0f;
    self->mUnk168 = 1.0f;
    self->mUnk188 = 0;
    self->mUnk1A8 = 0;
    self->mUnk1B0 = 0;
    self->mUnk1B8 = 0;
    self->mUnk1C0 = 0;
    At<f32>(self, 0x1C8) = 1.0f;
    At<f32>(self, 0x1CC) = 0.0f;
    At<f32>(self, 0x1D0) = 0.0f;
    At<f32>(self, 0x1D4) = 65535.0f;
    self->mUnk1D8 = 0;
    self->mUnk1E0 = 0;
    self->mUnk1E8 = 0;
    self->mUnk1F0 = v0;
    self->mUnk1F8 = v1;
    self->mUnk200 = v0;
    self->mUnk208 = v1;
    self->mUnk210 = 0;
    RawMemset((u8*)self + 0x214, 0, 0x100);
    self->mUnk314 = 1.0f;
    self->mUnk318 = 1.0f;
    self->mUnk338 = 0;
    self->mUnk358 = 0;
    self->mUnk360 = 0;
    self->mUnk00 = 0;
}
