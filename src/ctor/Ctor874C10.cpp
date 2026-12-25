// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710180C4A0[] __asm__("g_710180C4A0");
u64 Fn_7100EFBEA8(void*, void*, void*, void*) __asm__("Fn_7100EFBEA8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj874C10 {
    u8 mData[1];
};

struct Ret874C10 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret874C10 Init874C10(Obj874C10* self, u8* a1, u8* a2);

// 0x7100874C10
Ret874C10 Init874C10(Obj874C10* self, u8* a1, u8* a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Ret874C10 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xF0, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_710180C4A0;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(loc10, 0x0) = v0;
    At<u64>(loc10, 0x8) = v1;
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
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    At<u64>(loc0, 0x0) = v2;
    At<u64>(loc0, 0x8) = v3;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 r1 = Fn_7100EFBEA8((u8*)r0 + 0x10, self, (loc10 + 0x0), (loc0 + 0x0));
    u64 v4 = At<u64>(loc0, 0x8);
    u32 m5;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m5 = t9;
            break;
        }
    }
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v5 = At<u64>(loc0, 0x8);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        u64 r2 = ((u64 (*)(u64))v7)(v5);
        m6 = r2;
    } else {
        m6 = r1;
    }
    u64 v8 = At<u64>(loc10, 0x8);
    u32 m9;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 - 0x1u);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        } else {
            m9 = t13;
            break;
        }
    }
    u64 m10;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v9 = At<u64>(loc10, 0x8);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        u64 r3 = ((u64 (*)(u64))v11)(v9);
        m10 = r3;
    } else {
        m10 = m6;
    }
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    return ret;
}
