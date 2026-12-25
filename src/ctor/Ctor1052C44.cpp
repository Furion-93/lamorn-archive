// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E10C0[] __asm__("g_71017E10C0");
extern u8 G_71017E1128[] __asm__("g_71017E1128");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1052C44 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mUnk1A;  // 0x1A
};

struct Ret1052C44 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1052C44 Init1052C44(Obj1052C44* self);

// 0x7101052C44
Ret1052C44 Init1052C44(Obj1052C44* self) {
    Ret1052C44 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<u32>((void*)r0, 0x27) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017E10C0;
    At<void*>((void*)r0, 0x0) = G_71017E1128;
    f32 v0 = self->mUnk08;
    At<f32>((void*)r0, 0x18) = v0;
    f32 v1 = self->mUnk0C;
    At<f32>((void*)r0, 0x1C) = v1;
    f32 v2 = self->mUnk10;
    At<f32>((void*)r0, 0x20) = v2;
    f32 v3 = self->mUnk14;
    At<f32>((void*)r0, 0x24) = v3;
    u32 v4 = (u32)self->mUnk18;
    At<u8>((void*)r0, 0x28) = (u8)v4;
    u32 v5 = (u32)self->mUnk19;
    At<u8>((void*)r0, 0x29) = (u8)v5;
    u32 v6 = (u32)self->mUnk1A;
    At<u8>((void*)r0, 0x2A) = (u8)v6;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v7 = At<u64>(G_7101825338, 0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v8)(G_7101825338);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        ((void (*)(u64))v10)(r0);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
