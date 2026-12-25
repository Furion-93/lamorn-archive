// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C8000[] __asm__("g_71017C8000");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj6F2978 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    u32 mUnk3C;  // 0x3C
};

void Fn_71006F2978(Obj6F2978* self) __asm__("Fn_71006F2978");

// 0x71006F2978
void Fn_71006F2978(Obj6F2978* self) {
    self->mUnk00 = G_71017C8000;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v5 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk2C = v5;
    self->mUnk30 = 0x0;
    At<u64>(self, 0x34) = 0x40C000003DCCCCCD;
    self->mUnk3C = 0x3B03126F;
}
