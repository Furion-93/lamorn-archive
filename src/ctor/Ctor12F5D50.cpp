// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F5D50 {
    u8 mPad0[0x1D0];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x10];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u8 mUnk210;  // 0x210
    u8 mUnk211;  // 0x211
    u8 mUnk212;  // 0x212
    u8 mUnk213;  // 0x213
    u8 mUnk214;  // 0x214
};

void Fn_71012F5D50(Obj12F5D50* self, u8* a1) __asm__("Fn_71012F5D50");

// 0x71012F5D50
void Fn_71012F5D50(Obj12F5D50* self, u8* a1) {
    Fn_71012F58E4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = self->mUnk1D0;
    u64 v1 = self->mUnk1D8;
    u32 v2 = self->mUnk1E0;
    At<u32>(a1, 0x1E0) = v2;
    At<u64>(a1, 0x1D0) = v0;
    At<u64>(a1, 0x1D8) = v1;
    u64 v4 = At<u64>(self, 0x1E4);
    At<Copy4<12>>(a1, 0x1EC) = At<Copy4<12>>(self, 0x1EC);
    At<u64>(a1, 0x1E4) = v4;
    u32 v6 = self->mUnk208;
    At<u32>(a1, 0x208) = v6;
    At<Copy8<16>>(a1, 0x1F8) = At<Copy8<16>>(self, 0x1F8);
    u32 v9 = self->mUnk20C;
    At<u32>(a1, 0x20C) = v9;
    u32 v10 = (u32)self->mUnk210;
    At<u8>(a1, 0x210) = (u8)v10;
    u32 v11 = (u32)self->mUnk211;
    At<u8>(a1, 0x211) = (u8)v11;
    u32 v12 = (u32)self->mUnk212;
    At<u8>(a1, 0x212) = (u8)v12;
    u32 v13 = (u32)self->mUnk213;
    At<u8>(a1, 0x213) = (u8)v13;
    u32 v14 = (u32)self->mUnk214;
    At<u8>(a1, 0x214) = (u8)v14;
}
