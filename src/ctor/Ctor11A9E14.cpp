// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101803298[] __asm__("g_7101803298");
extern u8 G_7101803358[] __asm__("g_7101803358");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11A9E14 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
};

struct Ret11A9E14 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11A9E14 Init11A9E14(Obj11A9E14* self);

// 0x71011A9E14
Ret11A9E14 Init11A9E14(Obj11A9E14* self) {
    Ret11A9E14 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_7101803358;
    At<void*>((void*)r0, 0x10) = G_7101803298;
    At<u32>((void*)r0, 0x18) = 0x3F7FF972;
    f32 v0 = self->mUnk08;
    At<f32>((void*)r0, 0x18) = v0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __asm__ volatile("" ::: "memory");
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v1 = At<u64>(G_7101825338, 0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v2)(G_7101825338);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v4 = At<u64>((void*)v3, 0x8);  // warm 1
        ((void (*)(u64))v4)(r0);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
