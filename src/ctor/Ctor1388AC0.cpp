// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1388AC0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void Init1388AC0(Obj1388AC0* self, u8* a1, u32 a2, u8* a3, u8* a4, u32 a5, u8* a6);

// 0x7101388AC0
void Init1388AC0(Obj1388AC0* self, u8* a1, u32 a2, u8* a3, u8* a4, u32 a5, u8* a6) {
    u32 t0 = (u32)((u32)a2 + 0x1u);
    u32 t1 = (u32)(0x1u << ((u32)a5 & 31));
    u32 t2 = (u32)(t1 - 0x1u);
    u64 m43;
    void* m47;
    if (!((u32)((u32)a2 + 0x1u) < (u32)a2)) {
        u32 t3 = (u32)((u32)a5 - 0x1u);
        u32 t4 = (u32)(0x10000u << (t3 & 31));
        u32 t5 = (u32)((s32)t4 >> 16);
        u64 m3;
        u64 m4;
        u64 l0 = (u64)t2;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        for (;;) {
            u64 t6 = (u64)&((u16*)(a1))[l1];
            u32 v0 = (u32)(s16)At<u16>((void*)t6, 0x0);
            u32 m2;
            u64 m0;
            u64 m1;
            if ((u32)(v0 + 0x1u) != 0) {
                u32 t7 = (u32)(v0 & 0xFFFFu);
                u32 t8 = (u32)(((s32)t5 > (s32)v0) ? (u32)l2 : 0x0u);
                m2 = t7;
                m0 = l0;
                m1 = (u64)t8;
            } else {
                u64 t9 = (u64)((u64)(u64)((u8*)self + 0x8) + ((u64)(u32)(u32)l0 << 3));
                u32 t10 = (u32)((u32)l0 - 0x1u);
                At<u32>((void*)t9, 0x4) = (u32)l1;
                m2 = 0x1;
                m0 = (u64)t10;
                m1 = l2;
            }
            u64 t11 = (u64)&((u16*)(a6))[l1];
            At<u16>((void*)t11, 0x0) = (u16)m2;
            if ((u64)t0 == (u64)(u64)((u8*)l1 + 0x1)) {
                m3 = m0;
                m4 = m1;
                break;
            } else {
                u64 nl0 = m0;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                u64 nl2 = m1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        u32 t12 = (u32)(t1 >> 3);
        self->mUnk00 = (u32)m4;
        self->mUnk04 = (u32)a5;
        u64 m31;
        if ((u32)m3 != t2) {
            u32 t13 = (u32)(t12 + (t1 >> 1));
            u32 t14 = (u32)(t13 + 0x3u);
            u64 l3 = 0x0;
            u64 l4 = 0x0;
            for (;;) {
                u64 t15 = (u64)&((u16*)(a1))[l3];
                u32 v1 = (u32)(s16)At<u16>((void*)t15, 0x0);
                u64 m16;
                if ((s32)v1 < (s32)0x1u) {
                    m16 = l4;
                } else {
                    u64 m12;
                    if (v1 == 0x1u) {
                        m12 = l4;
                    } else {
                        u32 t16 = (u32)(v1 & 0xFFFFFFFEu);
                        u32 m9;
                        u64 l5 = l4;
                        u64 l6 = 0x0;
                        for (;;) {
                            u64 t17 = (u64)((u64)(u64)((u8*)self + 0x8) + ((u64)(u32)(u32)l5 << 3));
                            At<u32>((void*)t17, 0x4) = (u32)l3;
                            u32 m7;
                            u64 l7 = l5;
                            for (;;) {
                                u32 t18 = (u32)(t14 + (u32)l7);
                                u32 t19 = (u32)(t18 & t2);
                                if (t19 > (u32)m3) {
                                    l7 = (u64)t19;
                                    continue;
                                } else {
                                    m7 = t19;
                                    break;
                                }
                            }
                            u64 t20 = (u64)((u64)(u64)((u8*)self + 0x8) + ((u64)(u32)m7 << 3));
                            At<u32>((void*)t20, 0x4) = (u32)l3;
                            u32 m8;
                            u64 l8 = (u64)m7;
                            for (;;) {
                                u32 t21 = (u32)(t14 + (u32)l8);
                                u32 t22 = (u32)(t21 & t2);
                                if (t22 > (u32)m3) {
                                    l8 = (u64)t22;
                                    continue;
                                } else {
                                    m8 = t22;
                                    break;
                                }
                            }
                            u32 t23 = (u32)((u32)l6 + 0x2u);
                            if (t23 != t16) {
                                u64 nl5 = (u64)m8;
                                u64 nl6 = (u64)t23;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m9 = m8;
                                break;
                            }
                        }
                        m12 = (u64)m9;
                    }
                    u64 m14;
                    if (((v1 >> 0) & 1) == 0) {
                        m14 = m12;
                    } else {
                        u64 t24 = (u64)((u64)(u64)((u8*)self + 0x8) + ((u64)(u32)(u32)m12 << 3));
                        At<u32>((void*)t24, 0x4) = (u32)l3;
                        u32 m13;
                        u64 l9 = m12;
                        for (;;) {
                            u32 t25 = (u32)(t14 + (u32)l9);
                            u32 t26 = (u32)(t25 & t2);
                            if (t26 <= (u32)m3) {
                                m13 = t26;
                                break;
                            } else {
                                l9 = (u64)t26;
                                continue;
                            }
                        }
                        m14 = (u64)m13;
                    }
                    m16 = m14;
                }
                if ((u64)(u64)((u8*)l3 + 0x1) == (u64)t0) {
                    break;
                } else {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    u64 nl4 = m16;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            m31 = (u64)(u64)(u8*)l3 + 0x1;
        } else {
            u64 l10 = 0x0;
            u64 l11 = 0x0;
            u64 l12 = 0x0;
            for (;;) {
                u64 t27 = (u64)&((u16*)(a1))[l10];
                u32 v2 = (u32)(s16)At<u16>((void*)t27, 0x0);
                u64 t28 = (u64)((u64)v2 & 0xFFFFull);
                u64 t29 = (u64)((u8*)a6 + 0x6A) + l11;
                At<u64>((void*)t29, 0x0) = l12;
                if (!((s32)v2 < (s32)0x9u)) {
                    u64 t30 = (u64)((u64)(u64)a6 + l11);
                    u64 l13 = 0x72;
                    for (;;) {
                        u64 t31 = (u64)((u8*)t30) + l13;
                        At<u64>((void*)t31, 0x0) = l12;
                        if ((u64)(u64)((u8*)l13 - 0x62) < t28) {
                            l13 = (u64)(u64)(u8*)l13 + 0x8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 t32 = (u64)(l11 + (u64)(s16)(u32)t28);
                u64 t33 = (u64)(l12 + 0x101010101010101ull);
                if ((u64)(u64)((u8*)l10 + 0x1) == (u64)t0) {
                    break;
                } else {
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                    u64 nl11 = t32;
                    u64 nl12 = t33;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            u32 t34 = (u32)(t12 + (t1 >> 1));
            u32 t35 = (u32)(t34 + 0x3u);
            u64 t36 = (u64)(((u64)t35 & 0xFFFFFFFF) << 1);
            u64 l14 = 0x0;
            u64 l15 = 0x0;
            for (;;) {
                u64 t37 = (u64)((u64)(u64)a6 + l14);
                u64 t38 = (u64)(l15 & (u64)t2);
                u32 v3 = (u32)At<u8>((void*)t37, 0x6A);
                u64 t39 = (u64)((u64)(u64)((u8*)self + 0x8) + (t38 << 3));
                At<u32>((void*)t39, 0x4) = v3;
                u32 t40 = (u32)((u32)l15 + t35);
                u32 t41 = (u32)((u32)l15 + (u32)t36);
                u32 v4 = (u32)At<u8>((void*)t37, 0x6B);
                u64 t42 = (u64)((u64)t40 & (u64)t2);
                u64 t43 = (u64)((u64)t41 & (u64)t2);
                u64 t44 = (u64)((u64)(u64)((u8*)self + 0x8) + (t42 << 3));
                At<u32>((void*)t44, 0x4) = v4;
                if ((u64)(u64)((u8*)l14 + 0x2) < (u64)t1) {
                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x2;
                    u64 nl15 = t43;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    break;
                }
            }
            m31 = (u64)t35;
        }
        m43 = m31;
        m47 = a6;
    } else {
        u32 t45 = (u32)(t1 >> 3);
        self->mUnk00 = 0x1;
        self->mUnk04 = (u32)a5;
        u32 t46 = (u32)(t45 + (t1 >> 1));
        u32 t47 = (u32)(t46 + 0x3u);
        u64 t48 = (u64)(((u64)t47 & 0xFFFFFFFF) << 1);
        u64 l16 = 0x0;
        u64 l17 = 0x0;
        for (;;) {
            u64 t49 = (u64)((u64)(u64)a6 + l16);
            u64 t50 = (u64)(l17 & (u64)t2);
            u32 v5 = (u32)At<u8>((void*)t49, 0x6A);
            u64 t51 = (u64)((u64)(u64)((u8*)self + 0x8) + (t50 << 3));
            At<u32>((void*)t51, 0x4) = v5;
            u32 t52 = (u32)((u32)l17 + t47);
            u32 t53 = (u32)((u32)l17 + (u32)t48);
            u32 v6 = (u32)At<u8>((void*)t49, 0x6B);
            u64 t54 = (u64)((u64)t52 & (u64)t2);
            u64 t55 = (u64)((u64)t53 & (u64)t2);
            u64 t56 = (u64)((u64)(u64)((u8*)self + 0x8) + (t54 << 3));
            At<u32>((void*)t56, 0x4) = v6;
            if ((u64)(u64)((u8*)l16 + 0x2) < (u64)t1) {
                u64 nl16 = (u64)(u64)(u8*)l16 + 0x2;
                u64 nl17 = t55;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
        m43 = (u64)t47;
        m47 = a6;
    }
    u32 t57 = (u32)((u32)a5 - 0x1Fu);
    u64 l18 = (u64)(u64)(u8*)self + 0xC;
    u64 l19 = (u64)t1;
    u64 l20 = m43;
    for (;;) {
        u32 v7 = At<u32>((void*)l18, 0x0);
        u64 t58 = (u64)(l19 - 0x1ull);
        u64 t59 = (u64)((u64)v7 << 1);
        u64 t60 = (u64)((u8*)m47) + t59;
        u32 v8 = (u32)At<u16>((void*)t60, 0x0);
        u32 t61 = (u32)(v8 + 0x1u);
        u64 t62 = (u64)((u8*)m47) + t59;
        At<u16>((void*)t62, 0x0) = (u16)t61;
        u32 t63 = (u32)(u32)(v8 == 0 ? 32 : __builtin_clz(v8));
        u32 t64 = (u32)(t57 + t63);
        At<u8>((void*)l18, -0x1) = (u8)t64;
        u32 t65 = (u32)(v8 << (t64 & 31));
        u32 t66 = (u32)(t65 - t1);
        At<u16>((void*)l18, -0x4) = (u16)t66;
        u64 t67 = (u64)(a4) + (u64)v7;
        u32 v9 = (u32)At<u8>((void*)t67, 0x0);
        At<u8>((void*)l18, -0x2) = (u8)v9;
        u64 t68 = (u64)&((f32*)(a3))[(u64)v7];
        u32 v10 = At<u32>((void*)t68, 0x0);
        At<u32>((void*)l18, 0x0) = v10;
        if (l19 != 0x1ull) {
            u64 nl18 = (u64)(u64)(u8*)l18 + 0x8;
            u64 nl19 = t58;
            u64 nl20 = (u64)v9;
            l18 = nl18;
            l19 = nl19;
            l20 = nl20;
            continue;
        } else {
            break;
        }
    }
}
