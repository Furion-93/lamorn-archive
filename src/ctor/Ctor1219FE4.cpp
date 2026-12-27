// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemset(void*, int, u64) __asm__("memset");

struct Obj1219FE4 {
    u8 mPad00[0x2F8];
    u64 mUnk2F8;  // 0x2F8
    f32 mUnk300;  // 0x300
    u32 mUnk304;  // 0x304
    u64 mUnk308;  // 0x308
    f32 mUnk310;  // 0x310
    u32 mUnk314;  // 0x314
    u64 mUnk318;  // 0x318
    f32 mUnk320;  // 0x320
    u32 mUnk324;  // 0x324
    u8 mPad328[0x30];
    f32 mUnk358;  // 0x358
    f32 mUnk35C;  // 0x35C
    f32 mUnk360;  // 0x360
    u8 mPad364[0xB4];
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u8 mPad448[0x2B8];
    u64 mUnk700;  // 0x700
    u64 mUnk708;  // 0x708
    u64 mUnk710;  // 0x710
    u8 mPad718[0x4];
    u32 mUnk71C;  // 0x71C
    u8 mPad720[0x64];
    u8 mUnk784;  // 0x784
};

void Init1219FE4(Obj1219FE4* self, u64 a1, u8* a2);

// 0x7101219FE4
void Init1219FE4(Obj1219FE4* self, u64 a1, u8* a2) {
    f32 v0 = At<f32>(a2, 0x8);
    f32 v1 = At<f32>(a2, 0x18);
    f32 v2 = At<f32>(a2, 0x28);
    u64 v3 = At<u64>(a2, 0);
    u64 v4 = At<u64>(a2, 0x10);
    u64 v5 = At<u64>(a2, 0x20);
    self->mUnk304 = 0;
    self->mUnk314 = 0;
    self->mUnk324 = 0;
    self->mUnk2F8 = v3;
    self->mUnk308 = v4;
    self->mUnk318 = v5;
    self->mUnk300 = v0;
    self->mUnk310 = v1;
    self->mUnk320 = v2;
    f32 v6 = At<f32>(a2, 0x8);
    f32 v7 = At<f32>(a2, 0x18);
    f32 v8 = At<f32>(a2, 0x28);
    self->mUnk358 = v6;
    self->mUnk35C = v7;
    self->mUnk360 = v8;
    self->mUnk784 = 1;
    At<u64>(self, 0x364) = 0;
    At<u64>(self, 0x36C) = 0;
    At<u64>(self, 0x374) = 0;
    At<u64>(self, 0x37C) = 0;
    At<u64>(self, 0x384) = 0;
    At<u64>(self, 0x38C) = 0;
    self->mUnk700 = 0;
    self->mUnk708 = 0;
    self->mUnk710 = 0;
    self->mUnk71C = 0;
    RawMemset((u8*)self + 0x3B8, 0, 0x48);
    self->mUnk418 = 0;
    asm volatile("" : : "r"(self));
    self->mUnk420 = 0;
    asm volatile("" ::: "memory");
    self->mUnk428 = 0;
    asm volatile("" ::: "memory");
    self->mUnk430 = 0;
    asm volatile("" ::: "memory");
    self->mUnk438 = 0;
    asm volatile("" : : "r"(self));
    self->mUnk440 = 0;
}
