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

extern u8 G_71017D43D0[] __asm__("g_71017D43D0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct ObjAC4728 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void Fn_7100AC4728(ObjAC4728* self) __asm__("Fn_7100AC4728");

// 0x7100AC4728
void Fn_7100AC4728(ObjAC4728* self) {
    self->mUnk00 = G_71017D43D0;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk2C = v3;
    u64 r2 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk40 = v6;
    u64 r3 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x44) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk70 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk54 = v9;
}
