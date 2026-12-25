// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct Obj11CFB58 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x10];
    u16 mUnk3C;  // 0x3C
    u8 mPad3E[0x2];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    u8 mUnk6C;  // 0x6C
};

void Init11CFB58(Obj11CFB58* self);

// 0x71011CFB58
void Init11CFB58(Obj11CFB58* self) {
    At<u64>(self, 0x2C) = 0x100000000;
    At<u64>(self, 0x34) = 0x1000001;
    self->mUnk00 = G_71013A57F2;
    self->mUnk08 = 0x0;
    self->mUnk3C = 0x0;
    self->mUnk4C = 0x0;
    self->mUnk6C = 0x0;
    At<u64>(self, 0x64) = 0x0;
    At<Copy4<20>>(self, 0x18) = At<Copy4<20>>(G_71013CB294, 0x0);
    self->mUnk10 = 0x0;
    self->mUnk40 = 0x5;
    At<u64>(self, 0x44) = 0x3F800000;
    self->mUnk50 = 0x3F0000003FC00000;
    self->mUnk58 = 0x3F80000040000000;
    self->mUnk60 = 0x3E99999A;
}
