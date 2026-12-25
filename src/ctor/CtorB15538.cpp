// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181F300[] __asm__("g_710181F300");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct ObjB15538 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u16 mUnk50;  // 0x50
};

void Fn_7100B15538(ObjB15538* self) __asm__("Fn_7100B15538");

// 0x7100B15538
void Fn_7100B15538(ObjB15538* self) {
    self->mUnk00 = G_710181F300;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk40 = 0x40C0000041200000;
    self->mUnk48 = 0x40A0000040A00000;
    self->mUnk50 = 0x1;
}
