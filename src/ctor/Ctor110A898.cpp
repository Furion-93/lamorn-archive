// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71017F2690[] __asm__("g_71017F2690");

struct Obj110A898 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u16 mUnk30;  // 0x30
    u8 mUnk32;  // 0x32
    u8 mPad33[0x5];
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mUnk78;  // 0x78
    u8 mPad79[0x1B];
    u32 mUnk94;  // 0x94
    u8 mUnk98;  // 0x98
};

void Fn_710110A898(Obj110A898* self) __asm__("Fn_710110A898");

// 0x710110A898
void Fn_710110A898(Obj110A898* self) {
    self->mUnk00 = G_71017F2690;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk30 = 0x0;
    self->mUnk32 = 0x0;
    self->mUnk38 = G_71013A57F2;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    At<f32>(self, 0x50) = 50.0f;
    At<f32>(self, 0x54) = 0.0f;
    At<f32>(self, 0x58) = 720.0f;
    At<f32>(self, 0x5C) = 0.0f;
    At<f32>(self, 0x60) = 360.0f;
    At<f32>(self, 0x64) = 0.25f;
    At<f32>(self, 0x68) = 75.0f;
    At<f32>(self, 0x6C) = 0.25f;
    self->mUnk70 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk78 = 0x0;
    At<f32>(self, 0x7C) = 1000.0f;
    At<f32>(self, 0x80) = 1.0f;
    At<f32>(self, 0x84) = 1.0f;
    At<f32>(self, 0x88) = 0.0f;
    At<f32>(self, 0x8C) = 50.0f;
    At<f32>(self, 0x90) = 0.25f;
    self->mUnk94 = 0x10000;
    self->mUnk98 = 0x0;
}
