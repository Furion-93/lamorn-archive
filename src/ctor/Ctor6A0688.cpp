// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101800940[] __asm__("g_7101800940");
extern u8 G_71018009B8[] __asm__("g_71018009B8");
void Fn_710050D16C(void*, u64) __asm__("Fn_710050D16C");
void Fn_71005577F8(void*, void*) __asm__("Fn_71005577F8");

struct Obj6A0688 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    void* mUnk18;  // 0x18
    u8 mPad20[0x28];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

void Fn_71006A0688(Obj6A0688* self, u64 a1) __asm__("Fn_71006A0688");

// 0x71006A0688
void Fn_71006A0688(Obj6A0688* self, u64 a1) {
    Fn_710050D16C(self, a1);
    self->mUnk00 = G_7101800940;
    self->mUnk18 = G_71018009B8;
    Fn_71005577F8((u8*)self + 0x20, (u8*)self + 0x18);
    At<u64>(self, 0x75) = 0x0;
    self->mUnk68 = 0x0;
    At<u64>(self, 0x70) = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
}
