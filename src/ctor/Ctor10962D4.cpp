// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E7EE8[] __asm__("g_71017E7EE8");
extern u8 G_71017E7F98[] __asm__("g_71017E7F98");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71006465A0(void*, void*) __asm__("Fn_71006465A0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10962D4 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
};

struct Ret10962D4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10962D4 Init10962D4(Obj10962D4* self);

// 0x71010962D4
Ret10962D4 Init10962D4(Obj10962D4* self) {
    Ret10962D4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017E7F98;
    At<void*>((void*)r0, 0x10) = G_71017E7EE8;
    __builtin_memset((u8*)(void*)r0 + 0x20, 0, 0x10);
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x3F80000000000001;
    At<u64>((void*)r0, 0x18) = 0x0;
    Fn_71006465A0((u8*)r0 + 0x18, (u8*)self + 0x8);
    u32 v0 = self->mUnk28;
    At<u32>((void*)r0, 0x38) = v0;
    u32 v1 = self->mUnk2C;
    At<u32>((void*)r0, 0x3C) = v1;
    u32 v2 = self->mUnk30;
    At<u32>((void*)r0, 0x40) = v2;
    f32 v3 = self->mUnk34;
    At<f32>((void*)r0, 0x44) = v3;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v4 = At<u64>(G_7101825338, 0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v5)(G_7101825338);  // cold
        m7 = r2;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)r0, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64))v7)(r0);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
