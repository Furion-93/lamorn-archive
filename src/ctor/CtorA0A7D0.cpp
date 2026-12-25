// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710180ABA0[] __asm__("g_710180ABA0");
extern u8 G_710180ABD0[] __asm__("g_710180ABD0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjA0A7D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct RetA0A7D0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetA0A7D0 Fn_7100A0A7D0(ObjA0A7D0* self) __asm__("Fn_7100A0A7D0");

// 0x7100A0A7D0
RetA0A7D0 Fn_7100A0A7D0(ObjA0A7D0* self) {
    alignas(16) u8 frame[0x30];
    RetA0A7D0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = G_710180ABD0;
    At<void*>((void*)r0, 0x0) = G_710180ABA0;
    At<u32>((void*)r0, 0x18) = 0x4B534154;
    u64 v0 = self->mUnk00;
    At<u64>((void*)r0, 0x20) = v0;
    u64 v1 = self->mUnk08;
    At<u64>((void*)r0, 0x28) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m4;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m4 = t9;
            break;
        }
    }
    u64 m12;
    u64 m10;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v2 = At<u64>(G_7101825338, 0);
        At<void*>(frame, 0x0) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x8) = r0;
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((void (*)(void*))v3)(G_7101825338);
        u64 v4 = At<u64>(frame, 0x0);
        u64 v5 = At<u64>(frame, 0x8);
        m12 = v4;
        m10 = v5;
    } else {
        m12 = (u64)(u64)(u8*)r0 + 0x10;
        m10 = r0;
    }
    ret.mUnk08 = m12;
    ret.mUnk10 = m10;
    ret.mUnk00 = 0x2;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 + 0x1u);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m17;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 - 0x1u);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        } else {
            m17 = t17;
            break;
        }
    }
    if ((s32)m17 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)m10, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        ((void (*)(u64, u64))v7)(m10, v7);
        return ret;
    } else {
        return ret;
    }
}
