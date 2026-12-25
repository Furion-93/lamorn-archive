// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_7101812DC0[] __asm__("g_7101812DC0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA4C458 {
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
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x1C];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u16 mUnk98;  // 0x98
};

void Fn_7100A4C458(ObjA4C458* self) __asm__("Fn_7100A4C458");

// 0x7100A4C458
void Fn_7100A4C458(ObjA4C458* self) {
    self->mUnk00 = G_7101812DC0;
    u64 r0 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x8) = At<Copy4<20>>((void*)r0, 0x0);
    u64 r1 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x1C) = At<Copy4<20>>((void*)r1, 0x0);
    u64 r2 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x30) = At<Copy4<20>>((void*)r2, 0x0);
    u64 r3 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x44) = At<Copy4<20>>((void*)r3, 0x0);
    u64 r4 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x58) = At<Copy4<20>>((void*)r4, 0x0);
    new ((u8*)self + 0x70) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk98 = 0x0;
    self->mUnk88 = 0x3F80000042480000;
    self->mUnk90 = 0x101010042700000;
}
