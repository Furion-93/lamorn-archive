// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F4E20[] __asm__("g_71017F4E20");
extern u8 G_71017F4EE0[] __asm__("g_71017F4EE0");
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710112A290(void*, void*) __asm__("Fn_710112A290");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj112A164 {
    u8 mData[1];
};

struct Ret112A164 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret112A164 Init112A164(Obj112A164* self);

// 0x710112A164
Ret112A164 Init112A164(Obj112A164* self) {
    Ret112A164 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017F4EE0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = G_71017F4E20;
    At<void*>((void*)r0, 0x18) = G_71013A57F2;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u32>((void*)r0, 0x40) = 0x3F800000;
    Fn_710112A290(self, (u8*)r0 + 0x10);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __asm__ volatile("" ::: "memory");
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v1)(G_7101825338);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    u32 m12;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m12 = t13;
    if ((s32)m12 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)r0, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64, u64))v3)(r0, v3);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
