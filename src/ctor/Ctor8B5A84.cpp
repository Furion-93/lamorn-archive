// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101786738[] __asm__("g_7101786738");
extern ENGINE_API u8 G_71017867A8[] __asm__("g_71017867A8");
extern ENGINE_API u8 G_7101786808[] __asm__("g_7101786808");
u64 Fn_71008B5AEC(void*, u64) __asm__("Fn_71008B5AEC");

struct Obj8B5A84 {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mUnk0A;  // 0x0A
    u8 mPadB[0x1];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x20];
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
};

u64 Fn_71008B5A84(Obj8B5A84* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71008B5A84");

// 0x71008B5A84
u64 Fn_71008B5A84(Obj8B5A84* self, u64 a1, u64 a2, u8* a3) {
    self->mUnk08 = 0x3;
    self->mUnk0A = 0x0;
    self->mUnk0C = 0xFFFFFFFF;
    self->mUnk10 = (u32)a1;
    self->mUnk14 = 0x3F800000;
    self->mUnk00 = G_71017867A8;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    self->mUnk00 = G_7101786738;
    self->mUnk30 = 0xFFFFFFFF;
    self->mUnk70 = 0x0;
    self->mUnk74 = 0x0;
    At<u64>(self, 0x34) = 0x0;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = G_7101786808;
    At<u64>(self, 0x40) = 0x0;
    self->mUnk48 = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    return Fn_71008B5AEC(self, a2);
}
