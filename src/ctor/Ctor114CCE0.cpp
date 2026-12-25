// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017F88D8[] __asm__("g_71017F88D8");

struct Obj114CCE0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u16 mUnk40;  // 0x40
    u8 mUnk42;  // 0x42
    u8 mPad43[0x11];
    u8 mUnk54;  // 0x54
    u8 mPad55[0x3];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    u32 mUnk94;  // 0x94
};

void Fn_710114CCE0(Obj114CCE0* self) __asm__("Fn_710114CCE0");

// 0x710114CCE0
void Fn_710114CCE0(Obj114CCE0* self) {
    At<u32>(self, 0x43) = 0x0;
    self->mUnk00 = G_71017F88D8;
    self->mUnk08 = 0x0;
    At<u64>(self, 0x4C) = 0x0;
    self->mUnk54 = 0x0;
    At<u64>(self, 0x8C) = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = G_71013A57F2;
    self->mUnk40 = 0x1;
    self->mUnk42 = 0x1;
    At<u16>(self, 0x47) = 0x100;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk88 = v2;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk94 = 0x101;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = v0;
    self->mUnk80 = v1;
}
