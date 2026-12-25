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

struct Obj7B987C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init7B987C(Obj7B987C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71007B987C
u64 Init7B987C(Obj7B987C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m200;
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
        u64 t5 = (u64)(l0 << 4);
        u64 m19;
        u64 m13;
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m7;
        f32 m8;
        u64 m9;
        u64 m10;
        u64 m12;
        u64 m14;
        u64 m15;
        u64 m16;
        u64 m17;
        u64 m18;
        if (t5 == 0) {
            m19 = v2;
            m13 = 0x0;
            m1 = f0;
            m2 = f1;
            m3 = f2;
            m4 = f3;
            m5 = f4;
            m6 = f5;
            m7 = f6;
            m8 = f7;
            m9 = t5;
            m10 = a1;
            m12 = a2;
            m14 = (u64)(u64)a3;
            m15 = a4;
            m16 = a5;
            m17 = a6;
            m18 = a7;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v3 = self->mUnk08;
            m19 = v3;
            m13 = r0;
            m1 = 0.0f;
            m2 = 0.0f;
            m3 = 0.0f;
            m4 = 0.0f;
            m5 = 0.0f;
            m6 = 0.0f;
            m7 = 0.0f;
            m8 = 0.0f;
            m9 = r0;
            m10 = y0;
            m12 = 0x0;
            m14 = 0x0;
            m15 = 0x0;
            m16 = 0x0;
            m17 = 0x0;
            m18 = 0x0;
        }
        u64 t6 = (u64)((u64)a1 - m19);
        u64 t7 = (u64)((s64)t6 >> 4);
        u64 m30;
        if ((s64)t6 >= (s64)0x1ull) {
            u64 t8 = (u64)(((s64)t7 > (s64)0x1ull) ? t7 : 0x0ull + 1);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t9 = (u64)&((Stride<16>*)(m13))[l1];
                u64 t10 = (u64)&((Stride<16>*)(v4))[l1];
                u64 v5 = At<u64>((void*)t10, 0x0);
                At<u64>((void*)t9, 0x0) = v5;
                u64 v6 = At<u64>((void*)t10, 0x8);
                At<u64>((void*)t9, 0x8) = v6;
                for (;;) {
                    u32 t11 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t12 = (u32)(t11 + 0x1u);
                    u32 t13 = t11;
                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t14 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l1 + 0x1) == t8) {
                    break;
                } else {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                }
            }
            m30 = t8;
        } else {
            m30 = 0x0;
        }
        u64 m41;
        if ((u64)a2 == 0) {
            m41 = m30;
        } else {
            u64 t15 = (u64)(m30 + (u64)a2);
            u64 l2 = m30;
            for (;;) {
                u64 v7 = At<u64>(a3, 0x0);
                u64 t16 = (u64)&((Stride<16>*)(m13))[l2];
                At<u64>((void*)t16, 0x0) = v7;
                u64 v8 = At<u64>(a3, 0x8);
                At<u64>((void*)t16, 0x8) = v8;
                for (;;) {
                    u32 t17 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t18 = (u32)(t17 + 0x1u);
                    u32 t19 = t17;
                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t20 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l2 + 0x1) != t15) {
                    l2 = (u64)((u64)l2 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m41 = t15;
        }
        u32 v9 = self->mUnk00;
        u32 m47;
        u64 m50;
        if (t7 >= (u64)(s32)v9) {
            u64 t21 = (u64)(s32)v9;
            m47 = v9;
            m50 = t21;
        } else {
            u32 m44;
            u64 l3 = t7;
            u64 l4 = m41;
            for (;;) {
                u64 v10 = self->mUnk08;
                u64 t22 = (u64)&((Stride<16>*)(m13))[l4];
                u64 t23 = (u64)&((Stride<16>*)(v10))[l3];
                u64 v11 = At<u64>((void*)t23, 0x0);
                At<u64>((void*)t22, 0x0) = v11;
                u64 v12 = At<u64>((void*)t23, 0x8);
                At<u64>((void*)t22, 0x8) = v12;
                for (;;) {
                    u32 t24 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t25 = (u32)(t24 + 0x1u);
                    u32 t26 = t24;
                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t27 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v13 = self->mUnk00;
                if ((u64)((u64)l3 + 0x1) < (u64)(s32)v13) {
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m44 = v13;
                    break;
                }
            }
            u64 t28 = (u64)(s32)m44;
            m47 = m44;
            m50 = t28;
        }
        if (!(m47 == 0)) {
            u64 t29 = (u64)&((Stride<16>*)(v2))[m50];
            f32 l5 = m1;
            f32 l6 = m2;
            f32 l7 = m3;
            f32 l8 = m4;
            f32 l9 = m5;
            f32 l10 = m6;
            f32 l11 = m7;
            f32 l12 = m8;
            u64 l13 = m9;
            u64 l14 = m10;
            u64 l15 = m12;
            u64 l16 = v2;
            u64 l17 = m14;
            u64 l18 = m15;
            u64 l19 = m16;
            u64 l20 = m17;
            u64 l21 = m18;
            for (;;) {
                u64 v14 = At<u64>((void*)l16, 0x8);
                u32 m53;
                for (;;) {
                    u32 t30 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t31 = (u32)(t30 - 0x1u);
                    u32 t32 = t30;
                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t33 != 0) {
                        continue;
                    } else {
                        m53 = t31;
                        break;
                    }
                }
                f32 m58;
                f32 m59;
                f32 m60;
                f32 m61;
                u64 m62;
                u64 m63;
                u64 m65;
                u64 m66;
                u64 m67;
                u64 m68;
                u64 m69;
                u64 m70;
                if ((s32)m53 <= (s32)0x0u) {
                    u64 v15 = At<u64>((void*)l16, 0x8);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v17)(v15);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m58 = 0.0f;
                    m59 = 0.0f;
                    m60 = 0.0f;
                    m61 = 0.0f;
                    m62 = r1;
                    m63 = y1;
                    m65 = 0x0;
                    m66 = 0x0;
                    m67 = 0x0;
                    m68 = 0x0;
                    m69 = 0x0;
                    m70 = 0x0;
                } else {
                    m58 = l9;
                    m59 = l10;
                    m60 = l11;
                    m61 = l12;
                    m62 = l13;
                    m63 = l14;
                    m65 = l15;
                    m66 = l17;
                    m67 = l18;
                    m68 = l19;
                    m69 = l20;
                    m70 = l21;
                }
                if ((u64)((u64)l16 + 0x10) != t29) {
                    f32 nl9 = m58;
                    f32 nl10 = m59;
                    f32 nl11 = m60;
                    f32 nl12 = m61;
                    u64 nl13 = m62;
                    u64 nl14 = m63;
                    u64 nl15 = m65;
                    u64 nl16 = (u64)((u64)l16 + 0x10);
                    u64 nl17 = m66;
                    u64 nl18 = m67;
                    u64 nl19 = m68;
                    u64 nl20 = m69;
                    u64 nl21 = m70;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v18 = self->mUnk08;
        u64 r2 = Fn_Free(v18);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m200 = r2;
    } else {
        u64 t34 = (u64)((u64)a1 - v2);
        u64 t35 = (u64)((s64)t34 >> 4);
        u64 t36 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t34 >> 4));
        u64 t37 = (u64)&((Stride<16>*)(v2))[t35];
        u64 t38 = (u64)(t36 + v0);
        u64 m168;
        if ((s64)(u64)(t36 + v0) < 0) {
            m168 = (u64)(u64)self;
        } else {
            u64 t39 = (u64)&((Stride<16>*)(t37))[(u64)a2];
            u64 m148;
            f32 l22 = f0;
            f32 l23 = f1;
            f32 l24 = f2;
            f32 l25 = f3;
            f32 l26 = f4;
            f32 l27 = f5;
            f32 l28 = f6;
            f32 l29 = f7;
            u64 l30 = (u64)(u64)self;
            u64 l31 = a1;
            u64 l32 = a2;
            u64 l33 = t38;
            u64 l34 = (u64)(u64)a3;
            u64 l35 = a4;
            u64 l36 = a5;
            u64 l37 = a6;
            u64 l38 = a7;
            for (;;) {
                u64 v19 = self->mUnk08;
                u64 t40 = (u64)(l33 + t35);
                u64 t41 = (u64)&((Stride<16>*)(t39))[l33];
                u64 t42 = (u64)&((Stride<16>*)(v19))[t40];
                u64 v20 = At<u64>((void*)t42, 0x0);
                At<u64>((void*)t41, 0x0) = v20;
                u64 v21 = At<u64>((void*)t42, 0x8);
                At<u64>((void*)t41, 0x8) = v21;
                for (;;) {
                    u32 t43 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t44 = (u32)(t43 + 0x1u);
                    u32 t45 = t43;
                    u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t46 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t47 = (u64)&((Stride<16>*)(t37))[l33];
                u64 v22 = At<u64>((void*)t47, 0x8);
                u32 m118;
                for (;;) {
                    u32 t48 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t49 = (u32)(t48 - 0x1u);
                    u32 t50 = t48;
                    u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t51 != 0) {
                        continue;
                    } else {
                        m118 = t49;
                        break;
                    }
                }
                f32 m124;
                f32 m125;
                f32 m126;
                f32 m127;
                u64 m128;
                u64 m129;
                u64 m132;
                u64 m133;
                u64 m134;
                u64 m135;
                u64 m136;
                u64 m137;
                if ((s32)m118 <= (s32)0x0u) {
                    u64 v23 = At<u64>((void*)t47, 0x8);
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    Pair2 p3 = ((Pair2 (*)(u64))v25)(v23);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m124 = 0.0f;
                    m125 = 0.0f;
                    m126 = 0.0f;
                    m127 = 0.0f;
                    m128 = r3;
                    m129 = y3;
                    m132 = 0x0;
                    m133 = 0x0;
                    m134 = 0x0;
                    m135 = 0x0;
                    m136 = 0x0;
                    m137 = 0x0;
                } else {
                    m124 = l26;
                    m125 = l27;
                    m126 = l28;
                    m127 = l29;
                    m128 = l30;
                    m129 = l31;
                    m132 = l32;
                    m133 = l34;
                    m134 = l35;
                    m135 = l36;
                    m136 = l37;
                    m137 = l38;
                }
                if ((s64)l33 > (s64)0x0ull) {
                    f32 nl26 = m124;
                    f32 nl27 = m125;
                    f32 nl28 = m126;
                    f32 nl29 = m127;
                    u64 nl30 = m128;
                    u64 nl31 = m129;
                    u64 nl32 = m132;
                    u64 nl33 = (u64)((u64)l33 - 0x1);
                    u64 nl34 = m133;
                    u64 nl35 = m134;
                    u64 nl36 = m135;
                    u64 nl37 = m136;
                    u64 nl38 = m137;
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    l33 = nl33;
                    l34 = nl34;
                    l35 = nl35;
                    l36 = nl36;
                    l37 = nl37;
                    l38 = nl38;
                    continue;
                } else {
                    m148 = m128;
                    break;
                }
            }
            m168 = m148;
        }
        if (!((u64)a2 == 0)) {
            u64 l39 = 0x0;
            for (;;) {
                u64 v26 = At<u64>(a3, 0x0);
                u64 t52 = (u64)&((Stride<16>*)(t37))[l39];
                At<u64>((void*)t52, 0x0) = v26;
                u64 v27 = At<u64>(a3, 0x8);
                At<u64>((void*)t52, 0x8) = v27;
                for (;;) {
                    u32 t53 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t54 = (u32)(t53 + 0x1u);
                    u32 t55 = t53;
                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t56 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l39 + 0x1) != (u64)a2) {
                    l39 = (u64)((u64)l39 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
        m200 = m168;
    }
    u32 v28 = self->mUnk00;
    u32 t57 = (u32)(v28 + (u32)a2);
    self->mUnk00 = t57;
    return m200;
}
