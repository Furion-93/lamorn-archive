// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjA2E5EC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100A2E5EC(ObjA2E5EC* self, u64 a1) __asm__("Fn_7100A2E5EC");

// 0x7100A2E5EC
u64 Fn_7100A2E5EC(ObjA2E5EC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m27;
    if (v0 >= (u64)a1) {
        m27 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m6;
        u64 m4;
        u64 m5;
        if (t1 == 0) {
            m6 = 0x0;
            m4 = t1;
            m5 = a1;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m6 = r0;
            m4 = r0;
            m5 = y0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m22;
        if ((u32)v2 == 0) {
            m22 = v1;
        } else {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
            u64 l0 = m6;
            u64 l1 = v1;
            for (;;) {
                u32 v3 = At<u32>((void*)l1, 0x0);
                At<u32>((void*)l0, 0x0) = v3;
                u64 v4 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v4;
                u64 v5 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l0, 0x10) = v5;
                At<u64>((void*)l1, 0x8) = 0x0;
                At<void*>((void*)l1, 0x10) = G_7101825338;
                for (;;) {
                    u32 t3 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t4 = (u32)(t3 + 0x1u);
                    u32 t5 = t3;
                    u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t6 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u8*)((u8*)l1 + 0x18) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m19;
            if ((u32)v7 == 0) {
                m19 = v6;
            } else {
                u64 t7 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x18u);
                u64 l2 = m4;
                u64 l3 = m5;
                u64 l4 = v6;
                for (;;) {
                    u64 v8 = At<u64>((void*)l4, 0x10);
                    u32 m12;
                    for (;;) {
                        u32 t8 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t9 = (u32)(t8 - 0x1u);
                        u32 t10 = t8;
                        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t11 != 0) {
                            continue;
                        } else {
                            m12 = t9;
                            break;
                        }
                    }
                    u64 m13;
                    u64 m14;
                    if ((s32)m12 <= (s32)0x0u) {
                        u64 v9 = At<u64>((void*)l4, 0x10);
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m13 = r1;
                        m14 = y1;
                    } else {
                        m13 = l2;
                        m14 = l3;
                    }
                    if ((u8*)((u8*)l4 + 0x18) != (u8*)t7) {
                        u64 nl2 = m13;
                        u64 nl3 = m14;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x18;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnk08;
                m19 = v12;
            }
            m22 = m19;
        }
        u64 r2 = Fn_Free(m22);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m27 = r2;
    }
    return m27;
}
