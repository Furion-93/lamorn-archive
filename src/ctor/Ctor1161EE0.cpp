// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017FB720[] __asm__("g_71017FB720");
extern u8 G_71017FB7C8[] __asm__("g_71017FB7C8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1161EE0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

struct Ret1161EE0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1161EE0 Init1161EE0(Obj1161EE0* self);

// 0x7101161EE0
Ret1161EE0 Init1161EE0(Obj1161EE0* self) {
    Ret1161EE0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u8>((void*)r0, 0x30) = 0x1;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017FB720;
    At<void*>((void*)r0, 0x0) = G_71017FB7C8;
    At<u32>((void*)r0, 0x8) = 0x1;
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<Copy4<8>>((void*)r0, 0x28) = At<Copy4<8>>(self, 0x18);
    u32 v4 = (u32)self->mUnk20;
    At<u8>((void*)r0, 0x30) = (u8)v4;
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
        u64 v5 = At<u64>(G_7101825338, 0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v6)(G_7101825338);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u32 m8;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v7 = At<u64>((void*)r0, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64, u64))v8)(r0, v8);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
