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

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017E3E00[] __asm__("g_71017E3E00");

struct Obj1070618 {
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
    u16 mUnk48;  // 0x48
    u8 mUnk4A;  // 0x4A
    u8 mPad4B[0x5];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u16 mUnk78;  // 0x78
    u8 mUnk7A;  // 0x7A
    u8 mPad7B[0x5];
    u16 mUnk80;  // 0x80
};

void Fn_7101070618(Obj1070618* self) __asm__("Fn_7101070618");

// 0x7101070618
void Fn_7101070618(Obj1070618* self) {
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017E3E00;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(G_71013CB294, 0x0);
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk4A = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk78 = 0x0;
    self->mUnk7A = 0x0;
    self->mUnk18 = v0;
    self->mUnk80 = 0x1;
}
