// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005DD790(u64, u64) __asm__("Fn_71005DD790");
Pair2 Fn_7100617C94(u64, void*, u32) __asm__("Fn_7100617C94");
u64 Fn_7100617EE0(u64) __asm__("Fn_7100617EE0");
u32 Fn_SetEnabledFlag617EF0(void*, void*, u32) __asm__("_Z20SetEnabledFlag617EF0P10Comp617EF0P12StateContextb");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj617A7C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9];
    u8 mUnk41;  // 0x41
    u8 mUnk42;  // 0x42
};

u32 Init617A7C(Obj617A7C* self, u8* a1, f32 f0);

// 0x7100617A7C
u32 Init617A7C(Obj617A7C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m15;
    u64 m16;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m7;  // cold
        u64 m8;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = 0x30;  // cold
        u64 l5 = v2;  // cold
        u64 l6 = v0;  // cold
        u64 l7 = (u64)((u64)v0 + 0x40);  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m4;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 m5;  // cold
            u64 m6;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(frame, 0x28) = l7;  // cold
                At<u64>(frame, 0x8) = l6;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x8);  // cold
                u64 v5 = At<u64>(frame, 0x28);  // cold
                u64 v6 = At<u64>((void*)v4, 0x58);  // cold
                u32 v7 = At<u32>((void*)v4, 0x50);  // cold
                m2 = (u64)v7;  // cold
                m3 = 0x30;  // cold
                m4 = v6;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m5 = v4;  // cold
                m6 = v5;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m4 = l5;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
                m5 = l6;  // cold
                m6 = l7;  // cold
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);  // cold
            if (m1 == t0) {  // cold
                m7 = m0;  // cold
                m8 = m1;  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                u64 nl5 = m4;  // cold
                u64 nl6 = m5;  // cold
                u64 nl7 = m6;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                l6 = nl6;  // cold
                l7 = nl7;  // cold
                continue;
            }
        }
        m15 = m7;  // cold
        m16 = m8;  // cold
    } else {
        m15 = (u64)(u64)self;
        m16 = (u64)(u64)a1;
    }
    u64 v8 = self->mUnk30;
    u32 v9 = At<u32>((void*)v8, 0x20);
    u32 t1 = (u32)((v9 == 0x0u) ? 1 : 0);
    self->mUnk41 = (u8)t1;
    u32 v10 = (u32)self->mUnk42;
    u64 m107;
    u64 m108;
    if (v10 != 0) {
        m107 = m15;
        m108 = m16;
    } else {
        u64 v11 = At<u64>(a1, 0x6F0280);
        u32 v12 = (u32)self->mUnk1C;
        u32 t2 = (u32)(v12 & 0xF8u);
        u64 v13 = At<u64>((void*)v11, 0x48);
        u64 m105;
        u64 m106;
        if (t2 != 0xD8u) {
            u64 v14 = At<u64>((void*)v13, 0x148);
            u64 v15 = (u64)(s32)At<u32>((void*)v13, 0x140);
            if ((u32)v15 == 0) {
                u64 t3 = (u64)(v14 + (v15 << 3));
                if (!(v14 == t3)) {
                    u64 v16 = At<u64>((void*)v13, 0x138);
                    u64 t4 = (u64)(v14 - v14);
                    u64 t5 = (u64)((s64)t4 >> 3);
                    u64 v17 = (u64)(s32)At<u32>((void*)v13, 0x130);
                    u64 t6 = (u64)(v16 + (u64)((s64)t4 >> 1));
                    u64 t7 = (u64)(v16 + (v17 << 2));
                    u64 t8 = (u64)(t6 + 0x4ull);
                    u64 m26;
                    u64 m22;
                    u64 m24;
                    u64 m23;
                    if (t7 == t8) {
                        m26 = v14;  // cold
                        m22 = v15;  // cold
                        m24 = t5;  // cold
                        m23 = t5;  // cold
                    } else {
                        u64 l8 = t5;
                        for (;;) {
                            u64 t9 = (u64)((u64)((u64)v16 + 0x4) + (l8 << 2));
                            u32 v18 = At<u32>((void*)t9, 0x0);
                            At<u32>((void*)t9, -0x4) = v18;
                            u64 t10 = (u64)(t9 + 0x4ull);
                            u64 v19 = At<u64>((void*)v13, 0x138);
                            u64 v20 = (u64)(s32)At<u32>((void*)v13, 0x130);
                            u64 t11 = (u64)(v19 + (v20 << 2));
                            if (t10 != t11) {
                                l8 = (u64)((u64)l8 + 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v21 = At<u64>((void*)v13, 0x148);
                        u64 t12 = (u64)(v14 - v21);
                        u64 v22 = (u64)(s32)At<u32>((void*)v13, 0x140);
                        u64 t13 = (u64)((s64)t12 >> 3);
                        m26 = v21;
                        m22 = v22;
                        m24 = (u64)((u64)l8 + 0x1);
                        m23 = t13;
                    }
                    u64 t14 = (u64)(m26 + (m22 << 3));
                    At<u32>((void*)v13, 0x130) = (u32)m24;
                    u64 m30;
                    if (t14 == (u64)((u64)v14 + 0x8)) {
                        m30 = m23;
                    } else {
                        u64 l9 = m23;
                        u64 l10 = (u64)((u64)v14 + 0x8);
                        for (;;) {
                            u64 v23 = At<u64>((void*)l10, 0x0);
                            u64 t15 = (u64)((u8*)m26) + (l9 << 3);
                            At<u64>((void*)t15, 0x0) = v23;
                            u64 v24 = At<u64>((void*)v13, 0x148);
                            u64 v25 = (u64)(s32)At<u32>((void*)v13, 0x140);
                            u64 t16 = (u64)(v24 + (v25 << 3));
                            if ((u64)((u64)l10 + 0x8) != t16) {
                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                u64 nl10 = (u64)((u64)l10 + 0x8);
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m30 = (u64)((u64)l9 + 0x1);
                    }
                    At<u32>((void*)v13, 0x140) = (u32)m30;
                }
            } else {
                u32 v26 = self->mUnk18;
                u64 t17 = (u64)(v15 << 3);
                u64 l11 = t17;
                u64 l12 = v14;
                for (;;) {
                    u32 v27 = At<u32>((void*)l12, 0x0);
                    if (v27 == v26) {
                        u64 t18 = (u64)(v14 + (v15 << 3));
                        if (l12 == t18) {
                            break;
                        } else {
                            u64 v28 = At<u64>((void*)v13, 0x138);
                            u64 t19 = (u64)(l12 - v14);
                            u64 t20 = (u64)((s64)t19 >> 3);
                            u64 v29 = (u64)(s32)At<u32>((void*)v13, 0x130);
                            u64 t21 = (u64)(v28 + (u64)((s64)t19 >> 1));
                            u64 t22 = (u64)(v28 + (v29 << 2));
                            u64 t23 = (u64)(t21 + 0x4ull);
                            u64 m44;
                            u64 m40;
                            u64 m42;
                            u64 m41;
                            if (t22 == t23) {
                                m44 = v14;  // cold
                                m40 = v15;  // cold
                                m42 = t20;  // cold
                                m41 = t20;  // cold
                            } else {
                                u64 l13 = t20;
                                for (;;) {
                                    u64 t24 = (u64)((u64)((u64)v28 + 0x4) + (l13 << 2));
                                    u32 v30 = At<u32>((void*)t24, 0x0);
                                    At<u32>((void*)t24, -0x4) = v30;
                                    u64 t25 = (u64)(t24 + 0x4ull);
                                    u64 v31 = At<u64>((void*)v13, 0x138);
                                    u64 v32 = (u64)(s32)At<u32>((void*)v13, 0x130);
                                    u64 t26 = (u64)(v31 + (v32 << 2));
                                    if (t25 != t26) {
                                        l13 = (u64)((u64)l13 + 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v33 = At<u64>((void*)v13, 0x148);
                                u64 t27 = (u64)(l12 - v33);
                                u64 v34 = (u64)(s32)At<u32>((void*)v13, 0x140);
                                u64 t28 = (u64)((s64)t27 >> 3);
                                m44 = v33;
                                m40 = v34;
                                m42 = (u64)((u64)l13 + 0x1);
                                m41 = t28;
                            }
                            u64 t29 = (u64)(m44 + (m40 << 3));
                            At<u32>((void*)v13, 0x130) = (u32)m42;
                            u64 m48;
                            if (t29 == (u64)((u64)l12 + 0x8)) {
                                m48 = m41;
                            } else {
                                u64 l14 = m41;
                                u64 l15 = (u64)((u64)l12 + 0x8);
                                for (;;) {
                                    u64 v35 = At<u64>((void*)l15, 0x0);
                                    u64 t30 = (u64)((u8*)m44) + (l14 << 3);
                                    At<u64>((void*)t30, 0x0) = v35;
                                    u64 v36 = At<u64>((void*)v13, 0x148);
                                    u64 v37 = (u64)(s32)At<u32>((void*)v13, 0x140);
                                    u64 t31 = (u64)(v36 + (v37 << 3));
                                    if ((u64)((u64)l15 + 0x8) != t31) {
                                        u64 nl14 = (u64)((u64)l14 + 0x1);
                                        u64 nl15 = (u64)((u64)l15 + 0x8);
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m48 = (u64)((u64)l14 + 0x1);
                            }
                            At<u32>((void*)v13, 0x140) = (u32)m48;
                            break;
                        }
                    } else {
                        u64 t32 = (u64)(l11 - 0x8ull);
                        if (l11 != 0x8ull) {
                            u64 nl11 = t32;
                            u64 nl12 = (u64)((u64)l12 + 0x8);
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            m105 = v13;
            m106 = m16;
        } else {
            u64 m103;
            u64 m104;
            if (v9 == 0) {
                Pair2 p1 = Fn_7100617C94(v13, self, 0x0);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                m103 = r1;  // cold
                m104 = y1;  // cold
            } else {
                u64 v38 = At<u64>((void*)v13, 0x148);
                u64 v39 = (u64)(s32)At<u32>((void*)v13, 0x140);
                if ((u32)v39 == 0) {
                    u64 t33 = (u64)(v38 + (v39 << 3));
                    if (!(v38 == t33)) {
                        u64 v40 = At<u64>((void*)v13, 0x138);
                        u64 t34 = (u64)(v38 - v38);
                        u64 t35 = (u64)((s64)t34 >> 3);
                        u64 v41 = (u64)(s32)At<u32>((void*)v13, 0x130);
                        u64 t36 = (u64)(v40 + (u64)((s64)t34 >> 1));
                        u64 t37 = (u64)(v40 + (v41 << 2));
                        u64 t38 = (u64)(t36 + 0x4ull);
                        u64 m68;
                        u64 m64;
                        u64 m66;
                        u64 m65;
                        if (t37 == t38) {
                            m68 = v38;  // cold
                            m64 = v39;  // cold
                            m66 = t35;  // cold
                            m65 = t35;  // cold
                        } else {
                            u64 l16 = t35;
                            for (;;) {
                                u64 t39 = (u64)((u64)((u64)v40 + 0x4) + (l16 << 2));
                                u32 v42 = At<u32>((void*)t39, 0x0);
                                At<u32>((void*)t39, -0x4) = v42;
                                u64 t40 = (u64)(t39 + 0x4ull);
                                u64 v43 = At<u64>((void*)v13, 0x138);
                                u64 v44 = (u64)(s32)At<u32>((void*)v13, 0x130);
                                u64 t41 = (u64)(v43 + (v44 << 2));
                                if (t40 != t41) {
                                    l16 = (u64)((u64)l16 + 0x1);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v45 = At<u64>((void*)v13, 0x148);
                            u64 t42 = (u64)(v38 - v45);
                            u64 v46 = (u64)(s32)At<u32>((void*)v13, 0x140);
                            u64 t43 = (u64)((s64)t42 >> 3);
                            m68 = v45;
                            m64 = v46;
                            m66 = (u64)((u64)l16 + 0x1);
                            m65 = t43;
                        }
                        u64 t44 = (u64)(m68 + (m64 << 3));
                        At<u32>((void*)v13, 0x130) = (u32)m66;
                        u64 m72;
                        if (t44 == (u64)((u64)v38 + 0x8)) {
                            m72 = m65;
                        } else {
                            u64 l17 = m65;
                            u64 l18 = (u64)((u64)v38 + 0x8);
                            for (;;) {
                                u64 v47 = At<u64>((void*)l18, 0x0);
                                u64 t45 = (u64)((u8*)m68) + (l17 << 3);
                                At<u64>((void*)t45, 0x0) = v47;
                                u64 v48 = At<u64>((void*)v13, 0x148);
                                u64 v49 = (u64)(s32)At<u32>((void*)v13, 0x140);
                                u64 t46 = (u64)(v48 + (v49 << 3));
                                if ((u64)((u64)l18 + 0x8) != t46) {
                                    u64 nl17 = (u64)((u64)l17 + 0x1);
                                    u64 nl18 = (u64)((u64)l18 + 0x8);
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m72 = (u64)((u64)l17 + 0x1);
                        }
                        At<u32>((void*)v13, 0x140) = (u32)m72;
                    }
                } else {
                    u32 v50 = self->mUnk18;
                    u64 t47 = (u64)(v39 << 3);
                    u64 l19 = t47;
                    u64 l20 = v38;
                    for (;;) {
                        u32 v51 = At<u32>((void*)l20, 0x0);
                        if (v51 == v50) {
                            u64 t48 = (u64)(v38 + (v39 << 3));
                            if (l20 == t48) {
                                break;
                            } else {
                                u64 v52 = At<u64>((void*)v13, 0x138);
                                u64 t49 = (u64)(l20 - v38);
                                u64 t50 = (u64)((s64)t49 >> 3);
                                u64 v53 = (u64)(s32)At<u32>((void*)v13, 0x130);
                                u64 t51 = (u64)(v52 + (u64)((s64)t49 >> 1));
                                u64 t52 = (u64)(v52 + (v53 << 2));
                                u64 t53 = (u64)(t51 + 0x4ull);
                                u64 m86;
                                u64 m82;
                                u64 m84;
                                u64 m83;
                                if (t52 == t53) {
                                    m86 = v38;  // cold
                                    m82 = v39;  // cold
                                    m84 = t50;  // cold
                                    m83 = t50;  // cold
                                } else {
                                    u64 l21 = t50;
                                    for (;;) {
                                        u64 t54 = (u64)((u64)((u64)v52 + 0x4) + (l21 << 2));
                                        u32 v54 = At<u32>((void*)t54, 0x0);
                                        At<u32>((void*)t54, -0x4) = v54;
                                        u64 t55 = (u64)(t54 + 0x4ull);
                                        u64 v55 = At<u64>((void*)v13, 0x138);
                                        u64 v56 = (u64)(s32)At<u32>((void*)v13, 0x130);
                                        u64 t56 = (u64)(v55 + (v56 << 2));
                                        if (t55 != t56) {
                                            l21 = (u64)((u64)l21 + 0x1);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v57 = At<u64>((void*)v13, 0x148);
                                    u64 t57 = (u64)(l20 - v57);
                                    u64 v58 = (u64)(s32)At<u32>((void*)v13, 0x140);
                                    u64 t58 = (u64)((s64)t57 >> 3);
                                    m86 = v57;
                                    m82 = v58;
                                    m84 = (u64)((u64)l21 + 0x1);
                                    m83 = t58;
                                }
                                u64 t59 = (u64)(m86 + (m82 << 3));
                                At<u32>((void*)v13, 0x130) = (u32)m84;
                                u64 m90;
                                if (t59 == (u64)((u64)l20 + 0x8)) {
                                    m90 = m83;
                                } else {
                                    u64 l22 = m83;
                                    u64 l23 = (u64)((u64)l20 + 0x8);
                                    for (;;) {
                                        u64 v59 = At<u64>((void*)l23, 0x0);
                                        u64 t60 = (u64)((u8*)m86) + (l22 << 3);
                                        At<u64>((void*)t60, 0x0) = v59;
                                        u64 v60 = At<u64>((void*)v13, 0x148);
                                        u64 v61 = (u64)(s32)At<u32>((void*)v13, 0x140);
                                        u64 t61 = (u64)(v60 + (v61 << 3));
                                        if ((u64)((u64)l23 + 0x8) != t61) {
                                            u64 nl22 = (u64)((u64)l22 + 0x1);
                                            u64 nl23 = (u64)((u64)l23 + 0x8);
                                            l22 = nl22;
                                            l23 = nl23;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m90 = (u64)((u64)l22 + 0x1);
                                }
                                At<u32>((void*)v13, 0x140) = (u32)m90;
                                break;
                            }
                        } else {
                            u64 t62 = (u64)(l19 - 0x8ull);
                            if (l19 != 0x8ull) {
                                u64 nl19 = t62;
                                u64 nl20 = (u64)((u64)l20 + 0x8);
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                m103 = v13;
                m104 = m16;
            }
            m105 = m103;
            m106 = m104;
        }
        m107 = m105;
        m108 = m106;
    }
    u32 v62 = (u32)self->mUnk1C;
    u32 t63 = (u32)(v62 & 0xF8u);
    if (t63 != 0xD8u) {
        return m107;
    } else {
        u64 v63 = self->mUnk30;
        u32 v64 = At<u32>((void*)v63, 0x20);
        if (v64 != 0) {
            u64 v65 = At<u64>(a1, 0x6F0298);  // cold
            u64 r2 = Fn_71005DD790(v65, m108);  // cold
            u64 r3 = Fn_7100617EE0(r2);  // cold
            u32 t64 = (u32)((u32)r3 & 0x1u);  // cold
            return Fn_SetEnabledFlag617EF0(self, a1, (u64)t64);  // cold
        } else {
            return m107;
        }
    }
}
