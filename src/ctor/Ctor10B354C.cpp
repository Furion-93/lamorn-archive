// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017EAA20[] __asm__("g_71017EAA20");
extern u8 G_71017EAAB8[] __asm__("g_71017EAAB8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10B354C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

struct Ret10B354C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10B354C Init10B354C(Obj10B354C* self);

// 0x71010B354C
Ret10B354C Init10B354C(Obj10B354C* self) {
    Ret10B354C ret;
    u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017EAAB8;
    At<void*>((void*)r0, 0x10) = G_71017EAA20;
    __builtin_memset((u8*)(void*)r0 + 0x18, 0, 0x10);
    u32 v0 = self->mUnk10;
    u64 v1 = self->mUnk08;
    At<u64>((void*)r0, 0x18) = v1;
    At<u32>((void*)r0, 0x20) = v0;
    u32 v2 = self->mUnk14;
    At<u32>((void*)r0, 0x24) = v2;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __asm__ volatile("" ::: "memory");
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v3 = At<u64>(G_7101825338, 0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v4)(G_7101825338);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u32 m8;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v5 = At<u64>((void*)r0, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64, u64))v6)(r0, v6);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
