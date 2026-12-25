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

extern u8 G_71013CB294[] __asm__("g_71013CB294");

struct Obj6B564C {
    u8 mPad0[0x12C];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
};

void Init6B564C(Obj6B564C* self, u64 a1);

// 0x71006B564C
void Init6B564C(Obj6B564C* self, u64 a1) {
    self->mUnk130 = (u32)a1;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    At<Copy8<16>>(self, 0x11C) = At<Copy8<16>>(G_71013CB294, 0x0);
    self->mUnk12C = v2;
}
