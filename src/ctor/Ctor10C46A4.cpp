// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017EBF60[] __asm__("g_71017EBF60");
extern u8 G_71017EC020[] __asm__("g_71017EC020");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10C46A4 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
};

struct Ret10C46A4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10C46A4 Init10C46A4(Obj10C46A4* self);

// 0x71010C46A4
Ret10C46A4 Init10C46A4(Obj10C46A4* self) {
    Ret10C46A4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017EC020;
    At<u8>((void*)r0, 0x1A) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017EBF60;
    At<u16>((void*)r0, 0x18) = 0x101;
    u32 v0 = (u32)self->mUnk08;
    At<u8>((void*)r0, 0x18) = (u8)v0;
    u32 v1 = (u32)self->mUnk09;
    At<u8>((void*)r0, 0x19) = (u8)v1;
    u32 v2 = (u32)self->mUnk0A;
    At<u8>((void*)r0, 0x1A) = (u8)v2;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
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
        u64 v5 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
        ((void (*)(u64, u64))v6)(r0, v6);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
