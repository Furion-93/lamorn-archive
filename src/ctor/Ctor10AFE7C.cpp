// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017EA570[] __asm__("g_71017EA570");
extern u8 G_71017EA608[] __asm__("g_71017EA608");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10AFE7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

struct Ret10AFE7C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10AFE7C Init10AFE7C(Obj10AFE7C* self);

// 0x71010AFE7C
Ret10AFE7C Init10AFE7C(Obj10AFE7C* self) {
    Ret10AFE7C ret;
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017EA608;
    At<u8>((void*)r0, 0x30) = 0x0;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017EA570;
    u32 v0 = self->mUnk10;
    u64 v1 = self->mUnk08;
    At<u64>((void*)r0, 0x18) = v1;
    At<u32>((void*)r0, 0x20) = v0;
    f32 v2 = self->mUnk14;
    At<f32>((void*)r0, 0x24) = v2;
    f32 v3 = self->mUnk18;
    At<f32>((void*)r0, 0x28) = v3;
    u32 v4 = self->mUnk1C;
    At<u32>((void*)r0, 0x2C) = v4;
    u32 v5 = (u32)self->mUnk20;
    At<u8>((void*)r0, 0x30) = (u8)v5;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v6 = At<u64>(G_7101825338, 0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v7)(G_7101825338, v3);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)r0, 0x0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        ((void (*)(u64, u64))v9)(r0, v9);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
