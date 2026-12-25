// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));

struct Obj71A360 {
    u8 mPad0[0x158];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x8];
    u32 mUnk168;  // 0x168
};

u32 Fn_710071A360(Obj71A360* self, u64 a1, u8* a2) __asm__("Fn_710071A360");

// 0x710071A360
u32 Fn_710071A360(Obj71A360* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk168;
    u64 m33;
    u32 m38;
    u64 m36;
    if (((v0 >> 31) & 1) == 0) {
        u64 v1 = self->mUnk158;
        u64 t0 = (u64)(v1 + ((u64)v0 << 4));
        u64 v2 = At<u64>((void*)t0, 0x0);
        u64 v3 = At<u64>((void*)t0, 0x8);
        At<u64>(frame, 0x8) = v3;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m15;
        u64 m13;
        if (v2 == 0) {
            m15 = 0x0;
            m13 = 0x0;
        } else {
            u64 v4 = At<u64>((void*)v2, 0x0);
            u32 v5 = At<u32>(a2, 0x18);
            u64 v6 = At<u64>((void*)v4, 0x88);
            u64 r0 = ((u64 (*)(u64, u64, u64))v6)(v2, a1, (u64)v5);
            m15 = 0x1;
            m13 = (u64)(u32)r0;
        }
        u64 v7 = At<u64>(frame, 0x8);
        m33 = v7;
        m38 = m15;
        m36 = m13;
    } else {
        for (;;) {
            u32 t5 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t6 = (u32)(t5 + 0x1u);
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            } else {
                break;
            }
        }
        m33 = (u64)(u64)G_7101825338;
        m38 = 0x0;
        m36 = 0x0;
    }
    u32 m47;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)m33 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m33 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            m47 = t10;
            break;
        }
    }
    if ((s32)m47 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)m33, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(m33);
    }
    u32 t13 = (u32)(m38 & (u32)m36);
    return t13;
}
