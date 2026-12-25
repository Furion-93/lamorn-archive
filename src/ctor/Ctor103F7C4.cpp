// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DF598[] __asm__("g_71017DF598");
extern u8 G_71017DF600[] __asm__("g_71017DF600");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj103F7C4 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
    u8 mUnk11;  // 0x11
    u8 mUnk12;  // 0x12
};

struct Ret103F7C4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret103F7C4 Init103F7C4(Obj103F7C4* self);

// 0x710103F7C4
Ret103F7C4 Init103F7C4(Obj103F7C4* self) {
    Ret103F7C4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017DF600;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u32>((void*)r0, 0x1F) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017DF598;
    u32 v0 = self->mUnk08;
    At<u32>((void*)r0, 0x18) = v0;
    f32 v1 = self->mUnk0C;
    At<f32>((void*)r0, 0x1C) = v1;
    u32 v2 = (u32)self->mUnk10;
    At<u8>((void*)r0, 0x20) = (u8)v2;
    u32 v3 = (u32)self->mUnk11;
    At<u8>((void*)r0, 0x21) = (u8)v3;
    u32 v4 = (u32)self->mUnk12;
    At<u8>((void*)r0, 0x22) = (u8)v4;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v5 = At<u64>(G_7101825338, 0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v6)(G_7101825338, v1);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    ReleaseRef((void*)r0);
    return ret;
}
