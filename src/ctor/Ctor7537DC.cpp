// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj7537DC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x20];
    u32 mUnk34;  // 0x34
};

void Fn_71007537DC(Obj7537DC* self) __asm__("Fn_71007537DC");

// 0x71007537DC
void Fn_71007537DC(Obj7537DC* self) {
    u64 r0 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r0, 0x8);
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk10 = v0;
    At<u64>(self, 0x1C) = 0x0;
    At<u64>(self, 0x14) = 0x0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    u64 r1 = Fn_71001CFE90();
    u64 v5 = At<u64>((void*)r1, 0x8);
    u32 v3 = At<u32>((void*)r1, 0x10);
    u64 v4 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0x24) = v4;
    At<u64>(self, 0x2C) = v5;
    self->mUnk34 = v3;
}
