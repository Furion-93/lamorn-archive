// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DEA18[] __asm__("g_71017DEA18");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj1037F5C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7101037F5C(Obj1037F5C* self) __asm__("Fn_7101037F5C");

// 0x7101037F5C
void Fn_7101037F5C(Obj1037F5C* self) {
    self->mUnk00 = G_71017DEA18;
    u64 r0 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r0, 0x8);
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    u64 r1 = Fn_71001CFE90();
    u64 v5 = At<u64>((void*)r1, 0x8);
    u32 v3 = At<u32>((void*)r1, 0x10);
    u64 v4 = At<u64>((void*)r1, 0x0);
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    At<u64>(self, 0x1C) = v4;
    At<u64>(self, 0x24) = v5;
    self->mUnk2C = v3;
}
