// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");

struct Obj11D89F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

void Init11D89F8(Obj11D89F8* self, u8* a1);

// 0x71011D89F8
void Init11D89F8(Obj11D89F8* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<u64>(a1, 0x0) = v0;
    At<u64>(a1, 0x8) = v1;
    Fn_String_aSERKS_((u8*)a1 + 0x10, (u8*)self + 0x10);
    u32 v2 = self->mUnk38;
    u64 v3 = self->mUnk28;
    u64 v4 = self->mUnk30;
    At<u32>(a1, 0x38) = v2;
    At<u64>(a1, 0x28) = v3;
    At<u64>(a1, 0x30) = v4;
    u32 v5 = self->mUnk3C;
    At<u32>(a1, 0x3C) = v5;
}
