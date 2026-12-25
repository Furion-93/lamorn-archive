// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017D5080[] __asm__("g_71017D5080");

struct Obj9C4488 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    void* mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xC];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
};

void Fn_71009C4488(Obj9C4488* self) __asm__("Fn_71009C4488");

// 0x71009C4488
void Fn_71009C4488(Obj9C4488* self) {
    At<u32>(self, 0x7F) = 0x0;
    At<u64>(self, 0xB4) = 0x0;
    self->mUnk00 = G_71017D5080;
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x44) = 0x3F8000003F800000;
    self->mUnk20 = 0x0;
    self->mUnk28 = v1;
    self->mUnk30 = v2;
    self->mUnk38 = v3;
    At<u64>(self, 0x3C) = 0x3F8000003F800000;
    self->mUnk60 = 0x0;
    self->mUnk68 = v1;
    self->mUnk70 = v2;
    self->mUnk78 = v3;
    At<u32>(self, 0x7C) = 0x0;
    At<u16>(self, 0x83) = 0x1;
    At<u64>(self, 0xAC) = 0x0;
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnkA8 = v5;
    self->mUnk98 = v0;
    self->mUnkA0 = v4;
    At<u64>(self, 0xBC) = 0x101003F800000;
    self->mUnk50 = G_71013A57F2;
    self->mUnk58 = 0x0;
    self->mUnk88 = 0x3F8000003F800000;
    self->mUnk90 = 0x3F8000003F800000;
}
