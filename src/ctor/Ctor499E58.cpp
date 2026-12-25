// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017D1368[] __asm__("g_71017D1368");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F72A8[] __asm__("g_71017F72A8");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern u8 G_71018174D8[] __asm__("g_71018174D8");
extern u8 G_710181CB38[] __asm__("g_710181CB38");
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_Init49A078(void*) __asm__("_Z10Init49A078P9Obj49A078");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj499E58 {
    u8 mData[1];
};

struct Ret499E58 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret499E58 Init499E58(Obj499E58* self, u8* a1);

// 0x7100499E58
Ret499E58 Init499E58(Obj499E58* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    Ret499E58 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x90, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_710181CB38;
    u64 v2 = At<u64>((void*)r0, 0x8);
    u32 v3 = (u32)At<u8>((void*)v2, 0x1C);
    u32 v4 = (u32)At<u8>((void*)v2, 0x1D);
    u32 v5 = (u32)At<u8>((void*)v2, 0x1E);
    At<u32>(frame, 0xC) = v3;
    At<void*>((void*)r0, 0x18) = G_71017E3790;
    At<u64>((void*)r0, 0x20) = v0;
    At<u64>((void*)r0, 0x28) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x18) = G_71018174D8;
    At<u32>((void*)r0, 0x30) = 0x0;
    At<u8>((void*)r0, 0x34) = 0x0;
    At<u32>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x58) = 0x0;
    At<void*>((void*)r0, 0x60) = (u8*)r0 + 0x40;
    u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r1, 0x0) = G_71017D1368;
    At<u32>((void*)r1, 0x8) = 0x1;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r1, 0x10) = G_71017E3790;
    At<u64>((void*)r1, 0x18) = 0x0;
    At<void*>((void*)r1, 0x20) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r1, 0x10) = G_71017F77B8;
    u32 m11;
    u32 t21 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t21;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v6 = At<u64>(G_7101825338, 0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(void*))v7)(G_7101825338);  // cold
    }
    At<void*>((void*)r1, 0x10) = G_71017F72A8;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    At<u64>((void*)r1, 0x38) = 0x0;
    At<u64>((void*)r0, 0x7C) = 0xFFFFFFFF00000000;
    u32 v8 = At<u32>(frame, 0xC);
    At<void*>((void*)r0, 0x68) = (u8*)r1 + 0x10;
    At<u64>((void*)r0, 0x70) = r1;
    At<u8>((void*)r0, 0x84) = (u8)v8;
    At<u8>((void*)r0, 0x85) = (u8)v4;
    At<u8>((void*)r0, 0x86) = (u8)v5;
    Fn_Init49A078((u8*)r0 + 0x18);
    At<u8>((void*)r0, 0x88) = 0x0;
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m14;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m14 = t25;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)v1, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v1, v10);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
