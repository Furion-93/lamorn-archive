// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017BFAB8[] __asm__("g_71017BFAB8");
u64 Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj9D6758 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x34];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x34];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
};

u64 Fn_71009D6758(Obj9D6758* self) __asm__("Fn_71009D6758");

// 0x71009D6758
u64 Fn_71009D6758(Obj9D6758* self) {
    self->mUnk00 = G_71017BFAB8;
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    Fn_7100226710((u8*)self + 0x20);
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    self->mUnk50 = v3;
    self->mUnk58 = v4;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk60 = v5;
    Fn_7100226710((u8*)self + 0x68);
    u64 v6 = At<u64>(G_71013CB294, 0);
    u64 v7 = At<u64>(G_71013CB294, 0x8);
    u32 v8 = At<u32>(G_71013CB294, 0x10);
    self->mUnk98 = v6;
    self->mUnkA0 = v7;
    self->mUnkA8 = v8;
    return Fn_7100226710((u8*)self + 0xB0);
}
