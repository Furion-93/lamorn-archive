// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017750A8[] __asm__("g_71017750A8");
extern u8 G_71017C2240[] __asm__("g_71017C2240");
void Fn_InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF1DDF0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100F1DDF0(ObjF1DDF0* self, u64 a1) __asm__("Fn_7100F1DDF0");

// 0x7100F1DDF0
void Fn_7100F1DDF0(ObjF1DDF0* self, u64 a1) {
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x10) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017750A8;
    At<u64>((void*)r0, 0x8) = 0x0;
    Fn_InitResourceListA((u8*)r0 + 0x8, 0x20);
    At<void*>((void*)r0, 0x0) = G_71017C2240;
    At<u64>((void*)r0, 0x10) = 0x100000001;
    At<u64>((void*)r0, 0x18) = a1;
    self->mUnk00 = r0;
    self->mUnk08 = a1;
}
