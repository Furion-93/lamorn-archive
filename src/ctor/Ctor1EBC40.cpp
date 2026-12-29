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
    u8* zero = (u8*)kZero3;
    asm volatile("" : : : "memory");
    self->mUnk00 = a1;
    u64 first = At<u64>(zero, 0);
    u32 second = At<u32>(zero, 0x8);
    u64 constant = 0x3F8000003F800000;
    asm volatile("" : "+r"(constant));
    asm volatile("" : : : "memory");
    u64 constant2 = 0x3F800000;
    asm volatile("" : "+r"(constant2));
    u8* copy = (u8*)self;
    asm volatile("" : "+r"(copy));
    self->mUnk08 = f0;
    self->mUnk0C = f1;
    At<u64>(self, 0x2C) = 0;
    At<u64>(self, 0x34) = 0;
    At<u64>(self, 0x3C) = constant2;
    At<u64>(self, 0x44) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x4C) = constant2;
    self->mUnk28 = second;
    At<u64>(self, 0x54) = 0;
    self->mUnk5C = (u32)constant2;
    At<u64>(copy, 0x10) = constant;
    u8* at10 = copy + 0x10;
    self->mUnk18 = constant2;
    self->mUnk20 = first;
    return Fn_71001E5DE4(a2, at10);
}
