// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11D4B94 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

void Fn_71011D4B94(Obj11D4B94* self) __asm__("Fn_71011D4B94");

// 0x71011D4B94
void Fn_71011D4B94(Obj11D4B94* self) {
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x3F8000003F800000;
    self->mUnk30 = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    self->mUnk18 = 0x3F8000003F800000;
    At<u64>(self, 0x34) = 0x3;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
