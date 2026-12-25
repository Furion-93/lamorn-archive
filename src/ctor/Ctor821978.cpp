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

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj821978 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x28];
    u32 mUnk3C;  // 0x3C
};

void Fn_7100821978(Obj821978* self) __asm__("Fn_7100821978");

// 0x7100821978
void Fn_7100821978(Obj821978* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x0) = At<Copy8<16>>((void*)r0, 0x0);
    At<u64>(self, 0x2C) = 0x0;
    At<u64>(self, 0x24) = 0x0;
    At<u64>(self, 0x1C) = 0x0;
    At<u64>(self, 0x14) = 0x0;
    self->mUnk10 = v0;
    At<u64>(self, 0x34) = 0x402000003E4CCCCD;
    self->mUnk3C = 0x1;
}
