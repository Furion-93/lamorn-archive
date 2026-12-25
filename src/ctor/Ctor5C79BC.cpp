// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5C79BC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71005C79BC(Obj5C79BC* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_71005C79BC");

// 0x71005C79BC
u64 Fn_71005C79BC(Obj5C79BC* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m63;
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
        u64 t5 = (u64)(l0 << 2);
        u64 m20;
        u64 m14;
        if (t5 == 0) {
            m20 = v2;
            m14 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m20 = v3;
            m14 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m20);
        u64 t7 = (u64)((s64)t6 >> 2);
        u64 m28;
        if ((s64)t6 >= (s64)0x1ull) {
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 t9 = (u64)(t8 << 2);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t10 = (u64)((u8*)v4) + l1;
                f32 v5 = At<f32>((void*)t10, 0x0);
                u64 t11 = (u64)((u8*)m14) + l1;
                At<f32>((void*)t11, 0x0) = v5;
                if (t9 == (u64)(u64)((u8*)l1 + 0x4)) {
                    break;
                } else {
                    l1 = (u64)(u64)(u8*)l1 + 0x4;
                    continue;
                }
            }
            m28 = t8;
        } else {
            m28 = 0x0;
        }
        u64 m35;
        if ((u64)a2 == 0) {
            m35 = m28;
        } else {
            u64 t12 = (u64)(m28 + (u64)a2);
            u64 t13 = (u64)&((f32*)(m14))[m28];
            u64 l2 = a2;
            u64 l3 = t13;
            for (;;) {
                f32 v6 = At<f32>(a3, 0x0);
                u64 t14 = (u64)(l2 - 0x1ull);
                At<f32>((void*)l3, 0x0) = v6;
                if (l2 != 0x1ull) {
                    u64 nl2 = t14;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m35 = t12;
        }
        u64 v7 = (u64)(s32)self->mUnk00;
        if (!(t7 >= v7)) {
            u64 t15 = (u64)&((f32*)(m14))[m35];
            u64 l4 = t7;
            u64 l5 = t15;
            for (;;) {
                u64 v8 = self->mUnk08;
                u64 t16 = (u64)&((f32*)(v8))[l4];
                f32 v9 = At<f32>((void*)t16, 0x0);
                At<f32>((void*)l5, 0x0) = v9;
                u64 v10 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l4 + 0x1) < v10) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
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
        m63 = r1;
    } else {
        u64 t17 = (u64)((u64)a1 - v2);
        u64 t18 = (u64)((s64)t17 >> 2);
        u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t17 >> 2));
        f32 m44;
        if ((s64)(u64)(t19 + v0) < 0) {
            m44 = f0;
        } else {
            u64 t20 = (u64)&((f32*)(v2))[(u64)a2];
            u64 t21 = (u64)(t20 - 0x4ull);
            f32 m42;
            f32 l6 = f0;
            u64 l7 = v0;
            for (;;) {
                u64 v12 = self->mUnk08;
                u64 t22 = (u64)&((f32*)(v12))[l7];
                f32 v13 = At<f32>((void*)t22, -0x4);
                u64 t23 = (u64)&((f32*)(t21))[l7];
                At<f32>((void*)t23, 0x0) = v13;
                if (t18 != (u64)(u64)((u8*)l7 - 0x1)) {
                    f32 nl6 = v13;
                    u64 nl7 = (u64)(u64)(u8*)l7 - 0x1;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m42 = v13;
                    break;
                }
            }
            m44 = m42;
        }
        if (!((u64)a2 == 0)) {
            u64 t24 = (u64)&((f32*)(v2))[t18];
            f32 l8 = m44;
            u64 l9 = t24;
            u64 l10 = a2;
            for (;;) {
                f32 v14 = At<f32>(a3, 0x0);
                u64 t25 = (u64)(l10 - 0x1ull);
                At<f32>((void*)l9, 0x0) = v14;
                if (l10 != 0x1ull) {
                    f32 nl8 = v14;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                    u64 nl10 = t25;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        m63 = (u64)(u64)self;
    }
    u32 v15 = self->mUnk00;
    u32 t26 = (u32)(v15 + (u32)a2);
    self->mUnk00 = t26;
    return m63;
}
