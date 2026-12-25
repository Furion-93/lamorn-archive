// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CCFC8[] __asm__("g_71017CCFC8");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
void Fn_RefHolder658DE4_C2Ev(void*) __asm__("_ZN15RefHolder658DE4C2Ev");

struct Obj658D78 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x100];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u16 mUnk124;  // 0x124
    u8 mPad126[0x4];
    u8 mUnk12A;  // 0x12A
};

void Fn_7100658D78(Obj658D78* self) __asm__("Fn_7100658D78");

// 0x7100658D78
void Fn_7100658D78(Obj658D78* self) {
    self->mUnk00 = G_71017CCFC8;
    Fn_RefHolder658DE4_C2Ev((u8*)self + 0x8);
    Fn_InitIdRefs50D52C((u8*)self + 0x88);
    self->mUnk108 = 0x23F800000;
    self->mUnk110 = 0x43B4000042340000;
    self->mUnk118 = 0x141A00000;
    self->mUnk120 = 0x0;
    self->mUnk124 = 0x0;
    At<u32>(self, 0x126) = 0x101;
    self->mUnk12A = 0x0;
}
