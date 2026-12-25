// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F4A58[] __asm__("g_71017F4A58");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_71011D5D00(void*) __asm__("Fn_71011D5D00");

struct Obj11264B4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x14];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x18];
    u8 mUnk4C;  // 0x4C
};

void Fn_71011264B4(Obj11264B4* self) __asm__("Fn_71011264B4");

// 0x71011264B4
void Fn_71011264B4(Obj11264B4* self) {
    self->mUnk00 = G_71017F4A58;
    Fn_71011D5D00((u8*)self + 0x8);
    u64 r1 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r1, 0x8);
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v1 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0xC) = v1;
    At<u64>(self, 0x14) = v2;
    self->mUnk1C = v0;
    u64 r2 = Fn_71001CFE90();
    u64 v5 = At<u64>((void*)r2, 0x8);
    u32 v3 = At<u32>((void*)r2, 0x10);
    u64 v4 = At<u64>((void*)r2, 0x0);
    At<u64>(self, 0x34) = 0x42B40000;
    At<u64>(self, 0x3C) = 0x40A0000000000000;
    self->mUnk4C = 0x0;
    self->mUnk30 = v3;
    self->mUnk20 = v4;
    self->mUnk28 = v5;
    At<u64>(self, 0x44) = 0x3F800000455AC000;
}
