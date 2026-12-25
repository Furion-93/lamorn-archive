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

extern u8 G_71017DD7F0[] __asm__("g_71017DD7F0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj800568 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u32 mUnk4C;  // 0x4C
    u16 mUnk50;  // 0x50
};

void Fn_7100800568(Obj800568* self) __asm__("Fn_7100800568");

// 0x7100800568
void Fn_7100800568(Obj800568* self) {
    self->mUnk00 = G_71017DD7F0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x28) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk38 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x3C) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk4C = v3;
    self->mUnk50 = 0x0;
}
