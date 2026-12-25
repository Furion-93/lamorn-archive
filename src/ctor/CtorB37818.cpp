// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C7E98[] __asm__("g_71017C7E98");

struct ObjB37818 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u32 mUnk34;  // 0x34
};

void Fn_7100B37818(ObjB37818* self) __asm__("Fn_7100B37818");

// 0x7100B37818
void Fn_7100B37818(ObjB37818* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017C7E98;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk28 = 0xC;
    At<u64>(self, 0x2C) = 0x412000003F000000;
    self->mUnk34 = 0x40400000;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
