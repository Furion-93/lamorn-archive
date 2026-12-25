// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710004DF20(void*, u64) __asm__("Fn_710004DF20");

struct ObjC36858 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u64 mUnk40;  // 0x40
    u8 mPad48[0xC];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

void InitC36858(ObjC36858* self, u64 a1);

// 0x7100C36858
void InitC36858(ObjC36858* self, u64 a1) {
    Fn_710004DF20(self, a1);
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0xC);
    self->mUnk40 = v1;
    u64 v2 = At<u64>((void*)v0, 0x14);
    u32 v3 = At<u32>((void*)v0, 0x1C);
    self->mUnk54 = v3;
    At<u64>(self, 0x4C) = v2;
    u64 v5 = At<u64>((void*)v0, 0x28);
    u64 v4 = At<u64>((void*)v0, 0x20);
    self->mUnk68 = v4;
    self->mUnk70 = v5;
}
