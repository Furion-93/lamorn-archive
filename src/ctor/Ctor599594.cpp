// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017855F0[] __asm__("g_71017855F0");
extern u8 G_7101785620[] __asm__("g_7101785620");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj599594 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Ret599594 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret599594 Fn_7100599594(Obj599594* self) __asm__("Fn_7100599594");

// 0x7100599594
Ret599594 Fn_7100599594(Obj599594* self) {
    Ret599594 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017855F0;
    At<u32>((void*)r0, 0x18) = 0x4C414C42;
    At<void*>((void*)r0, 0x10) = G_7101785620;
    u32 v0 = self->mUnk00;
    At<u32>((void*)r0, 0x20) = v0;
    u64 v1 = (u64)(s32)self->mUnk04;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u32>((void*)r0, 0x24) = (u32)v1;
    u32 v2 = self->mUnk00;
    u32 v3 = self->mUnk04;
    u32 t0 = (u32)(v2 | v3);
    if (!(t0 == 0)) {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0x0;
            m6 = v0;
        } else {
            u64 t1 = (u64)(v1 << 4);
            u64 r1 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v4 = At<u32>((void*)r0, 0x20);
            m4 = r1;
            m6 = v4;
        }
        At<u64>((void*)r0, 0x28) = m4;
        if (!(m6 == 0)) {
            u64 v5 = self->mUnk08;
            u64 t2 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t2;
            u64 l2 = v5;
            for (;;) {
                u64 v6 = At<u64>((void*)l2, 0x0);
                u64 v7 = At<u64>((void*)l2, 0x8);
                u64 t3 = (u64)(l1 - 0x1ull);
                At<u64>((void*)l0, 0x0) = v6;
                At<u64>((void*)l0, 0x8) = v7;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t3;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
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
    u32 m22;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m22 = t9;
            break;
        }
    }
    if ((s32)m22 <= (s32)0x0u) {
        u64 v8 = At<u64>(G_7101825338, 0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(void*, u64))v9)(G_7101825338, v9);
        return ret;
    } else {
        return ret;
    }
}
