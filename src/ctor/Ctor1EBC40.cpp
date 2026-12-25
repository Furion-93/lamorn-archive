// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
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
    u64 v0 = At<u64>(G_71013BFAC4, 0);
    u32 v1 = At<u32>(G_71013BFAC4, 0x8);
    self->mUnk08 = f0;
    self->mUnk0C = f1;
    self->mUnk10 = 0x3F8000003F800000;
    self->mUnk18 = 0x3F800000;
    self->mUnk20 = v0;
    At<u64>(self, 0x2C) = 0x0;
    At<u64>(self, 0x34) = 0x0;
    At<u64>(self, 0x3C) = 0x3F800000;
    At<u64>(self, 0x44) = 0x0;
    At<u64>(self, 0x4C) = 0x3F800000;
    At<u64>(self, 0x54) = 0x0;
    self->mUnk5C = 0x3F800000;
    self->mUnk28 = v1;
    return Fn_71001E5DE4(a2, (u8*)self + 0x10);
}
