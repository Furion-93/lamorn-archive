// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C3DA0[] __asm__("g_71017C3DA0");
extern u8 G_71017DF6C8[] __asm__("g_71017DF6C8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8F3CF4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Fn_71008F3CF4(Obj8F3CF4* self, u64 a1, u32 a2) __asm__("Fn_71008F3CF4");

// 0x71008F3CF4
u64 Fn_71008F3CF4(Obj8F3CF4* self, u64 a1, u32 a2) {
    alignas(8) u8 loc8[0x58];
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x18) = (u32)a2;
    At<void*>((void*)r0, 0x0) = G_71017C3DA0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = G_71017DF6C8;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        ((void (*)(void*))v1)(G_7101825338);  // cold
    }
    u32 v2 = self->mUnk18;
    At<u32>(loc8, 0x0) = (u32)a1;
    At<u32>(loc8, 0x4) = v2;
    At<u32>(loc8, 0x8) = (u32)a1;
    At<u8>(loc8, 0x3C) = 0x0;
    At<u64>(loc8, 0x40) = 0x7396F550;
    At<void*>(loc8, 0x48) = (u8*)r0 + 0x10;
    At<u64>(loc8, 0x50) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x90);
    u64 v5 = At<u64>((void*)v4, 0x3FF0);
    u64 v6 = At<u64>((void*)v4, 0x3FF8);
    u64 v7 = At<u64>((void*)v4, 0x4000);
    u64 t12 = (u64)(v5 + (u64)((s64)v7 >> 1));
    u64 m8;
    if ((((u32)v7 >> 0) & 1) == 0) {
        m8 = v6;
    } else {
        u64 v8 = At<u64>((void*)t12, 0x0);
        u64 t13 = (u64)((u8*)v8) + v6;
        u64 v9 = At<u64>((void*)t13, 0x0);
        m8 = v9;
    }
    u64 r2 = ((u64 (*)(u64, void*))m8)(t12, (loc8 + 0x0));
    u64 v10 = At<u64>(loc8, 0x50);
    u32 m11;
    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t15;
    u64 m16;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v11 = At<u64>(loc8, 0x50);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        u64 r3 = ((u64 (*)(u64))v13)(v11);  // warm 1
        m16 = r3;  // warm 1
    } else {
        m16 = r2;
    }
    u32 m18;
    u32 t19 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m18 = t19;
    u64 m24;
    if ((s32)m18 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        u64 r4 = ((u64 (*)(u64))v15)(r0);  // warm 1
        m24 = r4;  // warm 1
    } else {
        m24 = m16;
    }
    return m24;
}
