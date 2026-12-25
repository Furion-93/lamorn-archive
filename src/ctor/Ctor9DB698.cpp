// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710180EED0[] __asm__("g_710180EED0");
u64 Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj9DB698 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
};

u64 Fn_71009DB698(Obj9DB698* self) __asm__("Fn_71009DB698");

// 0x71009DB698
u64 Fn_71009DB698(Obj9DB698* self) {
    self->mUnk00 = G_710180EED0;
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x24) = v3;
    self->mUnk2C = v4;
    return Fn_InitIdRefs50D52C((u8*)self + 0x30);
}
