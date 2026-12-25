// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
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
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_71005C6904(void*, u64, void*) __asm__("Fn_71005C6904");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj5C6890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x2C];
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

void Fn_71005C6890(Obj5C6890* self) __asm__("Fn_71005C6890");

// 0x71005C6890
void Fn_71005C6890(Obj5C6890* self) {
    __builtin_memset((u8*)self + 0x0, 0, 0x10);
    new ((u8*)self + 0x10) Result(Fn_MakeString(G_71013A57F2));
    Fn_71005C6904((u8*)self + 0x28, 0xFFFFFFFF, G_71013A57F2);
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x2C) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk3C = v0;
    u64 r3 = Fn_71001CFE90();
    u32 v5 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x40) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk50 = v5;
    self->mUnk54 = 0x40800000;
}
