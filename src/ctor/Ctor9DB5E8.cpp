// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern const u32 G_71013CB2A4 __asm__("g_71013CB2A4");
extern u8 G_710180F630[] __asm__("g_710180F630");

struct Obj9DB5E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Fn_71009DB5E8(Obj9DB5E8* self) __asm__("Fn_71009DB5E8");

// 0x71009DB5E8
void Fn_71009DB5E8(Obj9DB5E8* self) {
    self->mUnk00 = G_710180F630;
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = G_71013CB2A4;
    self->mUnk10 = v0;
    self->mUnk18 = v1;
    self->mUnk20 = v2;
    At<u64>(self, 0x24) = v0;
    At<u64>(self, 0x2C) = v1;
    u32 v3 = G_71013CB2A4;
    self->mUnk38 = v0;
    self->mUnk40 = v1;
    self->mUnk34 = v3;
    self->mUnk48 = v3;
}
