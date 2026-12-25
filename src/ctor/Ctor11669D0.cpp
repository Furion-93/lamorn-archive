// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017FC140[] __asm__("g_71017FC140");
extern u8 G_71017FC1E8[] __asm__("g_71017FC1E8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11669D0 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
};

struct Ret11669D0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11669D0 Init11669D0(Obj11669D0* self);

// 0x71011669D0
Ret11669D0 Init11669D0(Obj11669D0* self) {
    Ret11669D0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017FC1E8;
    At<void*>((void*)r0, 0x10) = G_71017FC140;
    At<u32>((void*)r0, 0x18) = 0x3A83126F;
    f32 v0 = self->mUnk08;
    At<f32>((void*)r0, 0x18) = v0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v1 = At<u64>(G_7101825338, 0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v2)(G_7101825338, v0);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    ReleaseRef((void*)r0);
    return ret;
}
