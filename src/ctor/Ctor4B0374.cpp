// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101785C90[] __asm__("g_7101785C90");
extern u64 G_7101823BC0 __asm__("g_7101823BC0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4B0374 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
};

u64 Fn_71004B0374(Obj4B0374* self, u8* a1) __asm__("Fn_71004B0374");

// 0x71004B0374
u64 Fn_71004B0374(Obj4B0374* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    u64 v0 = G_7101823BC0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = (u8*)v0 + 0x10;
    At<u32>((void*)r0, 0x18) = 0x4C414C42;
    At<void*>((void*)r0, 0x0) = (G_7101785C90 + 0x10);
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>(a1, 0x8);
    At<u64>((void*)r0, 0x24) = v2;
    At<u64>((void*)r0, 0x1C) = v1;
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
    if ((s32)m2 <= (s32)0x0u) {
        u64 v3 = At<u64>(G_7101825338, 0);
        At<void*>(frame, 0x8) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x10) = r0;
        u64 v4 = At<u64>((void*)v3, 0x8);
        ((void (*)(void*))v4)(G_7101825338);
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(frame, 0x10);
        m10 = v5;
        m8 = v6;
    } else {
        m10 = (u64)(u64)(u8*)r0 + 0x10;
        m8 = r0;
    }
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = m10;
    At<u64>(frame, 0x28) = m8;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 + 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m15;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 - 0x1u);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        } else {
            m15 = t13;
            break;
        }
    }
    if ((s32)m15 <= (s32)0x0u) {
        u64 v7 = At<u64>((void*)m8, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(m8);
    }
    u64 v9 = self->mUnk28;
    u64 r3 = Fn_710004E470(v9, (u8*)self + 0x38, (frame + 0x18));
    u64 v10 = At<u64>(frame, 0x28);
    u32 m23;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 - 0x1u);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        } else {
            m23 = t17;
            break;
        }
    }
    u64 m28;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v11 = At<u64>(frame, 0x28);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u64 r4 = ((u64 (*)(u64))v13)(v11);
        m28 = r4;
    } else {
        m28 = r3;
    }
    return m28;
}
