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

extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
u64 Fn_71006E9634(void*, u64) __asm__("Fn_71006E9634");

struct Obj6E94C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x584];
    f32 mUnk5AC;  // 0x5AC
    u32 mUnk5B0;  // 0x5B0
    u8 mPad5B4[0x8];
    f32 mUnk5BC;  // 0x5BC
    u32 mUnk5C0;  // 0x5C0
    u8 mPad5C4[0x8];
    f32 mUnk5CC;  // 0x5CC
    u32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x9C];
    u64 mUnk670;  // 0x670
    u32 mUnk678;  // 0x678
    u8 mPad67C[0x3C];
    u64 mUnk6B8;  // 0x6B8
    u32 mUnk6C0;  // 0x6C0
    u8 mPad6C4[0x10];
    u32 mUnk6D4;  // 0x6D4
};

u64 Init6E94C8(Obj6E94C8* self, u64 a1);

// 0x71006E94C8
u64 Init6E94C8(Obj6E94C8* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x8);
    f32 v3 = At<f32>((void*)v1, 0x18);
    f32 v4 = At<f32>((void*)v1, 0x28);
    u64 v5 = At<u64>((void*)v1, 0x0);
    u64 v6 = At<u64>((void*)v1, 0x10);
    u64 v7 = At<u64>((void*)v1, 0x20);
    self->mUnk5B0 = 0x0;
    self->mUnk5C0 = 0x0;
    self->mUnk5D0 = 0x0;
    At<u64>(self, 0x5A4) = v5;
    At<u64>(self, 0x5B4) = v6;
    At<u64>(self, 0x5C4) = v7;
    self->mUnk5AC = v2;
    self->mUnk5BC = v3;
    self->mUnk5CC = v4;
    u64 v10 = At<u64>((void*)v0, 0x38);
    u32 v11 = At<u32>((void*)v10, 0x44);
    u64 v12 = At<u64>((void*)v10, 0x3C);
    self->mUnk6C0 = 0x0;
    At<u64>(self, 0x69C) = 0x0;
    At<u64>(self, 0x6A4) = 0x0;
    self->mUnk6B8 = 0x0;
    At<u64>(self, 0x68C) = 0x0;
    At<u64>(self, 0x694) = 0x0;
    self->mUnk6D4 = 0x0;
    At<u64>(self, 0x67C) = 0x0;
    At<u64>(self, 0x684) = 0x0;
    At<Copy8<16>>(self, 0x6C4) = At<Copy8<16>>(G_71013CE3CC, 0x0);
    self->mUnk670 = v12;
    self->mUnk678 = v11;
    return Fn_71006E9634(self, a1);
}
