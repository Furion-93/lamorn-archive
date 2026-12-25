// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101817D18[] __asm__("g_7101817D18");
extern u8 G_7101817DC0[] __asm__("g_7101817DC0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71011CE968(void*, void*) __asm__("Fn_71011CE968");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12E85A0 {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
};

struct Ret12E85A0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12E85A0 Init12E85A0(Obj12E85A0* self);

// 0x71012E85A0
Ret12E85A0 Init12E85A0(Obj12E85A0* self) {
    Ret12E85A0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_7101817DC0;
    At<void*>((void*)r0, 0x10) = G_7101817D18;
    u64 v0 = At<u64>(G_71013CB294, 0);
    At<u64>((void*)r0, 0x18) = v0;
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    At<u64>((void*)r0, 0x20) = v1;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    At<u32>((void*)r0, 0x28) = v2;
    At<u32>((void*)r0, 0x2C) = 0x0;
    Fn_71011CE968((u8*)self + 0x8, (u8*)r0 + 0x18);
    f32 v3 = self->mUnk1C;
    At<f32>((void*)r0, 0x2C) = v3;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v4 = At<u64>(G_7101825338, 0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*, f32))v5)(G_7101825338, v3);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    u32 m12;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m12 = t13;
    if ((s32)m12 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)r0, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64, u64))v7)(r0, v7);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
