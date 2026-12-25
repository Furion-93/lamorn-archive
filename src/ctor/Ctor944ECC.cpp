// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj944ECC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
};

void Fn_7100944ECC(Obj944ECC* self) __asm__("Fn_7100944ECC");

// 0x7100944ECC
void Fn_7100944ECC(Obj944ECC* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    At<u64>(self, 0x14) = 0x0;
    self->mUnk1C = 0x0;
    self->mUnk10 = v0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
}
