// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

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
extern u8 G_71017F28A0[] __asm__("g_71017F28A0");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj110BBCC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
};

void Fn_710110BBCC(Obj110BBCC* self) __asm__("Fn_710110BBCC");

// 0x710110BBCC
void Fn_710110BBCC(Obj110BBCC* self) {
    self->mUnk00 = G_71017F28A0;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x3F80000000000000;
    self->mUnk30 = 0x3F8000003F800000;
    self->mUnk38 = 0x433400003F800000;
    self->mUnk40 = 0x1;
    At<u32>(self, 0x41) = 0x0;
    At<u16>(self, 0x45) = 0x100;
}
