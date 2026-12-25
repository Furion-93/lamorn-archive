// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710003E380(void*, void*, void*) __asm__("Fn_710003E380");

struct Obj3C004 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x3BFFC];
    u32 mUnk3C004;  // 0x3C004
    u8 mPad3C008[0xC008];
    u32 mUnk48010;  // 0x48010
};

u32 Init3C004(Obj3C004* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5);

// 0x710003C004
u32 Init3C004(Obj3C004* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) {
    if ((u64)a1 == 0) {
        return (u64)(u64)self;
    } else {
        u32 v0 = self->mUnk00;
        u32 v1 = At<u32>(a1, 0x18);
        if ((s32)v0 < (s32)0x1u) {
            if (!(v0 > 0xFFFu)) {
                f32 v2 = At<f32>(a2, 0x0);
                f32 v3 = At<f32>(a2, 0xC);
                u64 v4 = At<u64>(a2, 0x4);
                u32 v5 = self->mUnk3C004;
                u64 v6 = At<u64>(a2, 0x10);
                u64 m13;
                u64 m19;
                u32 m14;
                if ((s32)v5 < (s32)0x1u) {
                    m13 = 0x0;
                    m19 = a5;
                    m14 = 0x0;
                } else {
                    u32 m1;
                    u32 m5;
                    u64 l0 = 0x0;
                    u64 l1 = (u64)v5;
                    u64 l2 = a5;
                    for (;;) {
                        u32 t0 = (u32)((u32)l0 + ((u32)l1 >> 1));
                        u32 t1 = (u32)((u32)l1 >> 1);
                        u64 t2 = (u64)((u8*)self + 0x38004) + ((u64)(s32)t0 << 2);
                        u32 v7 = At<u32>((void*)t2, 0x0);
                        u64 t3 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v7 * (u64)(u64)(u32)0x38u);
                        f32 v8 = At<f32>((void*)t3, 0x4);
                        u32 t4 = (u32)(0xFFFFFFFFu ^ ((u32)l1 >> 1));
                        u32 t5 = (u32)((u32)l1 + t4);
                        u32 t6 = (u32)((v8 < v2) ? t5 : t1);
                        u32 t7 = (u32)((!(v8 < v2)) ? (u32)l0 : t0 + 1);
                        if ((s32)t6 > (s32)0x0u) {
                            u64 nl0 = (u64)t7;
                            u64 nl1 = (u64)t6;
                            u64 nl2 = (u64)t1;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m1 = t7;
                            m5 = t1;
                            break;
                        }
                    }
                    u64 m7;
                    if ((s32)v5 <= (s32)m1) {
                        m7 = (u64)m1;
                    } else {
                        u64 t8 = (u64)((u64)(u64)self + ((u64)v5 << 2));
                        u64 t9 = (u64)(s32)m1;
                        u64 t10 = (u64)(t8 + (0x38ull << 12));
                        u64 l3 = (u64)v5;
                        u64 l4 = t10;
                        for (;;) {
                            u32 v9 = At<u32>((void*)l4, 0x0);
                            u64 t11 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v9 * (u64)(u64)(u32)0x38u);
                            At<u32>((void*)t11, 0x1C) = (u32)l3;
                            u32 v10 = At<u32>((void*)l4, 0x0);
                            At<u32>((void*)l4, 0x4) = v10;
                            if ((s64)(u64)(u64)((u8*)l3 - 0x1) > (s64)t9) {
                                u64 nl3 = (u64)(u64)(u8*)l3 - 0x1;
                                u64 nl4 = (u64)(u64)(u8*)l4 - 0x4;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m7 = t9;
                    }
                    m13 = m7;
                    m19 = (u64)m5;
                    m14 = m1;
                }
                u64 t12 = (u64)((u8*)self + 0x38004) + (m13 << 2);
                At<u32>((void*)t12, 0x0) = v0;
                u32 v11 = self->mUnk3C004;
                u32 t13 = (u32)(v11 + 0x1u);
                self->mUnk3C004 = t13;
                u32 v12 = self->mUnk48010;
                u64 m35;
                u32 m36;
                if ((s32)v12 < (s32)0x1u) {
                    m35 = 0x0;
                    m36 = 0x0;
                } else {
                    u32 m21;
                    u64 l5 = 0x0;
                    u64 l6 = (u64)v12;
                    u64 l7 = m19;
                    for (;;) {
                        u32 t14 = (u32)((u32)l5 + ((u32)l6 >> 1));
                        u32 t15 = (u32)((u32)l6 >> 1);
                        u64 t16 = (u64)((u8*)self + 0x44010) + ((u64)(s32)t14 << 2);
                        u32 v13 = At<u32>((void*)t16, 0x0);
                        u64 t17 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(u64)(u32)v13 * (u64)(u64)(u32)0x38u);
                        f32 v14 = At<f32>((void*)t17, 0x4);
                        u32 t18 = (u32)(0xFFFFFFFFu ^ ((u32)l6 >> 1));
                        u32 t19 = (u32)((u32)l6 + t18);
                        u32 t20 = (u32)((v14 < v3) ? t19 : t15);
                        u32 t21 = (u32)((!(v14 < v3)) ? (u32)l5 : t14 + 1);
                        if ((s32)t20 > (s32)0x0u) {
                            u64 nl5 = (u64)t21;
                            u64 nl6 = (u64)t20;
                            u64 nl7 = (u64)t15;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m21 = t21;
                            break;
                        }
                    }
                    u64 m28;
                    if ((s32)v12 <= (s32)m21) {
                        m28 = (u64)m21;
                    } else {
                        u64 t22 = (u64)((u64)(u64)self + ((u64)v12 << 2));
                        u64 t23 = (u64)(s32)m21;
                        u64 t24 = (u64)(t22 + (0x44ull << 12));
                        u64 t25 = (u64)(t24 + 0xCull);
                        u64 l8 = t25;
                        u64 l9 = (u64)v12;
                        for (;;) {
                            u32 v15 = At<u32>((void*)l8, 0x0);
                            u64 t26 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x38u);
                            At<u32>((void*)t26, 0x28) = (u32)l9;
                            u32 v16 = At<u32>((void*)l8, 0x0);
                            At<u32>((void*)l8, 0x4) = v16;
                            if ((s64)(u64)(u64)((u8*)l9 - 0x1) > (s64)t23) {
                                u64 nl8 = (u64)(u64)(u8*)l8 - 0x4;
                                u64 nl9 = (u64)(u64)(u8*)l9 - 0x1;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m28 = t23;
                    }
                    m35 = m28;
                    m36 = m21;
                }
                u64 t27 = (u64)((u8*)self + 0x44010) + (m35 << 2);
                At<u32>((void*)t27, 0x0) = v0;
                u32 v17 = self->mUnk48010;
                u32 t28 = (u32)(v17 + 0x1u);
                self->mUnk48010 = t28;
                u64 v18 = (u64)(s32)self->mUnk00;
                u64 t29 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x38u);
                At<u32>((void*)t29, 0x4) = v1;
                At<f32>((void*)t29, 0x8) = v2;
                At<u64>((void*)t29, 0xC) = v4;
                At<f32>((void*)t29, 0x14) = v3;
                At<u64>((void*)t29, 0x18) = v6;
                At<u32>((void*)t29, 0x20) = m14;
                At<u32>((void*)t29, 0x2C) = m36;
                At<u64>((void*)t29, 0x24) = 0x1FFFF0001FFFF;
                At<u64>((void*)t29, 0x30) = 0x1FFFF0001FFFF;
                At<u32>((void*)t29, 0x38) = 0x1FFFF;
                u32 v19 = self->mUnk00;
                u32 t30 = (u32)(v19 + 0x1u);
                self->mUnk00 = t30;
            }
            return (u64)(u64)self;
        } else {
            u32 v20 = self->mUnk04;
            if (v20 == v1) {
                return Fn_710003E380(self, a1, a2);
            } else {
                u64 t31 = (u64)((u64)v0 - 0x1ull);
                u64 l10 = 0x0;
                u64 l11 = (u64)(u64)(u8*)self + 0x3C;
                for (;;) {
                    if (t31 == l10) {
                        if (!(v0 > 0xFFFu)) {
                            f32 v21 = At<f32>(a2, 0x0);
                            f32 v22 = At<f32>(a2, 0xC);
                            u64 v23 = At<u64>(a2, 0x4);
                            u32 v24 = self->mUnk3C004;
                            u64 v25 = At<u64>(a2, 0x10);
                            u64 m65;
                            u64 m71;
                            u32 m66;
                            if ((s32)v24 < (s32)0x1u) {
                                m65 = 0x0;
                                m71 = a5;
                                m66 = 0x0;
                            } else {
                                u32 m53;
                                u32 m57;
                                u64 l12 = 0x0;
                                u64 l13 = (u64)v24;
                                u64 l14 = a5;
                                for (;;) {
                                    u32 t32 = (u32)((u32)l12 + ((u32)l13 >> 1));
                                    u32 t33 = (u32)((u32)l13 >> 1);
                                    u64 t34 = (u64)((u8*)self + 0x38004) + ((u64)(s32)t32 << 2);
                                    u32 v26 = At<u32>((void*)t34, 0x0);
                                    u64 t35 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v26 * (u64)(u64)(u32)0x38u);
                                    f32 v27 = At<f32>((void*)t35, 0x4);
                                    u32 t36 = (u32)(0xFFFFFFFFu ^ ((u32)l13 >> 1));
                                    u32 t37 = (u32)((u32)l13 + t36);
                                    u32 t38 = (u32)((v27 < v21) ? t37 : t33);
                                    u32 t39 = (u32)((!(v27 < v21)) ? (u32)l12 : t32 + 1);
                                    if ((s32)t38 > (s32)0x0u) {
                                        u64 nl12 = (u64)t39;
                                        u64 nl13 = (u64)t38;
                                        u64 nl14 = (u64)t33;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m53 = t39;
                                        m57 = t33;
                                        break;
                                    }
                                }
                                u64 m59;
                                if ((s32)v24 <= (s32)m53) {
                                    m59 = (u64)m53;
                                } else {
                                    u64 t40 = (u64)((u64)(u64)self + ((u64)v24 << 2));
                                    u64 t41 = (u64)(s32)m53;
                                    u64 t42 = (u64)(t40 + (0x38ull << 12));
                                    u64 l15 = (u64)v24;
                                    u64 l16 = t42;
                                    for (;;) {
                                        u32 v28 = At<u32>((void*)l16, 0x0);
                                        u64 t43 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v28 * (u64)(u64)(u32)0x38u);
                                        At<u32>((void*)t43, 0x1C) = (u32)l15;
                                        u32 v29 = At<u32>((void*)l16, 0x0);
                                        At<u32>((void*)l16, 0x4) = v29;
                                        if ((s64)(u64)(u64)((u8*)l15 - 0x1) > (s64)t41) {
                                            u64 nl15 = (u64)(u64)(u8*)l15 - 0x1;
                                            u64 nl16 = (u64)(u64)(u8*)l16 - 0x4;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m59 = t41;
                                }
                                m65 = m59;
                                m71 = (u64)m57;
                                m66 = m53;
                            }
                            u64 t44 = (u64)((u8*)self + 0x38004) + (m65 << 2);
                            At<u32>((void*)t44, 0x0) = v0;
                            u32 v30 = self->mUnk3C004;
                            u32 t45 = (u32)(v30 + 0x1u);
                            self->mUnk3C004 = t45;
                            u32 v31 = self->mUnk48010;
                            u64 m87;
                            u32 m88;
                            if ((s32)v31 < (s32)0x1u) {
                                m87 = 0x0;
                                m88 = 0x0;
                            } else {
                                u32 m73;
                                u64 l17 = 0x0;
                                u64 l18 = (u64)v31;
                                u64 l19 = m71;
                                for (;;) {
                                    u32 t46 = (u32)((u32)l17 + ((u32)l18 >> 1));
                                    u32 t47 = (u32)((u32)l18 >> 1);
                                    u64 t48 = (u64)((u8*)self + 0x44010) + ((u64)(s32)t46 << 2);
                                    u32 v32 = At<u32>((void*)t48, 0x0);
                                    u64 t49 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(u64)(u32)v32 * (u64)(u64)(u32)0x38u);
                                    f32 v33 = At<f32>((void*)t49, 0x4);
                                    u32 t50 = (u32)(0xFFFFFFFFu ^ ((u32)l18 >> 1));
                                    u32 t51 = (u32)((u32)l18 + t50);
                                    u32 t52 = (u32)((v33 < v22) ? t51 : t47);
                                    u32 t53 = (u32)((!(v33 < v22)) ? (u32)l17 : t46 + 1);
                                    if ((s32)t52 > (s32)0x0u) {
                                        u64 nl17 = (u64)t53;
                                        u64 nl18 = (u64)t52;
                                        u64 nl19 = (u64)t47;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        m73 = t53;
                                        break;
                                    }
                                }
                                u64 m80;
                                if ((s32)v31 <= (s32)m73) {
                                    m80 = (u64)m73;
                                } else {
                                    u64 t54 = (u64)((u64)(u64)self + ((u64)v31 << 2));
                                    u64 t55 = (u64)(s32)m73;
                                    u64 t56 = (u64)(t54 + (0x44ull << 12));
                                    u64 t57 = (u64)(t56 + 0xCull);
                                    u64 l20 = t57;
                                    u64 l21 = (u64)v31;
                                    for (;;) {
                                        u32 v34 = At<u32>((void*)l20, 0x0);
                                        u64 t58 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v34 * (u64)(u64)(u32)0x38u);
                                        At<u32>((void*)t58, 0x28) = (u32)l21;
                                        u32 v35 = At<u32>((void*)l20, 0x0);
                                        At<u32>((void*)l20, 0x4) = v35;
                                        if ((s64)(u64)(u64)((u8*)l21 - 0x1) > (s64)t55) {
                                            u64 nl20 = (u64)(u64)(u8*)l20 - 0x4;
                                            u64 nl21 = (u64)(u64)(u8*)l21 - 0x1;
                                            l20 = nl20;
                                            l21 = nl21;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m80 = t55;
                                }
                                m87 = m80;
                                m88 = m73;
                            }
                            u64 t59 = (u64)((u8*)self + 0x44010) + (m87 << 2);
                            At<u32>((void*)t59, 0x0) = v0;
                            u32 v36 = self->mUnk48010;
                            u32 t60 = (u32)(v36 + 0x1u);
                            self->mUnk48010 = t60;
                            u64 v37 = (u64)(s32)self->mUnk00;
                            u64 t61 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x38u);
                            At<u32>((void*)t61, 0x4) = v1;
                            At<f32>((void*)t61, 0x8) = v21;
                            At<u64>((void*)t61, 0xC) = v23;
                            At<f32>((void*)t61, 0x14) = v22;
                            At<u64>((void*)t61, 0x18) = v25;
                            At<u32>((void*)t61, 0x20) = m66;
                            At<u32>((void*)t61, 0x2C) = m88;
                            At<u64>((void*)t61, 0x24) = 0x1FFFF0001FFFF;
                            At<u64>((void*)t61, 0x30) = 0x1FFFF0001FFFF;
                            At<u32>((void*)t61, 0x38) = 0x1FFFF;
                            u32 v38 = self->mUnk00;
                            u32 t62 = (u32)(v38 + 0x1u);
                            self->mUnk00 = t62;
                        }
                        return (u64)(u64)self;
                    } else {
                        u32 v39 = At<u32>((void*)l11, 0x0);
                        if (v39 != v1) {
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x38;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            if ((u64)(u64)((u8*)l10 + 0x1) < (u64)v0) {
                                return Fn_710003E380(self, a1, a2);
                            } else {
                                if (!(v0 > 0xFFFu)) {
                                    f32 v40 = At<f32>(a2, 0x0);
                                    f32 v41 = At<f32>(a2, 0xC);
                                    u64 v42 = At<u64>(a2, 0x4);
                                    u32 v43 = self->mUnk3C004;
                                    u64 v44 = At<u64>(a2, 0x10);
                                    u64 m120;
                                    u64 m126;
                                    u32 m121;
                                    if ((s32)v43 < (s32)0x1u) {
                                        m120 = 0x0;
                                        m126 = a5;
                                        m121 = 0x0;
                                    } else {
                                        u32 m108;
                                        u32 m112;
                                        u64 l22 = 0x0;
                                        u64 l23 = (u64)v43;
                                        u64 l24 = a5;
                                        for (;;) {
                                            u32 t63 = (u32)((u32)l22 + ((u32)l23 >> 1));
                                            u32 t64 = (u32)((u32)l23 >> 1);
                                            u64 t65 = (u64)((u8*)self + 0x38004) + ((u64)(s32)t63 << 2);
                                            u32 v45 = At<u32>((void*)t65, 0x0);
                                            u64 t66 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v45 * (u64)(u64)(u32)0x38u);
                                            f32 v46 = At<f32>((void*)t66, 0x4);
                                            u32 t67 = (u32)(0xFFFFFFFFu ^ ((u32)l23 >> 1));
                                            u32 t68 = (u32)((u32)l23 + t67);
                                            u32 t69 = (u32)((v46 < v40) ? t68 : t64);
                                            u32 t70 = (u32)((!(v46 < v40)) ? (u32)l22 : t63 + 1);
                                            if ((s32)t69 > (s32)0x0u) {
                                                u64 nl22 = (u64)t70;
                                                u64 nl23 = (u64)t69;
                                                u64 nl24 = (u64)t64;
                                                l22 = nl22;
                                                l23 = nl23;
                                                l24 = nl24;
                                                continue;
                                            } else {
                                                m108 = t70;
                                                m112 = t64;
                                                break;
                                            }
                                        }
                                        u64 m114;
                                        if ((s32)v43 <= (s32)m108) {
                                            m114 = (u64)m108;
                                        } else {
                                            u64 t71 = (u64)((u64)(u64)self + ((u64)v43 << 2));
                                            u64 t72 = (u64)(s32)m108;
                                            u64 t73 = (u64)(t71 + (0x38ull << 12));
                                            u64 l25 = (u64)v43;
                                            u64 l26 = t73;
                                            for (;;) {
                                                u32 v47 = At<u32>((void*)l26, 0x0);
                                                u64 t74 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x38u);
                                                At<u32>((void*)t74, 0x1C) = (u32)l25;
                                                u32 v48 = At<u32>((void*)l26, 0x0);
                                                At<u32>((void*)l26, 0x4) = v48;
                                                if ((s64)(u64)(u64)((u8*)l25 - 0x1) > (s64)t72) {
                                                    u64 nl25 = (u64)(u64)(u8*)l25 - 0x1;
                                                    u64 nl26 = (u64)(u64)(u8*)l26 - 0x4;
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m114 = t72;
                                        }
                                        m120 = m114;
                                        m126 = (u64)m112;
                                        m121 = m108;
                                    }
                                    u64 t75 = (u64)((u8*)self + 0x38004) + (m120 << 2);
                                    At<u32>((void*)t75, 0x0) = v0;
                                    u32 v49 = self->mUnk3C004;
                                    u32 t76 = (u32)(v49 + 0x1u);
                                    self->mUnk3C004 = t76;
                                    u32 v50 = self->mUnk48010;
                                    u64 m142;
                                    u32 m143;
                                    if ((s32)v50 < (s32)0x1u) {
                                        m142 = 0x0;
                                        m143 = 0x0;
                                    } else {
                                        u32 m128;
                                        u64 l27 = 0x0;
                                        u64 l28 = (u64)v50;
                                        u64 l29 = m126;
                                        for (;;) {
                                            u32 t77 = (u32)((u32)l27 + ((u32)l28 >> 1));
                                            u32 t78 = (u32)((u32)l28 >> 1);
                                            u64 t79 = (u64)((u8*)self + 0x44010) + ((u64)(s32)t77 << 2);
                                            u32 v51 = At<u32>((void*)t79, 0x0);
                                            u64 t80 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(u64)(u32)v51 * (u64)(u64)(u32)0x38u);
                                            f32 v52 = At<f32>((void*)t80, 0x4);
                                            u32 t81 = (u32)(0xFFFFFFFFu ^ ((u32)l28 >> 1));
                                            u32 t82 = (u32)((u32)l28 + t81);
                                            u32 t83 = (u32)((v52 < v41) ? t82 : t78);
                                            u32 t84 = (u32)((!(v52 < v41)) ? (u32)l27 : t77 + 1);
                                            if ((s32)t83 > (s32)0x0u) {
                                                u64 nl27 = (u64)t84;
                                                u64 nl28 = (u64)t83;
                                                u64 nl29 = (u64)t78;
                                                l27 = nl27;
                                                l28 = nl28;
                                                l29 = nl29;
                                                continue;
                                            } else {
                                                m128 = t84;
                                                break;
                                            }
                                        }
                                        u64 m135;
                                        if ((s32)v50 <= (s32)m128) {
                                            m135 = (u64)m128;
                                        } else {
                                            u64 t85 = (u64)((u64)(u64)self + ((u64)v50 << 2));
                                            u64 t86 = (u64)(s32)m128;
                                            u64 t87 = (u64)(t85 + (0x44ull << 12));
                                            u64 t88 = (u64)(t87 + 0xCull);
                                            u64 l30 = t88;
                                            u64 l31 = (u64)v50;
                                            for (;;) {
                                                u32 v53 = At<u32>((void*)l30, 0x0);
                                                u64 t89 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(u64)(u32)v53 * (u64)(u64)(u32)0x38u);
                                                At<u32>((void*)t89, 0x28) = (u32)l31;
                                                u32 v54 = At<u32>((void*)l30, 0x0);
                                                At<u32>((void*)l30, 0x4) = v54;
                                                if ((s64)(u64)(u64)((u8*)l31 - 0x1) > (s64)t86) {
                                                    u64 nl30 = (u64)(u64)(u8*)l30 - 0x4;
                                                    u64 nl31 = (u64)(u64)(u8*)l31 - 0x1;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m135 = t86;
                                        }
                                        m142 = m135;
                                        m143 = m128;
                                    }
                                    u64 t90 = (u64)((u8*)self + 0x44010) + (m142 << 2);
                                    At<u32>((void*)t90, 0x0) = v0;
                                    u32 v55 = self->mUnk48010;
                                    u32 t91 = (u32)(v55 + 0x1u);
                                    self->mUnk48010 = t91;
                                    u64 v56 = (u64)(s32)self->mUnk00;
                                    u64 t92 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x38u);
                                    At<u32>((void*)t92, 0x4) = v1;
                                    At<f32>((void*)t92, 0x8) = v40;
                                    At<u64>((void*)t92, 0xC) = v42;
                                    At<f32>((void*)t92, 0x14) = v41;
                                    At<u64>((void*)t92, 0x18) = v44;
                                    At<u32>((void*)t92, 0x20) = m121;
                                    At<u32>((void*)t92, 0x2C) = m143;
                                    At<u64>((void*)t92, 0x24) = 0x1FFFF0001FFFF;
                                    At<u64>((void*)t92, 0x30) = 0x1FFFF0001FFFF;
                                    At<u32>((void*)t92, 0x38) = 0x1FFFF;
                                    u32 v57 = self->mUnk00;
                                    u32 t93 = (u32)(v57 + 0x1u);
                                    self->mUnk00 = t93;
                                }
                                return (u64)(u64)self;
                            }
                        }
                    }
                }
            }
        }
    }
}
