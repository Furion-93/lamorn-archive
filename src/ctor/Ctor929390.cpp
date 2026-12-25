// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710180AEB0[] __asm__("g_710180AEB0");
extern u8 G_710180AEE0[] __asm__("g_710180AEE0");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj929390 {
    u16 mUnk00;  // 0x00
};

struct Ret929390 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret929390 Fn_7100929390(Obj929390* self) __asm__("Fn_7100929390");

// 0x7100929390
Ret929390 Fn_7100929390(Obj929390* self) {
    Ret929390 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_710180AEB0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = G_710180AEE0;
    u32 v0 = (u32)self->mUnk00;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<u16>((void*)r0, 0x18) = (u16)v0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>(G_7101825338, 0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(void*, u64))v2)(G_7101825338, v2);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
