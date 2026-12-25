// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101783D58[] __asm__("g_7101783D58");
extern u8 G_7101783FD8[] __asm__("g_7101783FD8");
extern ENGINE_API u8 G_7101784228[] __asm__("g_7101784228");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_Init70D704(u64) __asm__("_Z10Init70D704P9Obj70D704");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj70D574 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x47];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

struct Ret70D574 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret70D574 Init70D574(Obj70D574* self, u64 a1, u64 a2);

// 0x710070D574
Ret70D574 Init70D574(Obj70D574* self, u64 a1, u64 a2) {
    Ret70D574 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xA8, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_7101783FD8;
    u64 v0 = self->mUnk68;
    u64 v1 = self->mUnk70;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x30) = v1;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = v0;
    At<void*>((void*)r0, 0x10) = (G_7101783D58 + 0x10);
    At<u64>((void*)r0, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x38) = (u32)a2;
    At<u16>((void*)r0, 0x3C) = 0x0;
    At<u32>((void*)r0, 0x3E) = 0xFFFF0000;
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    At<void*>((void*)r0, 0x10) = (G_7101784228 + 0x10);
    u64 v4 = self->mUnk10;
    At<u64>((void*)r0, 0x48) = v4;
    u64 v5 = self->mUnk18;
    At<u64>((void*)r0, 0x50) = v5;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r0, 0x60) = 0x0;
    u32 v6 = (u32)self->mUnk20;
    u32 t16 = (u32)(v6 & 0x1u);
    At<u8>((void*)r0, 0x64) = (u8)t16;
    Fn_memcpy((u8*)r0 + 0x68, (u8*)self + 0x24, 0x40);
    u64 v7 = At<u64>((void*)r0, 0x48);
    Fn_Init70D704(v7);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __asm__ volatile("" ::: "memory");
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m13;
    u32 t22 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t22;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = At<u64>(G_7101825338, 0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        ((void (*)(void*, u64))v9)(G_7101825338, v9);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
