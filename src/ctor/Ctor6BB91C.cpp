// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B6ED2[] __asm__("g_71013B6ED2");  // "DefaultGameCamera"
extern u8 G_71013D5728[] __asm__("g_71013D5728");
extern u8 G_7101806D08[] __asm__("g_7101806D08");
extern u8 G_71018820F0[] __asm__("g_71018820F0");
void Fn_71006BBA1C(u64) __asm__("Fn_71006BBA1C");
void Fn_71006BBAA4(u64) __asm__("Fn_71006BBAA4");
u64 Fn_71006BBBE8(u64, u64) __asm__("Fn_71006BBBE8");
u64 Fn_71006BBD38(u64, void*, void*, void*, u64, u64) __asm__("Fn_71006BBD38");
void Fn_71006BC678(u64) __asm__("Fn_71006BC678");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6BB91C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x60];
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0x60];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x7];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x20];
    u32 mUnk11C;  // 0x11C
};

u64 Fn_71006BB91C(Obj6BB91C* self, u64 a1, u64 a2) __asm__("Fn_71006BB91C");

// 0x71006BB91C
u64 Fn_71006BB91C(Obj6BB91C* self, u64 a1, u64 a2) {
    self->mUnk00 = G_7101806D08;
    u64 r0 = Fn__ZnwmPKcPv(0x1D8, G_71013B3A56, 0x0);
    Fn_71006BC678(r0);
    self->mUnk08 = r0;
    u64 r2 = Fn_71006BBD38(a2, G_71013B6ED2, G_71018820F0, G_71013D5728, 0x3, 0x1);
    self->mUnk10 = r2;
    self->mUnk18 = 0x0;
    self->mUnk7C = 0x0;
    self->mUnkE0 = 0x0;
    u64 r3 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
    Fn_71006BBAA4(r3);
    self->mUnkE8 = r3;
    u64 r5 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    Fn_71006BBA1C(r5);
    u64 v0 = self->mUnk08;
    At<u64>(self, 0xFC) = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = r5;
    self->mUnkF8 = 0x9;
    At<u64>(self, 0x104) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x10C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x114) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk11C = 0xFFFFFFFF;
    return Fn_71006BBBE8(v0, a1);
}
