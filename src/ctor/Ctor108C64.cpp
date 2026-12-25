// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");

struct Obj108C64 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Init108C64(Obj108C64* self);

// 0x7100108C64
void Init108C64(Obj108C64* self) {
    At<u64>(self, 0x1C) = 0x0;
    u64 v0 = At<u64>(G_71013BFAC4, 0);
    u32 v1 = At<u32>(G_71013BFAC4, 0x8);
    At<u64>(self, 0x24) = 0x0;
    self->mUnk00 = v0;
    u64 v2 = At<u64>(G_71013BFA94, 0);
    u32 v3 = At<u32>(G_71013BFA94, 0x8);
    self->mUnk08 = v1;
    self->mUnk0C = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    self->mUnk2C = 0x7F7FFFFF;
}
