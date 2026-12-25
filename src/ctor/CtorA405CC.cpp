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

struct ObjA405CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100A405CC(ObjA405CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100A405CC");

// 0x7100A405CC
u64 Fn_7100A405CC(ObjA405CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m79;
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
        u64 t5 = (u64)(l0 + (l0 << 1));
        u64 t6 = (u64)(t5 << 3);
        u64 m4;
        u64 m3;
        u64 m1;
        u64 m2;
        if (t6 == 0) {
            m4 = v2;
            m3 = 0x0;
            m1 = t6;
            m2 = a1;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v3 = self->mUnk08;
            m4 = v3;
            m3 = r0;
            m1 = r0;
            m2 = y0;
        }
        u64 t7 = (u64)((u64)a1 - m4);
        u64 t8 = (u64)(((__int128)(s64)t7 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t9 = (u64)((s64)t8 >> 2);
        u64 t10 = (u64)(t9 + (t8 >> 63));
        u64 m11;
        if ((s64)t7 < (s64)0x1ull) {
            m11 = 0x0;
        } else {
            u64 t11 = (u64)(((s64)t10 > (s64)0x1ull) ? t10 : 0x0ull + 1);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t12 = (u64)(l1 + (l1 << 1));
                u64 t13 = (u64)(m3 + (t12 << 3));
                u64 t14 = (u64)(v4 + (t12 << 3));
                u32 v5 = At<u32>((void*)t14, 0x0);
                At<u32>((void*)t13, 0x0) = v5;
                u64 v6 = At<u64>((void*)t14, 0x8);
                At<u64>((void*)t13, 0x8) = v6;
                u64 v7 = At<u64>((void*)t14, 0x10);
                At<u64>((void*)t13, 0x10) = v7;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l1 + 0x1) != t11) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m11 = t11;
        }
        u64 m19;
        if ((u64)a2 == 0) {
            m19 = m11;
        } else {
            u64 t19 = (u64)(m11 + (u64)a2);
            u64 l2 = a3;
            u64 l3 = m11;
            for (;;) {
                u64 t20 = (u64)(m3 + l3 * 0x18ull);
                u32 v8 = At<u32>((void*)l2, 0x0);
                At<u32>((void*)t20, 0x0) = v8;
                u64 v9 = At<u64>((void*)l2, 0x8);
                At<u64>((void*)t20, 0x8) = v9;
                u64 v10 = At<u64>((void*)l2, 0x10);
                At<u64>((void*)t20, 0x10) = v10;
                __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l3 + 0x1) != t19) {
                    u64 nl2 = (u64)((u64)l2 + 0x18);
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m19 = t19;
        }
        u32 v11 = self->mUnk00;
        u32 m25;
        u64 m26;
        if (t10 >= (u64)(s32)v11) {
            u64 t25 = (u64)(s32)v11;
            m25 = v11;
            m26 = t25;
        } else {
            u32 m22;
            u64 l4 = t10;
            u64 l5 = m19;
            for (;;) {
                u64 v12 = self->mUnk08;
                u64 t26 = (u64)(m3 + l5 * 0x18ull);
                u64 t27 = (u64)(v12 + l4 * 0x18ull);
                u32 v13 = At<u32>((void*)t27, 0x0);
                At<u32>((void*)t26, 0x0) = v13;
                u64 v14 = At<u64>((void*)t27, 0x8);
                At<u64>((void*)t26, 0x8) = v14;
                u64 v15 = At<u64>((void*)t27, 0x10);
                At<u64>((void*)t26, 0x10) = v15;
                __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v16 = self->mUnk00;
                if ((u64)((u64)l4 + 0x1) < (u64)(s32)v16) {
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m22 = v16;
                    break;
                }
            }
            u64 t32 = (u64)(s32)m22;
            m25 = m22;
            m26 = t32;
        }
        if (!(m25 == 0)) {
            u64 t33 = (u64)(v2 + (u64)(s64)(s32)(u32)m26 * (u64)(s64)(s32)0x18u);
            u64 l6 = m1;
            u64 l7 = m2;
            u64 l8 = v2;
            for (;;) {
                u64 v17 = At<u64>((void*)l8, 0x10);
                u32 m29;
                u32 t35 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m29 = t35;
                u64 m30;
                u64 m31;
                if ((s32)m29 <= (s32)0x0u) {
                    u64 v18 = At<u64>((void*)l8, 0x10);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v20)(v18);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m30 = r1;
                    m31 = y1;
                } else {
                    m30 = l6;
                    m31 = l7;
                }
                if ((u64)((u64)l8 + 0x18) != t33) {
                    u64 nl6 = m30;
                    u64 nl7 = m31;
                    u64 nl8 = (u64)((u64)l8 + 0x18);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v21 = self->mUnk08;
        u64 r2 = Fn_Free(v21);
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
        m79 = r2;
    } else {
        u64 t38 = (u64)((u64)a1 - v2);
        u64 t39 = (u64)((s64)t38 >> 3);
        u64 t40 = (u64)(t39 * 0xAAAAAAAAAAAAAAABull);
        u64 t41 = (u64)(~t40);
        u64 t42 = (u64)(t41 + v0);
        u64 m62;
        if ((s64)(u64)(t41 + v0) >= 0) {
            u64 t43 = (u64)(v2 + t40 * 0x18ull);
            u64 t44 = (u64)(t43 + (u64)a2 * 0x18ull);
            u64 m54;
            f32 l9 = f0;
            f32 l10 = f1;
            f32 l11 = f2;
            f32 l12 = f3;
            f32 l13 = f4;
            f32 l14 = f5;
            f32 l15 = f6;
            f32 l16 = f7;
            u64 l17 = (u64)(u64)self;
            u64 l18 = a1;
            u64 l19 = a2;
            u64 l20 = t42;
            u64 l21 = a3;
            u64 l22 = a4;
            u64 l23 = a5;
            u64 l24 = a6;
            u64 l25 = a7;
            u64 l26 = t43;
            u64 l27 = t44;
            for (;;) {
                u64 v22 = self->mUnk08;
                u64 t45 = (u64)(l20 + t40);
                u64 t46 = (u64)(l27 + l20 * 0x18ull);
                u64 t47 = (u64)(v22 + t45 * 0x18ull);
                u32 v23 = At<u32>((void*)t47, 0x0);
                At<u32>((void*)t46, 0x0) = v23;
                u64 v24 = At<u64>((void*)t47, 0x8);
                At<u64>((void*)t46, 0x8) = v24;
                u64 v25 = At<u64>((void*)t47, 0x10);
                At<u64>((void*)t46, 0x10) = v25;
                __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t52 = (u64)(l26 + l20 * 0x18ull);
                u64 v26 = At<u64>((void*)t52, 0x10);
                u32 m40;
                u32 t54 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m40 = t54;
                u64 m46;
                u64 m47;
                u64 m48;
                u64 m49;
                if ((s32)m40 <= (s32)0x0u) {
                    u64 v27 = At<u64>((void*)t52, 0x10);
                    At<u64>(frame, 0x28) = l26;
                    At<u64>(frame, 0x8) = l27;
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x8);
                    Pair2 p3 = ((Pair2 (*)(u64))v29)(v27);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v30 = At<u64>(frame, 0x8);
                    u64 v31 = At<u64>(frame, 0x28);
                    m46 = r3;
                    m47 = y3;
                    m48 = v31;
                    m49 = v30;
                } else {
                    m46 = l17;
                    m47 = l18;
                    m48 = l26;
                    m49 = l27;
                }
                if ((s64)l20 <= (s64)0x0ull) {
                    m54 = m46;
                    break;
                } else {
                    u64 nl17 = m46;
                    u64 nl18 = m47;
                    u64 nl20 = (u64)((u64)l20 - 0x1);
                    u64 nl26 = m48;
                    u64 nl27 = m49;
                    l17 = nl17;
                    l18 = nl18;
                    l20 = nl20;
                    l26 = nl26;
                    l27 = nl27;
                    continue;
                }
            }
            m62 = m54;
        } else {
            m62 = (u64)(u64)self;
        }
        if (!((u64)a2 == 0)) {
            u64 t57 = (u64)(v2 + t40 * 0x18ull);
            u64 l28 = a3;
            u64 l29 = 0x0;
            for (;;) {
                u64 t58 = (u64)(t57 + l29 * 0x18ull);
                u32 v32 = At<u32>((void*)l28, 0x0);
                At<u32>((void*)t58, 0x0) = v32;
                u64 v33 = At<u64>((void*)l28, 0x8);
                At<u64>((void*)t58, 0x8) = v33;
                u64 v34 = At<u64>((void*)l28, 0x10);
                At<u64>((void*)t58, 0x10) = v34;
                __atomic_add_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l29 + 0x1) != (u64)a2) {
                    u64 nl28 = (u64)((u64)l28 + 0x18);
                    u64 nl29 = (u64)((u64)l29 + 0x1);
                    l28 = nl28;
                    l29 = nl29;
                    continue;
                } else {
                    break;
                }
            }
        }
        m79 = m62;
    }
    u32 v35 = self->mUnk00;
    u32 t63 = (u32)(v35 + (u32)a2);
    self->mUnk00 = t63;
    return m79;
}
