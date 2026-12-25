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

struct Obj94D490 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710094D490(Obj94D490* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710094D490");

// 0x710094D490
void Fn_710094D490(Obj94D490* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m200;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t1 >> 4));
        u64 t4 = (u64)&((Stride<16>*)(v2))[t2];
        u64 t5 = (u64)(t3 + v0);
        u64 m52;
        if ((s64)(u64)(t3 + v0) < 0) {
            m52 = (u64)(u64)self;
        } else {
            u64 t6 = (u64)&((Stride<16>*)(t4))[(u64)a2];
            u64 m32;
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
            u64 l11 = t5;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t7 = (u64)(l11 + t2);
                u64 t8 = (u64)&((Stride<16>*)(t6))[l11];
                u64 t9 = (u64)&((Stride<16>*)(v3))[t7];
                u64 v4 = At<u64>((void*)t9, 0x0);
                At<u64>((void*)t8, 0x0) = v4;
                u64 v5 = At<u64>((void*)t9, 0x8);
                At<u64>((void*)t8, 0x8) = v5;
                for (;;) {
                    u32 t10 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t11 = (u32)(t10 + 0x1u);
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t14 = (u64)&((Stride<16>*)(t4))[l11];
                u64 v6 = At<u64>((void*)t14, 0x8);
                u32 m2;
                for (;;) {
                    u32 t15 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t16 = (u32)(t15 - 0x1u);
                    u32 t17 = t15;
                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t18 != 0) {
                        continue;
                    } else {
                        m2 = t16;
                        break;
                    }
                }
                f32 m8;
                f32 m9;
                f32 m10;
                f32 m11;
                u64 m12;
                u64 m13;
                u64 m16;
                u64 m17;
                u64 m18;
                u64 m19;
                u64 m20;
                u64 m21;
                if ((s32)m2 <= (s32)0x0u) {
                    u64 v7 = At<u64>((void*)t14, 0x8);
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64))v9)(v7);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    m8 = 0.0f;
                    m9 = 0.0f;
                    m10 = 0.0f;
                    m11 = 0.0f;
                    m12 = r0;
                    m13 = y0;
                    m16 = 0x0;
                    m17 = 0x0;
                    m18 = 0x0;
                    m19 = 0x0;
                    m20 = 0x0;
                    m21 = 0x0;
                } else {
                    m8 = l4;
                    m9 = l5;
                    m10 = l6;
                    m11 = l7;
                    m12 = l8;
                    m13 = l9;
                    m16 = l10;
                    m17 = l12;
                    m18 = l13;
                    m19 = l14;
                    m20 = l15;
                    m21 = l16;
                }
                if ((s64)l11 > (s64)0x0ull) {
                    f32 nl4 = m8;
                    f32 nl5 = m9;
                    f32 nl6 = m10;
                    f32 nl7 = m11;
                    u64 nl8 = m12;
                    u64 nl9 = m13;
                    u64 nl10 = m16;
                    u64 nl11 = (u64)((u64)l11 - 0x1);
                    u64 nl12 = m17;
                    u64 nl13 = m18;
                    u64 nl14 = m19;
                    u64 nl15 = m20;
                    u64 nl16 = m21;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m32 = m12;
                    break;
                }
            }
            m52 = m32;
        }
        if (!((u64)a2 == 0)) {
            u64 l17 = a3;
            u64 l18 = 0x0;
            for (;;) {
                u64 v10 = At<u64>((void*)l17, 0x0);
                u64 t19 = (u64)&((Stride<16>*)(t4))[l18];
                At<u64>((void*)t19, 0x0) = v10;
                u64 v11 = At<u64>((void*)l17, 0x8);
                At<u64>((void*)t19, 0x8) = v11;
                for (;;) {
                    u32 t20 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t21 = (u32)(t20 + 0x1u);
                    u32 t22 = t20;
                    u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t23 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l18 + 0x1) != (u64)a2) {
                    u64 nl17 = (u64)((u64)l17 + 0x10);
                    u64 nl18 = (u64)((u64)l18 + 0x1);
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
        }
        m200 = m52;
    } else {
        u32 t24 = (u32)((u32)v1 << 1);
        u32 t25 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t24);
        u64 t26 = (u64)(s32)t25;
        u64 l19 = t26;
        for (;;) {
            u64 t27 = (u64)(l19 << 1);
            if (l19 < t0) {
                l19 = t27;
                continue;
            } else {
                break;
            }
        }
        u64 t28 = (u64)(l19 << 4);
        u64 m95;
        u64 m89;
        f32 m77;
        f32 m78;
        f32 m79;
        f32 m80;
        f32 m81;
        f32 m82;
        f32 m83;
        f32 m84;
        u64 m85;
        u64 m86;
        u64 m88;
        u64 m90;
        u64 m91;
        u64 m92;
        u64 m93;
        u64 m94;
        if (t28 == 0) {
            m95 = v2;
            m89 = 0x0;
            m77 = f0;
            m78 = f1;
            m79 = f2;
            m80 = f3;
            m81 = f4;
            m82 = f5;
            m83 = f6;
            m84 = f7;
            m85 = t28;
            m86 = a1;
            m88 = a2;
            m90 = a3;
            m91 = a4;
            m92 = a5;
            m93 = a6;
            m94 = a7;
        } else {
            Pair2 p1 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v12 = self->mUnk08;
            m95 = v12;
            m89 = r1;
            m77 = 0.0f;
            m78 = 0.0f;
            m79 = 0.0f;
            m80 = 0.0f;
            m81 = 0.0f;
            m82 = 0.0f;
            m83 = 0.0f;
            m84 = 0.0f;
            m85 = r1;
            m86 = y1;
            m88 = 0x0;
            m90 = 0x0;
            m91 = 0x0;
            m92 = 0x0;
            m93 = 0x0;
            m94 = 0x0;
        }
        u64 t29 = (u64)((u64)a1 - m95);
        u64 t30 = (u64)((s64)t29 >> 4);
        u64 m106;
        if ((s64)t29 < (s64)0x1ull) {
            m106 = 0x0;
        } else {
            u64 t31 = (u64)(((s64)t30 > (s64)0x1ull) ? t30 : 0x0ull + 1);
            u64 l20 = 0x0;
            for (;;) {
                u64 v13 = self->mUnk08;
                u64 t32 = (u64)&((Stride<16>*)(m89))[l20];
                u64 t33 = (u64)&((Stride<16>*)(v13))[l20];
                u64 v14 = At<u64>((void*)t33, 0x0);
                At<u64>((void*)t32, 0x0) = v14;
                u64 v15 = At<u64>((void*)t33, 0x8);
                At<u64>((void*)t32, 0x8) = v15;
                for (;;) {
                    u32 t34 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t35 = (u32)(t34 + 0x1u);
                    u32 t36 = t34;
                    u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t37 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l20 + 0x1) != t31) {
                    l20 = (u64)((u64)l20 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m106 = t31;
        }
        u64 m117;
        if ((u64)a2 == 0) {
            m117 = m106;
        } else {
            u64 t38 = (u64)(m106 + (u64)a2);
            u64 l21 = a3;
            u64 l22 = m106;
            for (;;) {
                u64 v16 = At<u64>((void*)l21, 0x0);
                u64 t39 = (u64)&((Stride<16>*)(m89))[l22];
                At<u64>((void*)t39, 0x0) = v16;
                u64 v17 = At<u64>((void*)l21, 0x8);
                At<u64>((void*)t39, 0x8) = v17;
                for (;;) {
                    u32 t40 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t41 = (u32)(t40 + 0x1u);
                    u32 t42 = t40;
                    u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t43 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u8*)t38 != (u8*)((u64)l22 + 0x1)) {
                    u64 nl21 = (u64)((u64)l21 + 0x10);
                    u64 nl22 = (u64)((u64)l22 + 0x1);
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    break;
                }
            }
            m117 = t38;
        }
        u32 v18 = self->mUnk00;
        u32 m123;
        u64 m126;
        if (t30 >= (u64)(s32)v18) {
            u64 t44 = (u64)(s32)v18;
            m123 = v18;
            m126 = t44;
        } else {
            u32 m120;
            u64 l23 = t30;
            u64 l24 = m117;
            for (;;) {
                u64 v19 = self->mUnk08;
                u64 t45 = (u64)&((Stride<16>*)(m89))[l24];
                u64 t46 = (u64)&((Stride<16>*)(v19))[l23];
                u64 v20 = At<u64>((void*)t46, 0x0);
                At<u64>((void*)t45, 0x0) = v20;
                u64 v21 = At<u64>((void*)t46, 0x8);
                At<u64>((void*)t45, 0x8) = v21;
                for (;;) {
                    u32 t47 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t48 = (u32)(t47 + 0x1u);
                    u32 t49 = t47;
                    u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t50 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v22 = self->mUnk00;
                if ((u64)((u64)l23 + 0x1) < (u64)(s32)v22) {
                    u64 nl23 = (u64)((u64)l23 + 0x1);
                    u64 nl24 = (u64)((u64)l24 + 0x1);
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                } else {
                    m120 = v22;
                    break;
                }
            }
            u64 t51 = (u64)(s32)m120;
            m123 = m120;
            m126 = t51;
        }
        if (m123 != 0) {
            u64 t52 = (u64)&((Stride<16>*)(v2))[m126];
            f32 l25 = m77;
            f32 l26 = m78;
            f32 l27 = m79;
            f32 l28 = m80;
            f32 l29 = m81;
            f32 l30 = m82;
            f32 l31 = m83;
            f32 l32 = m84;
            u64 l33 = m85;
            u64 l34 = m86;
            u64 l35 = m88;
            u64 l36 = v2;
            u64 l37 = m90;
            u64 l38 = m91;
            u64 l39 = m92;
            u64 l40 = m93;
            u64 l41 = m94;
            for (;;) {
                u64 v23 = At<u64>((void*)l36, 0x8);
                u32 m129;
                for (;;) {
                    u32 t53 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t54 = (u32)(t53 - 0x1u);
                    u32 t55 = t53;
                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t56 != 0) {
                        continue;
                    } else {
                        m129 = t54;
                        break;
                    }
                }
                f32 m134;
                f32 m135;
                f32 m136;
                f32 m137;
                u64 m138;
                u64 m139;
                u64 m141;
                u64 m142;
                u64 m143;
                u64 m144;
                u64 m145;
                u64 m146;
                if ((s32)m129 <= (s32)0x0u) {
                    u64 v24 = At<u64>((void*)l36, 0x8);
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    Pair2 p2 = ((Pair2 (*)(u64))v26)(v24);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m134 = 0.0f;
                    m135 = 0.0f;
                    m136 = 0.0f;
                    m137 = 0.0f;
                    m138 = r2;
                    m139 = y2;
                    m141 = 0x0;
                    m142 = 0x0;
                    m143 = 0x0;
                    m144 = 0x0;
                    m145 = 0x0;
                    m146 = 0x0;
                } else {
                    m134 = l29;
                    m135 = l30;
                    m136 = l31;
                    m137 = l32;
                    m138 = l33;
                    m139 = l34;
                    m141 = l35;
                    m142 = l37;
                    m143 = l38;
                    m144 = l39;
                    m145 = l40;
                    m146 = l41;
                }
                if ((u64)((u64)l36 + 0x10) == t52) {
                    break;
                } else {
                    f32 nl29 = m134;
                    f32 nl30 = m135;
                    f32 nl31 = m136;
                    f32 nl32 = m137;
                    u64 nl33 = m138;
                    u64 nl34 = m139;
                    u64 nl35 = m141;
                    u64 nl36 = (u64)((u64)l36 + 0x10);
                    u64 nl37 = m142;
                    u64 nl38 = m143;
                    u64 nl39 = m144;
                    u64 nl40 = m145;
                    u64 nl41 = m146;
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
                    l39 = nl39;
                    l40 = nl40;
                    l41 = nl41;
                    continue;
                }
            }
        }
        u64 v27 = self->mUnk08;
        u64 r3 = Fn_Free(v27);
        self->mUnk08 = m89;
        self->mUnk04 = (u32)l19;
        m200 = r3;
    }
    u32 v28 = self->mUnk00;
    u32 t57 = (u32)(v28 + (u32)a2);
    self->mUnk00 = t57;
}
