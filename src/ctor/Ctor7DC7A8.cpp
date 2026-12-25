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
extern u8 G_7101815DC8[] __asm__("g_7101815DC8");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj7DC7A8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xB4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

void Fn_71007DC7A8(Obj7DC7A8* self) __asm__("Fn_71007DC7A8");

// 0x71007DC7A8
void Fn_71007DC7A8(Obj7DC7A8* self) {
    self->mUnk00 = G_7101815DC8;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    Fn_7100226710((u8*)self + 0x30);
    Fn_InitIdRefs50D52C((u8*)self + 0x60);
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x3E4CCCCD3E99999A;
    self->mUnk100 = 0x43070000;
    At<u64>(self, 0x104) = 0x0;
    At<u64>(self, 0x109) = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    At<u32>(self, 0x111) = 0x1000001;
    At<u16>(self, 0x115) = 0x100;
}
