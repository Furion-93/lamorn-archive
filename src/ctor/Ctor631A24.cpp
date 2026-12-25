// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj631A24 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

Pair2 Fn_7100631A24(Obj631A24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100631A24");

// 0x7100631A24
Pair2 Fn_7100631A24(Obj631A24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    void* m20;
    u64 m18;
    u64 m19;
    if ((u64)a3 == 0) {
        m20 = self;
        m18 = (u64)(u64)self;
        m19 = a1;
    } else {
        u64 m12;
        u64 m13;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v0 = self->mUnk00;
            u64 v1 = self->mUnk08;
            u64 t0 = (u64)(l11 + (u64)a2);
            u64 t1 = (u64)(t0 + v1);
            u64 v2 = (u64)(s32)self->mUnk18;
            u64 t2 = (u64)(t1 - v2);
            u64 t3 = (u64)((t1 < v2) ? t1 : t2);
            u64 t4 = (u64)&((Stride<16>*)(v0))[t3];
            u64 v3 = At<u64>((void*)t4, 0x8);
            u32 m0;
            u32 t6 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m0 = t6;
            u64 m6;
            u64 m7;
            if ((s32)m0 <= (s32)0x0u) {
                u64 v4 = At<u64>((void*)t4, 0x8);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m6 = r0;
                m7 = y0;
            } else {
                m6 = l8;
                m7 = l9;
            }
            if ((u64)((u64)l11 + 0x1) != (u64)a3) {
                u64 nl8 = m6;
                u64 nl9 = m7;
                u64 nl11 = (u64)((u64)l11 + 0x1);
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m12 = m6;
                m13 = m7;
                break;
            }
        }
        m20 = self;
        m18 = m12;
        m19 = m13;
    }
    u64 v7 = (u64)(s32)At<u32>((void*)m20, 0x1C);
    u64 t9 = (u64)((u64)a2 + (u64)a3);
    u64 t10 = (u64)(v7 - t9);
    if (t10 > (u64)a2) {
        if ((u64)a2 != 0) {
            u64 l17 = m18;
            u64 l18 = m19;
            u64 l19 = 0x0;
            for (;;) {
                u64 v8 = At<u64>((void*)m20, 0x0);
                u64 v9 = At<u64>((void*)m20, 0x8);
                At<u64>(frame, 0x18) = l19;
                u64 v10 = (u64)(s32)At<u32>((void*)m20, 0x18);
                u64 t11 = (u64)(~l19);
                u64 t12 = (u64)((u64)a2 + t11);
                u64 t13 = (u64)(t12 + v9);
                u64 t14 = (u64)(((s64)t13 < (s64)v10) ? 0x0ull : v10);
                u64 t15 = (u64)(((s64)t13 < (s64)0x0ull) ? v10 : -t14);
                u64 t16 = (u64)(t15 + t13);
                u64 t17 = (u64)(t13 + (u64)a3);
                u64 t18 = (u64)&((Stride<16>*)(v8))[t16];
                u64 t19 = (u64)(((s64)t17 < (s64)v10) ? 0x0ull : v10);
                u64 t20 = (u64)(((s64)t17 < (s64)0x0ull) ? v10 : -t19);
                u64 t21 = (u64)(t20 + t17);
                u64 t22 = (u64)&((Stride<16>*)(v8))[t21];
                u64 v11 = At<u64>((void*)t18, 0x0);
                u64 v12 = At<u64>((void*)t18, 0x8);
                At<u64>((void*)t22, 0x0) = v11;
                At<u64>((void*)t22, 0x8) = v12;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v13 = At<u64>((void*)t18, 0x8);
                u32 m23;
                u32 t28 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m23 = t28;
                u64 m25;
                u64 m26;
                if ((s32)m23 <= (s32)0x0u) {
                    u64 v14 = At<u64>((void*)t18, 0x8);
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v16)(v14);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m25 = r1;
                    m26 = y1;
                } else {
                    m25 = l17;
                    m26 = l18;
                }
                u64 v17 = At<u64>(frame, 0x18);
                if ((u64)((u64)v17 + 0x1) == (u64)a2) {
                    break;
                } else {
                    u64 nl17 = m25;
                    u64 nl18 = m26;
                    u64 nl19 = (u64)((u64)v17 + 0x1);
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                }
            }
        }
        u64 v18 = At<u64>((void*)m20, 0x8);
        u64 t31 = (u64)(v18 + (u64)a3);
        u64 v19 = (u64)(s32)At<u32>((void*)m20, 0x18);
        u64 t32 = (u64)(t31 - v19);
        u64 t33 = (u64)((t31 < v19) ? t31 : t32);
        At<u64>((void*)m20, 0x8) = t33;
    } else {
        if (v7 != t9) {
            u64 l20 = m18;
            u64 l21 = m19;
            u64 l22 = 0x0;
            u64 l23 = t10;
            u64 l24 = t9;
            for (;;) {
                At<u64>(frame, 0x8) = l22;
                At<u64>(frame, 0x10) = l23;
                At<u64>(frame, 0x18) = l24;
                u64 v20 = At<u64>((void*)m20, 0x0);
                u64 v21 = At<u64>((void*)m20, 0x8);
                u64 t34 = (u64)(v21 + l22);
                u64 t35 = (u64)(t34 + l24);
                u64 v22 = (u64)(s32)At<u32>((void*)m20, 0x18);
                u64 t36 = (u64)(t34 + (u64)a2);
                u64 t37 = (u64)(t35 - v22);
                u64 t38 = (u64)((t35 < v22) ? t35 : t37);
                u64 t39 = (u64)(t36 - v22);
                u64 t40 = (u64)&((Stride<16>*)(v20))[t38];
                u64 t41 = (u64)((t36 < v22) ? t36 : t39);
                u64 t42 = (u64)&((Stride<16>*)(v20))[t41];
                u64 v23 = At<u64>((void*)t40, 0x0);
                u64 v24 = At<u64>((void*)t40, 0x8);
                At<u64>((void*)t42, 0x0) = v23;
                At<u64>((void*)t42, 0x8) = v24;
                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v25 = At<u64>((void*)t40, 0x8);
                u32 m35;
                u32 t48 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m35 = t48;
                u64 m37;
                u64 m38;
                if ((s32)m35 <= (s32)0x0u) {
                    u64 v26 = At<u64>((void*)t40, 0x8);
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    Pair2 p2 = ((Pair2 (*)(u64))v28)(v26);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m37 = r2;
                    m38 = y2;
                } else {
                    m37 = l20;
                    m38 = l21;
                }
                u64 v29 = At<u64>(frame, 0x8);
                u64 v30 = At<u64>(frame, 0x10);
                u64 t51 = (u64)((v30 > 0x1ull) ? v30 : 0x0ull + 1);
                u64 v31 = At<u64>(frame, 0x18);
                if ((u64)((u64)v29 + 0x1) == t51) {
                    break;
                } else {
                    u64 nl20 = m37;
                    u64 nl21 = m38;
                    u64 nl22 = (u64)((u64)v29 + 0x1);
                    u64 nl23 = v30;
                    u64 nl24 = v31;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                }
            }
        }
        u64 v32 = (u64)(s32)At<u32>((void*)m20, 0x18);
        u64 t52 = (u64)(v32 - (u64)a3);
        u64 v33 = At<u64>((void*)m20, 0x10);
        u64 t53 = (u64)(t52 + v33);
        u64 t54 = (u64)((t53 < v32) ? 0x0ull : v32);
        u64 t55 = (u64)(t53 - t54);
        At<u64>((void*)m20, 0x10) = t55;
    }
    u32 v34 = At<u32>((void*)m20, 0x1C);
    u32 t56 = (u32)(v34 - (u32)a3);
    At<u32>((void*)m20, 0x1C) = t56;
    return Pair2{(u64)(u64)m20, a2};
}
