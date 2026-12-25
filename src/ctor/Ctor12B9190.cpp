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

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");

struct Obj12B9190 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x34];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

void Fn_71012B9190(Obj12B9190* self, u8* a1) __asm__("Fn_71012B9190");

// 0x71012B9190
void Fn_71012B9190(Obj12B9190* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u32 v2 = self->mUnk18;
    At<u32>(a1, 0x18) = v2;
    At<u64>(a1, 0x8) = v0;
    At<u64>(a1, 0x10) = v1;
    u64 v3 = At<u64>(self, 0x1C);
    u64 v4 = At<u64>(self, 0x24);
    u32 v5 = self->mUnk2C;
    At<u32>(a1, 0x2C) = v5;
    At<u64>(a1, 0x24) = v4;
    At<u64>(a1, 0x1C) = v3;
    u64 v7 = self->mUnk30;
    At<Copy4<12>>(a1, 0x38) = At<Copy4<12>>(self, 0x38);
    At<u64>(a1, 0x30) = v7;
    Fn_71005F2330((u8*)a1 + 0x48, (u8*)self + 0x48);
    u64 v9 = self->mUnk78;
    u32 v10 = self->mUnk80;
    At<u32>(a1, 0x80) = v10;
    At<u64>(a1, 0x78) = v9;
    f32 v11 = self->mUnk84;
    At<f32>(a1, 0x84) = v11;
    f32 v12 = self->mUnk88;
    At<f32>(a1, 0x88) = v12;
    f32 v13 = self->mUnk8C;
    At<f32>(a1, 0x8C) = v13;
}
