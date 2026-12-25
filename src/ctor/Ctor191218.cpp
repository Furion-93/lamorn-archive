// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101777C98[] __asm__("g_7101777C98");
u64 Fn_710019148C(void*, u64, void*, u64, u64) __asm__("Fn_710019148C");

struct Obj191218 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
};

u32 Init191218(Obj191218* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100191218
u32 Init191218(Obj191218* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x30];
    alignas(16) u8 loc30[0x180];
    u64 v0 = self->mUnk98;
    u64 v1 = (u64)(s32)self->mUnk80;
    At<u64>(loc30, 0x0) = 0x0;
    if ((u32)v1 != 0) {
        u64 v2 = self->mUnk88;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x0;
        u64 l10 = t0;
        u64 l11 = (u64)(u64)(loc30 + 0x8);
        u64 l12 = 0x0;
        u64 l13 = 0x1;
        u64 l14 = (u64)(u64)(G_7101777C98 + 0x10);
        u64 l15 = v2;
        u64 l16 = a2;
        u64 l17 = a3;
        u64 l18 = a4;
        u64 l19 = a5;
        u64 l20 = a6;
        u64 l21 = a7;
        u64 l22 = 0x28;
        for (;;) {
            u64 v3 = (u64)(s32)At<u32>((void*)l15, 0x18);
            u64 m21;
            u64 m27;
            u32 m26;
            u64 m25;
            u64 m20;
            u64 m17;
            u32 m19;
            u64 m22;
            u64 m23;
            u64 m24;
            if ((u32)v3 == 0) {
                u32 t1 = (u32)((u32)l9 & 0x1Fu);
                u64 m0;
                u32 m2;
                u64 m1;
                if ((u32)((u32)l9 & 0x1Fu) != 0) {
                    m0 = l9;
                    m2 = t1;
                    m1 = l12;
                } else {
                    u64 t2 = (u64)((u8*)l11) + ((u64)(s32)(u32)l12 << 2);
                    At<u32>((void*)t2, 0x0) = 0x0;
                    u32 v4 = At<u32>(loc30, 0x0);
                    u32 v5 = At<u32>(loc30, 0x4);
                    u32 t3 = (u32)(v5 + 0x1u);
                    u32 t4 = (u32)(v4 & 0x1Fu);
                    At<u32>(loc30, 0x4) = t3;
                    m0 = (u64)v4;
                    m2 = t4;
                    m1 = (u64)t3;
                }
                u64 t5 = (u64)(s32)(u32)m0;
                u32 t6 = (u32)((u32)m0 + 0x1u);
                At<u32>(loc30, 0x0) = t6;
                u64 t7 = (u64)(t5 >> 3);
                u32 t8 = (u32)((u32)l13 << (m2 & 31));
                u64 t9 = (u64)(t7 & 0x1FFFFFFFFFFFFFFCull);
                u64 t10 = (u64)((u8*)l11) + t9;
                u32 v6 = At<u32>((void*)t10, 0x0);
                u32 t11 = (u32)(v6 & ~ t8);
                m21 = l11;
                m27 = t9;
                m26 = t11;
                m25 = l15;
                m20 = l10;
                m17 = l8;
                m19 = t6;
                m22 = m1;
                m23 = l13;
                m24 = l14;
            } else {
                u64 v7 = At<u64>((void*)l15, 0x20);
                u64 t12 = (u64)(v3 << 3);
                At<u64>(loc0, 0x0) = l9;
                At<u64>(loc0, 0x8) = l15;
                At<u32>(loc0, 0x1C) = (u32)l12;
                At<u64>(loc0, 0x20) = l11;
                At<u64>(loc0, 0x28) = l10;
                At<u64>(loc0, 0x10) = l14;
                At<u64>(loc30, 0x108) = l14;
                At<u64>(loc30, 0x110) = a3;
                u64 m9;
                u64 m7;
                f32 l23 = l0;
                f32 l24 = l1;
                f32 l25 = l2;
                f32 l26 = l3;
                f32 l27 = l4;
                f32 l28 = l5;
                f32 l29 = l6;
                f32 l30 = l7;
                u64 l31 = l8;
                u64 l32 = l16;
                u64 l33 = (u64)(u64)(u8*)v7 + 0x4;
                u64 l34 = t12;
                u64 l35 = 0x0;
                u64 l36 = l17;
                u64 l37 = l18;
                u64 l38 = l19;
                u64 l39 = l20;
                u64 l40 = l21;
                for (;;) {
                    u32 v8 = At<u32>((void*)l33, -0x4);
                    u32 t13 = (u32)(v8 + 0x1u);
                    u64 m5;
                    u64 m6;
                    if (t13 > 0x8u) {
                        m5 = l31;
                        m6 = l35;
                    } else {
                        u64 m3;
                        u32 m4;
                        switch (t13) {
                        case 0:
                            {
                                u64 v9 = At<u64>(loc30, 0x108);
                                u32 v10 = At<u32>((void*)l33, 0x0);
                                u64 v11 = At<u64>((void*)v9, 0x18);
                                u64 r0 = ((u64 (*)(void*, u64))v11)((loc30 + 0x108), (u64)v10);
                                u32 t14 = (u32)(((u32)r0 & ~((u32)0x7FFFFFFF << 1)) | (((u32)l35 & 0x7FFFFFFF) << 1));
                                m3 = (u64)t14;
                                m4 = t14;
                            }
                            break;
                        case 5:
                            {
                                u32 t15 = (u32)((u32)l35 ^ 0x1u);
                                m3 = l31;
                                m4 = t15;
                            }
                            break;
                        case 7:
                            {
                                u32 t16 = (u32)(((u32)(0x3u & (u32)~(u32)l35) == 0) ? 1 : 0);
                                u32 t17 = (u32)((u32)l35 >> 2);
                                u32 t18 = (u32)(t16 | (t17 << 1));
                                m3 = l31;
                                m4 = t18;
                            }
                            break;
                        case 8:
                            {
                                u32 t19 = (u32)(((u32)((u32)l35 & 0x3u) != 0) ? 1 : 0);
                                u32 t20 = (u32)((u32)l35 >> 2);
                                u32 t21 = (u32)(t19 | (t20 << 1));
                                m3 = l31;
                                m4 = t21;
                            }
                            break;
                        case 3:
                            {
                                u32 t22 = (u32)((u32)l35 >> 2);
                                u32 t23 = (u32)(((u32)((u32)l35 & 0x2u) == 0) ? 1 : 0);
                                u32 t24 = (u32)(t23 ^ (u32)l35);
                                u32 t25 = (u32)(t24 & 0x1u);
                                u32 t26 = (u32)(t25 | (t22 << 1));
                                m3 = l31;
                                m4 = t26;
                            }
                            break;
                        case 1:
                            {
                                u32 t27 = (u32)(0x1u | ((u32)l35 << 1));
                                m3 = l31;
                                m4 = t27;
                            }
                            break;
                        case 2:
                            {
                                u32 t28 = (u32)((u32)l35 << 1);
                                m3 = l31;
                                m4 = t28;
                            }
                            break;
                        case 4:
                            {
                                u32 t29 = (u32)((u32)l35 ^ ((u32)l35 >> 1));
                                u32 t30 = (u32)((u32)l35 >> 1);
                                u32 t31 = (u32)(t30 & 0x7FFFFFFEu);
                                u32 t32 = (u32)((t31 & ~(u32)0x1) | ((t29 >> 0) & 0x1));
                                m3 = l31;
                                m4 = t32;
                            }
                            break;
                        case 6:
                            {
                                u32 t33 = (u32)((u32)l35 & 0x3u);
                                u32 t34 = (u32)((t33 != 0x2u) ? 1 : 0);
                                u32 t35 = (u32)((u32)l35 >> 2);
                                u32 t36 = (u32)(t34 | (t35 << 1));
                                m3 = l31;
                                m4 = t36;
                            }
                            break;
                        }
                        m5 = m3;
                        m6 = (u64)m4;
                    }
                    u64 t37 = (u64)(l34 - 0x8ull);
                    if (l34 != 0x8ull) {
                        u64 nl31 = m5;
                        u64 nl33 = (u64)(u64)(u8*)l33 + 0x8;
                        u64 nl34 = t37;
                        u64 nl35 = m6;
                        l31 = nl31;
                        l33 = nl33;
                        l34 = nl34;
                        l35 = nl35;
                        continue;
                    } else {
                        m9 = m6;
                        m7 = m5;
                        break;
                    }
                }
                u64 v12 = At<u64>(loc0, 0x0);
                u32 t38 = (u32)((u32)v12 & 0x1Fu);
                u64 m14;
                u32 m13;
                u64 m11;
                u64 m10;
                u32 m12;
                if ((u32)((u32)v12 & 0x1Fu) != 0) {
                    u64 v13 = At<u64>(loc0, 0x20);
                    u64 v14 = At<u64>(loc0, 0x28);
                    u32 v15 = At<u32>(loc0, 0x1C);
                    m14 = v12;
                    m13 = t38;
                    m11 = v13;
                    m10 = v14;
                    m12 = v15;
                } else {
                    u64 v16 = At<u64>(loc0, 0x20);
                    u64 v17 = At<u64>(loc0, 0x28);
                    u32 v18 = At<u32>(loc0, 0x1C);
                    u64 t39 = (u64)((u8*)v16) + ((u64)(s32)v18 << 2);
                    At<u32>((void*)t39, 0x0) = 0x0;
                    u32 v19 = At<u32>(loc30, 0x0);
                    u32 v20 = At<u32>(loc30, 0x4);
                    u32 t40 = (u32)(v20 + 0x1u);
                    u32 t41 = (u32)(v19 & 0x1Fu);
                    At<u32>(loc30, 0x4) = t40;
                    m14 = (u64)v19;
                    m13 = t41;
                    m11 = v16;
                    m10 = v17;
                    m12 = t40;
                }
                u64 v21 = At<u64>(loc0, 0x8);
                u64 v22 = At<u64>(loc0, 0x10);
                u64 t42 = (u64)(s32)(u32)m14;
                u32 t43 = (u32)((u32)m14 + 0x1u);
                u64 t44 = (u64)(t42 >> 3);
                u32 t45 = (u32)(0x1u << (m13 & 31));
                u64 t46 = (u64)(t44 & 0x1FFFFFFFFFFFFFFCull);
                At<u32>(loc30, 0x0) = t43;
                u32 m16;
                if ((((u32)m9 >> 0) & 1) != 0) {
                    u64 t47 = (u64)((u8*)m11) + t46;
                    u32 v23 = At<u32>((void*)t47, 0x0);
                    u32 t48 = (u32)(v23 | t45);
                    m16 = t48;
                } else {
                    u64 t49 = (u64)((u8*)m11) + t46;
                    u32 v24 = At<u32>((void*)t49, 0x0);
                    u32 t50 = (u32)(v24 & ~ t45);
                    m16 = t50;
                }
                m21 = m11;
                m27 = t46;
                m26 = m16;
                m25 = v21;
                m20 = m10;
                m17 = m7;
                m19 = t43;
                m22 = (u64)m12;
                m23 = 0x1;
                m24 = v22;
            }
            u64 t51 = (u64)((u8*)m21) + m27;
            At<u32>((void*)t51, 0x0) = m26;
            if ((u64)(u64)((u8*)m25 + 0x28) == m20) {
                break;
            } else {
                u64 nl8 = m17;
                u64 nl9 = (u64)m19;
                u64 nl10 = m20;
                u64 nl11 = m21;
                u64 nl12 = m22;
                u64 nl13 = m23;
                u64 nl14 = m24;
                u64 nl15 = (u64)(u64)(u8*)m25 + 0x28;
                u64 nl22 = m27;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l22 = nl22;
                continue;
            }
        }
    }
    u64 t52 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u64 t53 = (u64)(v0 + (u64)(u64)(u32)(u32)t52 * (u64)(u64)(u32)0x50u);
    u64 t54 = (u64)(t53 + 0x18ull);
    u64 r1 = Fn_710019148C((u8*)self + 0x30, a1, (loc30 + 0x0), t54, a4);
    u32 t55 = (u32)((u32)r1 & 0x1u);
    return t55;
}
