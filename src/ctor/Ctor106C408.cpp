// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E37B8[] __asm__("g_71017E37B8");
extern u8 G_71017E3850[] __asm__("g_71017E3850");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710106C524(void*, void*) __asm__("Fn_710106C524");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj106C408 {
    u8 mData[1];
};

struct Ret106C408 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret106C408 Init106C408(Obj106C408* self);

// 0x710106C408
Ret106C408 Init106C408(Obj106C408* self) {
    Ret106C408 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x118, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017E3850;
    At<void*>((void*)r0, 0x10) = G_71017E37B8;
    Fn_memset((u8*)r0 + 0x18, 0x0, 0x100);
    Fn_710106C524(self, (u8*)r0 + 0x10);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        u64 r3 = ((u64 (*)(void*))v1)(G_7101825338);  // cold
        m6 = r3;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u32 m8;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v3 = At<u64>((void*)v2, 0x8);  // warm 1
        ((void (*)(u64, u64))v3)(r0, v3);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
