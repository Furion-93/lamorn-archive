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

void Fn_71011D3464(void*, void*) __asm__("Fn_71011D3464");

struct Obj11CD2B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xF4];
    u32 mUnk130;  // 0x130
    u8 mUnk134;  // 0x134
    u8 mUnk135;  // 0x135
    u8 mUnk136;  // 0x136
    u8 mUnk137;  // 0x137
};

void Init11CD2B0(Obj11CD2B0* self, u8* a1);

// 0x71011CD2B0
void Init11CD2B0(Obj11CD2B0* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u32 v2 = self->mUnk10;
    At<u32>(a1, 0x10) = v2;
    At<u64>(a1, 0x0) = v0;
    At<u64>(a1, 0x8) = v1;
    u64 v3 = At<u64>(self, 0x14);
    u64 v4 = At<u64>(self, 0x1C);
    u32 v5 = self->mUnk24;
    At<u32>(a1, 0x24) = v5;
    At<u64>(a1, 0x1C) = v4;
    At<u64>(a1, 0x14) = v3;
    u64 v7 = self->mUnk28;
    At<Copy4<12>>(a1, 0x30) = At<Copy4<12>>(self, 0x30);
    At<u64>(a1, 0x28) = v7;
    Fn_71011D3464((u8*)self + 0x40, (u8*)a1 + 0x40);
    Fn_71011D3464((u8*)self + 0xB8, (u8*)a1 + 0xB8);
    u32 v9 = self->mUnk130;
    At<u32>(a1, 0x130) = v9;
    u32 v10 = (u32)self->mUnk134;
    At<u8>(a1, 0x134) = (u8)v10;
    u32 v11 = (u32)self->mUnk135;
    At<u8>(a1, 0x135) = (u8)v11;
    u32 v12 = (u32)self->mUnk136;
    At<u8>(a1, 0x136) = (u8)v12;
    u32 v13 = (u32)self->mUnk137;
    At<u8>(a1, 0x137) = (u8)v13;
}
