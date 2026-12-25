// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_71006118B4(u64) __asm__("Fn_71006118B4");

struct Obj611864 {
    u8 mPad0[0x8C];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

void Init611864(Obj611864* self, u64 a1);

// 0x7100611864
void Init611864(Obj611864* self, u64 a1) {
    u64 r0 = Fn_71006118B4(a1);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v1 = At<u64>((void*)r0, 0x0);
    u64 v5 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x7C) = v1;
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    self->mUnk8C = v0;
    At<u64>(self, 0x84) = v2;
    u64 v4 = At<u64>(G_71013CB294, 0);
    self->mUnkA0 = v3;
    self->mUnk90 = v4;
    self->mUnk98 = v5;
}
