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

extern ENGINE_API u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_710180E688[] __asm__("g_710180E688");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj91AA98 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x8];
    u16 mUnk64;  // 0x64
};

void Fn_710091AA98(Obj91AA98* self) __asm__("Fn_710091AA98");

// 0x710091AA98
void Fn_710091AA98(Obj91AA98* self) {
    self->mUnk00 = G_710180E688;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    self->mUnk58 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk20 = G_71013A57F2;
    self->mUnk18 = v0;
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    At<u64>(self, 0x5C) = 0x41CA800042340000;
    self->mUnk64 = 0x1;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
}
