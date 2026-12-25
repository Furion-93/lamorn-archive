// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F66E0[] __asm__("g_71017F66E0");
extern u8 G_71017F6790[] __asm__("g_71017F6790");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1136E1C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

struct Ret1136E1C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1136E1C Init1136E1C(Obj1136E1C* self);

// 0x7101136E1C
Ret1136E1C Init1136E1C(Obj1136E1C* self) {
    Ret1136E1C ret;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x38) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017F6790;
    At<void*>((void*)r0, 0x10) = G_71017F66E0;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk10;
    At<u32>((void*)r0, 0x20) = v1;
    At<u64>((void*)r0, 0x18) = v0;
    u32 v2 = self->mUnk1C;
    u64 v3 = At<u64>(self, 0x14);
    At<u64>((void*)r0, 0x24) = v3;
    At<u32>((void*)r0, 0x2C) = v2;
    u32 v4 = self->mUnk28;
    u64 v5 = self->mUnk20;
    At<u64>((void*)r0, 0x30) = v5;
    At<u32>((void*)r0, 0x38) = v4;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v6 = At<u64>(G_7101825338, 0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v7)(G_7101825338);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u32 m8;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
        ((void (*)(u64, u64))v9)(r0, v9);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
