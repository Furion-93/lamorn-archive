// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822FC8 __asm__("g_7101822FC8");

struct ObjD99BD0 {
    u8 mPad0[0x24];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x44];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

u32 InitD99BD0(ObjD99BD0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D99BD0
u32 InitD99BD0(ObjD99BD0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
    u32 v0 = self->mUnk24;
    if (v0 == 0x1u) {
        return 0x0;
    } else {
        u32 v1 = self->mUnkA8;
        u64 v2 = (u64)(s32)self->mUnkF0;
        u64 m22;
        if ((u32)v2 != 0) {
            u64 v3 = self->mUnkF8;
            u64 v4 = G_7101822FC8;
            At<u64>(loc8, 0x0) = a2;
            u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
            u64 m19;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a2;
            u64 l10 = (u64)v1;
            u64 l11 = v3;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            u64 l17 = 0x18;
            for (;;) {
                u32 v5 = At<u32>((void*)l11, 0x0);
                u64 m14;
                u64 m15;
                u64 m16;
                if ((u32)(v5 & (u32)l10) == 0) {
                    m14 = l8;
                    m15 = l9;
                    m16 = l10;
                } else {
                    u32 v6 = At<u32>((void*)l11, 0x8);
                    u64 m11;
                    u64 m12;
                    u64 m13;
                    if (v6 == 0) {
                        m11 = l8;
                        m12 = l9;
                        m13 = l10;
                    } else {
                        At<void*>(loc10, 0x0) = (u8*)v4 + 0x10;
                        At<u64>(loc10, 0x8) = l9;
                        u64 v7 = (u64)(s32)At<u32>((void*)l11, 0x8);
                        u64 m8;
                        u64 m9;
                        u64 m10;
                        if ((u32)v7 == 0) {
                            u32 v8 = At<u32>((void*)l11, 0x0);
                            u32 t1 = (u32)((u32)l10 & ~ v8);
                            m8 = l8;
                            m9 = l9;
                            m10 = (u64)t1;
                        } else {
                            u64 v9 = At<u64>((void*)l11, 0x10);
                            u64 t2 = (u64)(v7 << 3);
                            u64 m5;
                            u64 m4;
                            f32 l18 = l0;
                            f32 l19 = l1;
                            f32 l20 = l2;
                            f32 l21 = l3;
                            f32 l22 = l4;
                            f32 l23 = l5;
                            f32 l24 = l6;
                            f32 l25 = l7;
                            u64 l26 = l8;
                            u64 l27 = l9;
                            u64 l28 = 0x0;
                            u64 l29 = t2;
                            u64 l30 = (u64)(u64)(u8*)v9 + 0x4;
                            u64 l31 = l12;
                            u64 l32 = l13;
                            u64 l33 = l14;
                            u64 l34 = l15;
                            u64 l35 = l16;
                            u64 l36 = v9;
                            for (;;) {
                                u32 v10 = At<u32>((void*)l30, -0x4);
                                u32 t3 = (u32)(v10 + 0x1u);
                                u64 m2;
                                u64 m3;
                                if (t3 > 0x8u) {
                                    m2 = l26;
                                    m3 = l28;
                                } else {
                                    u64 m0;
                                    u32 m1;
                                    switch (t3) {
                                    case 0:
                                        {
                                            u64 v11 = At<u64>(loc10, 0x0);
                                            u32 v12 = At<u32>((void*)l30, 0x0);
                                            u64 v13 = At<u64>((void*)v11, 0x18);
                                            u64 r0 = ((u64 (*)(void*, u64))v13)((loc10 + 0x0), (u64)v12);
                                            u32 t4 = (u32)(((u32)r0 & ~((u32)0x7FFFFFFF << 1)) | (((u32)l28 & 0x7FFFFFFF) << 1));
                                            m0 = (u64)t4;
                                            m1 = t4;
                                        }
                                        break;
                                    case 5:
                                        {
                                            u32 t5 = (u32)((u32)l28 ^ 0x1u);
                                            m0 = l26;
                                            m1 = t5;
                                        }
                                        break;
                                    case 7:
                                        {
                                            u32 t6 = (u32)(((u32)(0x3u & (u32)~(u32)l28) == 0) ? 1 : 0);
                                            u32 t7 = (u32)((u32)l28 >> 2);
                                            u32 t8 = (u32)(t6 | (t7 << 1));
                                            m0 = l26;
                                            m1 = t8;
                                        }
                                        break;
                                    case 8:
                                        {
                                            u32 t9 = (u32)(((u32)((u32)l28 & 0x3u) != 0) ? 1 : 0);
                                            u32 t10 = (u32)((u32)l28 >> 2);
                                            u32 t11 = (u32)(t9 | (t10 << 1));
                                            m0 = l26;
                                            m1 = t11;
                                        }
                                        break;
                                    case 3:
                                        {
                                            u32 t12 = (u32)((u32)l28 >> 2);
                                            u32 t13 = (u32)(((u32)((u32)l28 & 0x2u) == 0) ? 1 : 0);
                                            u32 t14 = (u32)(t13 ^ (u32)l28);
                                            u32 t15 = (u32)(t14 & 0x1u);
                                            u32 t16 = (u32)(t15 | (t12 << 1));
                                            m0 = l26;
                                            m1 = t16;
                                        }
                                        break;
                                    case 1:
                                        {
                                            u32 t17 = (u32)(0x1u | ((u32)l28 << 1));
                                            m0 = l26;
                                            m1 = t17;
                                        }
                                        break;
                                    case 2:
                                        {
                                            u32 t18 = (u32)((u32)l28 << 1);
                                            m0 = l26;
                                            m1 = t18;
                                        }
                                        break;
                                    case 4:
                                        {
                                            u32 t19 = (u32)((u32)l28 ^ ((u32)l28 >> 1));
                                            u32 t20 = (u32)((u32)l28 >> 1);
                                            u32 t21 = (u32)(t20 & 0x7FFFFFFEu);
                                            u32 t22 = (u32)((t21 & ~(u32)0x1) | ((t19 >> 0) & 0x1));
                                            m0 = l26;
                                            m1 = t22;
                                        }
                                        break;
                                    case 6:
                                        {
                                            u32 t23 = (u32)((u32)l28 & 0x3u);
                                            u32 t24 = (u32)((t23 != 0x2u) ? 1 : 0);
                                            u32 t25 = (u32)((u32)l28 >> 2);
                                            u32 t26 = (u32)(t24 | (t25 << 1));
                                            m0 = l26;
                                            m1 = t26;
                                        }
                                        break;
                                    }
                                    m2 = m0;
                                    m3 = (u64)m1;
                                }
                                u64 t27 = (u64)(l29 - 0x8ull);
                                if (l29 != 0x8ull) {
                                    u64 nl26 = m2;
                                    u64 nl28 = m3;
                                    u64 nl29 = t27;
                                    u64 nl30 = (u64)(u64)(u8*)l30 + 0x8;
                                    l26 = nl26;
                                    l28 = nl28;
                                    l29 = nl29;
                                    l30 = nl30;
                                    continue;
                                } else {
                                    m5 = m3;
                                    m4 = m2;
                                    break;
                                }
                            }
                            u64 v14 = At<u64>(loc8, 0x0);
                            u64 m7;
                            if ((((u32)m5 >> 0) & 1) == 0) {
                                u32 v15 = At<u32>((void*)l11, 0x0);
                                u32 t28 = (u32)((u32)l10 & ~ v15);
                                m7 = (u64)t28;
                            } else {
                                m7 = l10;
                            }
                            m8 = m4;
                            m9 = v14;
                            m10 = m7;
                        }
                        m11 = m8;
                        m12 = m9;
                        m13 = m10;
                    }
                    m14 = m11;
                    m15 = m12;
                    m16 = m13;
                }
                if ((u64)(u64)((u8*)l11 + 0x18) == t0) {
                    m19 = m16;
                    break;
                } else {
                    u64 nl8 = m14;
                    u64 nl9 = m15;
                    u64 nl10 = m16;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x18;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
            m22 = m19;
        } else {
            m22 = (u64)v1;
        }
        u32 t29 = (u32)((u32)m22 >> 1);
        u32 t30 = (u32)((u32)m22 & 0x55555555u);
        u32 t31 = (u32)(t29 & 0x55555555u);
        u32 t32 = (u32)(t31 + t30);
        u32 t33 = (u32)(t32 & 0x33333333u);
        u32 t34 = (u32)(t32 >> 2);
        u32 t35 = (u32)(t34 & 0x33333333u);
        u32 t36 = (u32)(t35 + t33);
        u32 t37 = (u32)(t36 & 0x7070707u);
        u32 t38 = (u32)(t36 >> 4);
        u32 t39 = (u32)(t38 & 0x7070707u);
        u32 t40 = (u32)(t39 + t37);
        u32 t41 = (u32)(t40 & 0xF000Fu);
        u32 t42 = (u32)(t40 >> 8);
        u32 t43 = (u32)(t42 & 0xF000Fu);
        u32 t44 = (u32)(t43 + t41);
        u32 t45 = (u32)(t44 & 0x1Fu);
        u32 t46 = (u32)(t45 + (t44 >> 16));
        u32 m27;
        if (t46 == 0x1u) {
            u64 m23;
            if ((u32)m22 == 0) {
                m23 = 0x0;
            } else {
                u32 t47 = (u32)(0xFFFFu - (u32)m22);
                u32 t48 = (u32)(t47 >> 27);
                u32 t49 = (u32)(t48 & 0x10u);
                u32 t50 = (u32)((u32)m22 >> (t49 & 31));
                u32 t51 = (u32)(t50 & 0xFFFFu);
                u32 t52 = (u32)(0xFFu - (u32)(u16)t50);
                u32 t53 = (u32)(t52 >> 28);
                u32 t54 = (u32)(t53 & 0x8u);
                u32 t55 = (u32)(t51 >> (t54 & 31));
                u32 t56 = (u32)(t55 & 0xFFu);
                u32 t57 = (u32)(0xFu - (u32)(u8)t55);
                u32 t58 = (u32)(t57 >> 29);
                u32 t59 = (u32)(t58 & 0x4u);
                u32 t60 = (u32)(t56 >> (t59 & 31));
                u32 t61 = (u32)(t54 | t59);
                u32 t62 = (u32)(t60 & 0xFu);
                u32 t63 = (u32)(0x3u - t62);
                u32 t64 = (u32)(t63 >> 30);
                u32 t65 = (u32)(t64 & 0x2u);
                u32 t66 = (u32)(t60 >> (t65 & 31));
                u32 t67 = (u32)(t61 | t65);
                u32 t68 = (u32)((t49 & ~(u32)0x1) | ((t66 >> 1) & 0x1));
                u32 t69 = (u32)(t68 | t67);
                m23 = (u64)t69;
            }
            u64 t70 = (u64)((u64)(u64)self + (m23 << 1));
            u32 v16 = (u32)At<u16>((void*)t70, 0xB0);
            m27 = v16;
        } else {
            u64 v17 = self->mUnk30;
            At<u32>(loc10, 0x0) = (u32)m22;
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x40);
            u64 r1 = ((u64 (*)(u64, u64, void*, void*))v19)(v17, a1, (u8*)self + 0x40, (loc10 + 0x0));
            u32 v20 = self->mUnk100;
            u32 m25;
            if (v20 <= (u32)(u16)(u32)r1) {
                m25 = 0xFFFF;
            } else {
                u64 t71 = (u64)((u64)(u64)self + ((u64)(u16)(u32)r1 << 1));
                u32 v21 = (u32)At<u16>((void*)t71, 0xB0);
                m25 = v21;
            }
            m27 = m25;
        }
        return m27;
    }
}
