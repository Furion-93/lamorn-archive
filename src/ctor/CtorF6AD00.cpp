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

struct ObjF6AD00 {
    u8 mPad0[0x730];
    u64 mUnk730;  // 0x730
    u8 mPad738[0x24];
    u32 mUnk75C;  // 0x75C
};

void InitF6AD00(ObjF6AD00* self);

// 0x7100F6AD00
void InitF6AD00(ObjF6AD00* self) {
    self->mUnk730 = 0x0;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    At<Copy8<16>>(self, 0x74C) = At<Copy8<16>>(G_71013CB294, 0x0);
    self->mUnk75C = v2;
}
