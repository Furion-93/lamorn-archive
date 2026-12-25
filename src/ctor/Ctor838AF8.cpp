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

extern u8 G_7101820878[] __asm__("g_7101820878");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj838AF8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x38];
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x20];
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x20];
    u32 mUnk104;  // 0x104
    u8 mUnk108;  // 0x108
};

void Fn_7100838AF8(Obj838AF8* self) __asm__("Fn_7100838AF8");

// 0x7100838AF8
void Fn_7100838AF8(Obj838AF8* self) {
    self->mUnk00 = G_7101820878;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk30 = 0x3F8000003F800000;
    self->mUnk38 = 0x3F800000;
    At<u64>(self, 0x5C) = 0x0;
    At<u64>(self, 0x54) = 0x0;
    At<u64>(self, 0x4C) = 0x0;
    At<u64>(self, 0x44) = 0x0;
    self->mUnk2C = v3;
    At<u64>(self, 0x3C) = 0x0;
    u64 r2 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x64) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk74 = v6;
    u64 r3 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x88) = At<Copy8<16>>((void*)r3, 0x0);
    At<u64>(self, 0xA4) = 0x0;
    At<u64>(self, 0x9C) = 0x0;
    self->mUnk98 = v9;
    u64 r4 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0xAC) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkBC = v12;
    u64 r5 = Fn_71001CFE90();
    u32 v15 = At<u32>((void*)r5, 0x10);
    At<Copy8<16>>(self, 0xD0) = At<Copy8<16>>((void*)r5, 0x0);
    At<u64>(self, 0xEC) = 0x0;
    At<u64>(self, 0xE4) = 0x0;
    self->mUnkE0 = v15;
    u64 r6 = Fn_71001CFE90();
    u32 v18 = At<u32>((void*)r6, 0x10);
    At<Copy8<16>>(self, 0xF4) = At<Copy8<16>>((void*)r6, 0x0);
    self->mUnk108 = 0x0;
    self->mUnk104 = v18;
}
