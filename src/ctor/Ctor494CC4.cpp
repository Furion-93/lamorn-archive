// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");

struct Obj494CC4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u16 mUnk50;  // 0x50
    u8 mUnk52;  // 0x52
    u8 mPad53[0x5];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u16 mUnk80;  // 0x80
    u8 mUnk82;  // 0x82
    u8 mPad83[0x5];
    u32 mUnk88;  // 0x88
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0x3];
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
};

void Init494CC4(Obj494CC4* self);

// 0x7100494CC4
void Init494CC4(Obj494CC4* self) {
    self->mUnk50 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    __builtin_memset((u8*)self + 0x28, 0, 0x10);
    self->mUnk52 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk82 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk8C = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk10 = v2;
    self->mUnk48 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk78 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk60 = 0x0;
    At<u64>(self, 0x14) = v3;
    At<u64>(self, 0x1C) = v4;
    self->mUnk24 = v5;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
}
