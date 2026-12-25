// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71017C7060[] __asm__("g_71017C7060");
void Fn_7100596B60(void*) __asm__("Fn_7100596B60");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj8FF518 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    void* mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x88];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0xB];
    u8 mUnk137;  // 0x137
};

void Fn_71008FF518(Obj8FF518* self) __asm__("Fn_71008FF518");

// 0x71008FF518
void Fn_71008FF518(Obj8FF518* self) {
    self->mUnk58 = 0x0;
    self->mUnk00 = G_71017C7060;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = G_71013A57F2;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk60 = 0x0;
    Fn_InitIdRefs50D52C((u8*)self + 0x68);
    Fn_7100596B60((u8*)self + 0xE8);
    Fn_7100596B60((u8*)self + 0xEC);
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x3F80000000000000;
    self->mUnk108 = 0x412000003F800000;
    self->mUnk110 = 0x42C8000041000000;
    self->mUnk118 = 0x4370000043960000;
    self->mUnk120 = 0x3F800000;
    self->mUnk128 = 0x3F800000;
    At<u64>(self, 0x12C) = 0x0;
    At<u32>(self, 0x133) = 0x0;
    self->mUnk137 = 0x1;
}
