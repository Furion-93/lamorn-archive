// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj461C50 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100461C50(Obj461C50* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100461C50");

// 0x7100461C50
u64 Fn_7100461C50(Obj461C50* self, u64 a1, u64 a2, u8* a3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m55;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 m20;
        u64 m14;
        if (l0 == 0) {
            m20 = v2;
            m14 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(l0, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m20 = v3;
            m14 = r0;
        }
        u64 t5 = (u64)((u64)a1 - m20);
        u64 m24;
        if ((s64)t5 < (s64)0x1ull) {
            m24 = 0x0;
        } else {
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t6 = (u64)((u8*)v4) + l1;
                u32 v5 = (u32)At<u8>((void*)t6, 0x0);
                u64 t7 = (u64)((u8*)m14) + l1;
                At<u8>((void*)t7, 0x0) = (u8)v5;
                if (t5 != (u64)(u64)((u8*)l1 + 0x1)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
            m24 = t5;
        }
        u64 m31;
        if ((u64)a2 == 0) {
            m31 = m24;
        } else {
            u64 t8 = (u64)(m24 + (u64)a2);
            u64 t9 = (u64)(m14 + m24);
            u64 l2 = a2;
            u64 l3 = t9;
            for (;;) {
                u32 v6 = (u32)At<u8>(a3, 0x0);
                u64 t10 = (u64)(l2 - 0x1ull);
                At<u8>((void*)l3, 0x0) = (u8)v6;
                if (l2 != 0x1ull) {
                    u64 nl2 = t10;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m31 = t8;
        }
        u64 v7 = (u64)(s32)self->mUnk00;
        if (!(t5 >= v7)) {
            u64 t11 = (u64)(m14 + m31);
            u64 l4 = t5;
            u64 l5 = t11;
            for (;;) {
                u64 v8 = self->mUnk08;
                u64 t12 = (u64)((u8*)v8) + l4;
                u32 v9 = (u32)At<u8>((void*)t12, 0x0);
                At<u8>((void*)l5, 0x0) = (u8)v9;
                u64 v10 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l4 + 0x1) < v10) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v11 = self->mUnk08;
        u64 r1 = Fn_Free(v11);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m55 = r1;
    } else {
        u64 t13 = (u64)((u64)a1 - v2);
        u64 t14 = (u64)(~t13);
        if (!((s64)(u64)(t14 + v0) < 0)) {
            u64 t15 = (u64)((u64)a2 + v2);
            u64 t16 = (u64)(t15 - 0x1ull);
            u64 l6 = v0;
            for (;;) {
                u64 v12 = self->mUnk08;
                u64 t17 = (u64)(v12 + l6);
                u32 v13 = (u32)At<u8>((void*)t17, -0x1);
                u64 t18 = (u64)((u8*)t16) + l6;
                At<u8>((void*)t18, 0x0) = (u8)v13;
                if (t13 != (u64)(u64)((u8*)l6 - 0x1)) {
                    l6 = (u64)(u64)(u8*)l6 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 t19 = (u64)(v2 + t13);
            u64 l7 = t19;
            u64 l8 = a2;
            for (;;) {
                u32 v14 = (u32)At<u8>(a3, 0x0);
                u64 t20 = (u64)(l8 - 0x1ull);
                At<u8>((void*)l7, 0x0) = (u8)v14;
                if (l8 != 0x1ull) {
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                    u64 nl8 = t20;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        m55 = (u64)(u64)self;
    }
    u32 v15 = self->mUnk00;
    u32 t21 = (u32)(v15 + (u32)a2);
    self->mUnk00 = t21;
    return m55;
}
