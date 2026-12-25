// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6D8A0 {
    u8 mPad0[0x2C4];
    u32 mUnk2C4;  // 0x2C4
    u8 mUnk2C8;  // 0x2C8
    u8 mUnk2C9;  // 0x2C9
};

void Init6D8A0(Obj6D8A0* self, u8* a1);

// 0x710006D8A0
void Init6D8A0(Obj6D8A0* self, u8* a1) {
    Fn_memcpy(self, a1, 0x22C);
    Fn_memcpy((u8*)self + 0x22C, (u8*)a1 + 0x22C, 0x30);
    Fn_memcpy((u8*)self + 0x25C, (u8*)a1 + 0x25C, 0x30);
    Fn_memcpy((u8*)self + 0x28C, (u8*)a1 + 0x28C, 0x30);
    At<Copy4<12>>(self, 0x2BC) = At<Copy4<12>>(a1, 0x2BC);
    self->mUnk2C8 = 0x1;
    u32 v2 = (u32)At<u8>(a1, 0x2C9);
    self->mUnk2C9 = (u8)v2;
}
