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
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj647C48 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init647C48(Obj647C48* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100647C48
u64 Init647C48(Obj647C48* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m62;
    if ((u64)((u64)v0 + 0x1) > v1) {
        At<u64>(frame, 0x8) = v2;
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 4);
        At<u64>(frame, 0x0) = l0;
        u64 m4;
        u64 m3;
        u64 m1;
        u64 m2;
        if (t4 == 0) {
            u64 v3 = At<u64>(frame, 0x8);
            m4 = v3;
            m3 = 0x0;
            m1 = t4;
            m2 = a1;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v4 = self->mUnk08;
            m4 = v4;
            m3 = r0;
            m1 = r0;
            m2 = y0;
        }
        u64 t5 = (u64)((u64)a1 - m4);
        u64 t6 = (u64)((s64)t5 >> 4);
        u64 m10;
        if ((s64)t5 < (s64)0x1ull) {
            m10 = 0x0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)0x1ull) ? t6 : 0x0ull + 1);
            u64 l1 = 0x0;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 t8 = (u64)(m3 + (l1 << 4));
                u64 t9 = (u64)(v5 + (l1 << 4));
                u64 v6 = At<u64>((void*)t9, 0x0);
                At<u64>((void*)t8, 0x0) = v6;
                u64 v7 = At<u64>((void*)t9, 0x8);
                At<u64>((void*)t8, 0x8) = v7;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l1 + 0x1) != t7) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m10 = t7;
        }
        u64 v8 = At<u64>(a2, 0x0);
        u64 t14 = (u64)(m3 + (m10 << 4));
        At<u64>((void*)t14, 0x0) = v8;
        u64 v9 = At<u64>(a2, 0x8);
        At<u64>((void*)t14, 0x8) = v9;
        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v10 = self->mUnk00;
        u32 m18;
        u64 m22;
        if (t6 >= (u64)(s32)v10) {
            u64 t19 = (u64)(s32)v10;
            m18 = v10;
            m22 = t19;
        } else {
            u32 m15;
            u64 l2 = t6;
            u64 l3 = m10;
            for (;;) {
                u64 v11 = self->mUnk08;
                u64 t20 = (u64)(m3 + ((u64)((u64)l3 + 0x1) << 4));
                u64 t21 = (u64)(v11 + (l2 << 4));
                u64 v12 = At<u64>((void*)t21, 0x0);
                At<u64>((void*)t20, 0x0) = v12;
                u64 v13 = At<u64>((void*)t21, 0x8);
                At<u64>((void*)t20, 0x8) = v13;
                __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v14 = self->mUnk00;
                if ((u64)((u64)l2 + 0x1) < (u64)(s32)v14) {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = v14;
                    break;
                }
            }
            u64 t26 = (u64)(s32)m15;
            m18 = m15;
            m22 = t26;
        }
        u64 v15 = At<u64>(frame, 0x8);
        if (!(m18 == 0)) {
            u64 t27 = (u64)(v15 + (m22 << 4));
            u64 l4 = m1;
            u64 l5 = m2;
            u64 l6 = v15;
            for (;;) {
                u64 v16 = At<u64>((void*)l6, 0x8);
                u32 m23;
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m23 = t29;
                u64 m25;
                u64 m26;
                if ((s32)m23 <= (s32)0x0u) {
                    u64 v17 = At<u64>((void*)l6, 0x8);
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v19)(v17);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m25 = r1;
                    m26 = y1;
                } else {
                    m25 = l4;
                    m26 = l5;
                }
                if ((u64)((u64)l6 + 0x10) != t27) {
                    u64 nl4 = m25;
                    u64 nl5 = m26;
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v20 = self->mUnk08;
        u64 r2 = Fn_Free(v20);
        u64 v21 = At<u64>(frame, 0x0);
        self->mUnk08 = m3;
        self->mUnk04 = (u32)v21;
        m62 = r2;
    } else {
        u64 t32 = (u64)((u64)a1 - v2);
        u64 t33 = (u64)((s64)t32 >> 4);
        u64 t34 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t32 >> 4));
        u64 t35 = (u64)(v2 + (t33 << 4));
        u64 t36 = (u64)(t34 + v0);
        u64 m53;
        if ((s64)(u64)(t34 + v0) < 0) {
            m53 = (u64)(u64)self;
        } else {
            u64 t37 = (u64)(t35 + 0x10ull);
            u64 m47;
            f32 l7 = f0;
            f32 l8 = f1;
            f32 l9 = f2;
            f32 l10 = f3;
            f32 l11 = f4;
            f32 l12 = f5;
            f32 l13 = f6;
            f32 l14 = f7;
            u64 l15 = (u64)(u64)self;
            u64 l16 = a1;
            u64 l17 = (u64)(u64)a2;
            u64 l18 = t36;
            u64 l19 = a3;
            u64 l20 = a4;
            u64 l21 = a5;
            u64 l22 = a6;
            u64 l23 = a7;
            for (;;) {
                u64 v22 = self->mUnk08;
                u64 t38 = (u64)(l18 + t33);
                u64 t39 = (u64)(t37 + (l18 << 4));
                u64 t40 = (u64)(v22 + (t38 << 4));
                u64 v23 = At<u64>((void*)t40, 0x0);
                At<u64>((void*)t39, 0x0) = v23;
                u64 v24 = At<u64>((void*)t40, 0x8);
                At<u64>((void*)t39, 0x8) = v24;
                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t45 = (u64)(t35 + (l18 << 4));
                u64 v25 = At<u64>((void*)t45, 0x8);
                u32 m35;
                u32 t47 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m35 = t47;
                u64 m41;
                u64 m42;
                if ((s32)m35 <= (s32)0x0u) {
                    u64 v26 = At<u64>((void*)t45, 0x8);
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    Pair2 p3 = ((Pair2 (*)(u64))v28)(v26);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m41 = r3;
                    m42 = y3;
                } else {
                    m41 = l15;
                    m42 = l16;
                }
                if ((s64)l18 > (s64)0x0ull) {
                    u64 nl15 = m41;
                    u64 nl16 = m42;
                    u64 nl18 = (u64)((u64)l18 - 0x1);
                    l15 = nl15;
                    l16 = nl16;
                    l18 = nl18;
                    continue;
                } else {
                    m47 = m41;
                    break;
                }
            }
            m53 = m47;
        }
        u64 v29 = At<u64>(a2, 0x0);
        At<u64>((void*)t35, 0x0) = v29;
        u64 v30 = At<u64>(a2, 0x8);
        At<u64>((void*)t35, 0x8) = v30;
        __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m62 = m53;
    }
    u32 v31 = self->mUnk00;
    u32 t54 = (u32)(v31 + 0x1u);
    self->mUnk00 = t54;
    return m62;
}
