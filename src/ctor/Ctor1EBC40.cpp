// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZero3[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
u64 Fn_71001E5DE4(u64, void*) __asm__("Fn_71001E5DE4");

struct Obj1EBC40 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x30];
    u32 mUnk5C;  // 0x5C
};

u64 Init1EBC40(Obj1EBC40* self, u64 a1, u64 a2, f32 f0, f32 f1);

// 0x71001EBC40
u64 Init1EBC40(Obj1EBC40* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    self->mUnk00 = a1;
    u64 v0 = At<u64>(kZero3, 0);
    u32 v1 = At<u32>(kZero3, 0x8);
    self->mUnk08 = f0;
    self->mUnk0C = f1;
    self->mUnk10 = FloatPair(1.0f, 1.0f);
    self->mUnk18 = FloatBits(1.0f);
    self->mUnk20 = v0;
    At<u64>(self, 0x2C) = 0;
    At<u64>(self, 0x34) = 0;
    At<u64>(self, 0x3C) = FloatBits(1.0f);
    At<u64>(self, 0x44) = 0;
    At<u64>(self, 0x4C) = FloatBits(1.0f);
    At<u64>(self, 0x54) = 0;
    self->mUnk5C = FloatBits(1.0f);
    self->mUnk28 = v1;
    return Fn_71001E5DE4(a2, (u8*)self + 0x10);
}
