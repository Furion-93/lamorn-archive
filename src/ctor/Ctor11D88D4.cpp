// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013A57F2[] __asm__("g_71013A57F2");

struct Obj11D88D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u16 mUnk28;  // 0x28
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x5];
    void* mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u16 mUnk70;  // 0x70
    u8 mUnk72;  // 0x72
    u8 mPad73[0x5];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u16 mUnkB0;  // 0xB0
    u8 mUnkB2;  // 0xB2
    u8 mPadB3[0x5];
    u32 mUnkB8;  // 0xB8
};

void Fn_71011D88D4(Obj11D88D4* self) __asm__("Fn_71011D88D4");

// 0x71011D88D4
void Fn_71011D88D4(Obj11D88D4* self) {
    self->mUnk30 = G_71013A57F2;
    self->mUnk38 = 0x0;
    self->mUnk20 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkA8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk28 = 0x0;
    self->mUnk2A = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk72 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB2 = 0x0;
    self->mUnkB8 = 0x0;
    At<u32>(self, 0xD4) = 0x0;
    At<u32>(self, 0xD7) = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x7F7FFFFFFF7FFFFF;
    At<u64>(self, 0xBC) = 0x4170000000000000;
    At<u64>(self, 0xC4) = 0x4000000000000000;
    At<u64>(self, 0xCC) = 0x7F7FFFFF00000000;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x3F80000000000000;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
}
