// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017ED6E0[] __asm__("g_71017ED6E0");
void Fn_710080CF40(void*, u64) __asm__("Fn_710080CF40");
u64 Fn_710080CF6C(void*, u64) __asm__("Fn_710080CF6C");

struct Obj80CEE8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xF];
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

u64 Fn_710080CEE8(Obj80CEE8* self, u64 a1) __asm__("Fn_710080CEE8");

// 0x710080CEE8
u64 Fn_710080CEE8(Obj80CEE8* self, u64 a1) {
    Fn_710080CF40(self, a1);
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017ED6E0;
    self->mUnk48 = 0xFFFFFFFF7F7FFFFF;
    self->mUnk34 = 0x0;
    self->mUnk50 = 0xFFFFFFFF;
    u64 v0 = self->mUnk08;
    self->mUnk18 = 0x0;
    self->mUnk44 = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x28);
    return Fn_710080CF6C((u8*)self + 0x18, v1);
}
