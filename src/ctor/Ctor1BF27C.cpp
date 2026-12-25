// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101785690[] __asm__("g_7101785690");
extern ENGINE_API u8 G_71017856C0[] __asm__("g_71017856C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1BF27C {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
};

u64 Fn_71001BF27C(Obj1BF27C* self, f32 f0) __asm__("Fn_71001BF27C");

// 0x71001BF27C
u64 Fn_71001BF27C(Obj1BF27C* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<u32>((void*)r0, 0x18) = 0x4C535344;
    At<f32>((void*)r0, 0x1C) = f0;
    At<void*>((void*)r0, 0x0) = (G_7101785690 + 0x10);
    At<void*>((void*)r0, 0x10) = (G_71017856C0 + 0x10);
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m2 = t5;
            break;
        }
    }
    u64 m10;
    u64 m8;
    u64 m11;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);
        At<void*>(frame, 0x8) = (u8*)r0 + 0x8;
        At<u64>(frame, 0x10) = r0;
        u64 v1 = At<u64>((void*)v0, 0x8);
        At<void*>(frame, 0x0) = (u8*)r0 + 0x10;
        ((void (*)(void*))v1)(G_7101825338);
        u64 v2 = At<u64>(frame, 0x0);
        u64 v3 = At<u64>(frame, 0x8);
        u64 v4 = At<u64>(frame, 0x10);
        m10 = v2;
        m8 = v4;
        m11 = v3;
    } else {
        m10 = (u64)(u64)(u8*)r0 + 0x10;
        m8 = r0;
        m11 = (u64)(u64)(u8*)r0 + 0x8;
    }
    At<u64>(frame, 0x20) = m10;
    At<u64>(frame, 0x28) = m8;
    At<u32>(frame, 0x18) = 0x6;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)m11), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 + 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m11), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m15;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)m11), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 - 0x1u);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m11), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        } else {
            m15 = t13;
            break;
        }
    }
    if ((s32)m15 <= (s32)0x0u) {
        u64 v5 = At<u64>((void*)m8, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        ((void (*)(u64))v6)(m8);
    }
    u64 v7 = self->mUnk28;
    u64 r3 = Fn_710004E470(v7, (u8*)self + 0x38, (frame + 0x18));
    u64 v8 = At<u64>(frame, 0x28);
    u32 m23;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 - 0x1u);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        } else {
            m23 = t17;
            break;
        }
    }
    u64 m28;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v9 = At<u64>(frame, 0x28);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        u64 r4 = ((u64 (*)(u64))v11)(v9);
        m28 = r4;
    } else {
        m28 = r3;
    }
    return m28;
}
