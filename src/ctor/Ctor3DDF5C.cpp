// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_DestroyRefPairRange3DD3E0(u64, u64) __asm__("_Z25DestroyRefPairRange3DD3E0P17RefPairItem3DD3E0S0_");
Floats3f Fn_Free(u64) __asm__("_Z4FreePv");
Floats3f Fn_TwoRefs3DE5A0_Release(u64) __asm__("_ZN13TwoRefs3DE5A07ReleaseEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3DDF5C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

Floats3f Init3DDF5C(Obj3DDF5C* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2);

// 0x71003DDF5C
Floats3f Init3DDF5C(Obj3DDF5C* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    f32 m121;
    f32 m122;
    f32 m123;
    u64 m129;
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
        u64 t5 = (u64)(l0 + (l0 << 2));
        u64 t6 = (u64)(t5 << 3);
        u64 m19;
        f32 m1;
        u64 m13;
        if (t6 == 0) {
            m19 = v2;
            m1 = f0;
            m13 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m19 = v3;
            m1 = 0.0f;
            m13 = r0;
        }
        u64 t7 = (u64)((u64)a1 - m19);
        u64 t8 = (u64)(((__int128)(s64)t7 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t9 = (u64)((s64)t8 >> 4);
        u64 t10 = (u64)(t9 + (t8 >> 63));
        u64 m38;
        f32 m31;
        if ((s64)t7 < (s64)0x1ull) {
            m38 = 0x0;
            m31 = m1;
        } else {
            u64 t11 = (u64)(((s64)t10 > (s64)0x1ull) ? t10 : 0x0ull + 1);
            f32 m25;
            f32 l1 = m1;
            u64 l2 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t12 = (u64)(l2 + (l2 << 2));
                u64 t13 = (u64)(m13 + (t12 << 3));
                u64 t14 = (u64)(v4 + (t12 << 3));
                u64 v5 = At<u64>((void*)t14, 0x0);
                At<u64>((void*)t13, 0x0) = v5;
                u64 v6 = At<u64>((void*)t14, 0x8);
                At<u64>((void*)t13, 0x8) = v6;
                for (;;) {
                    u32 t15 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t16 = (u32)(t15 + 0x1u);
                    u32 t17 = t15;
                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t18 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = At<u64>((void*)t14, 0x10);
                At<u64>((void*)t13, 0x10) = v7;
                u64 v8 = At<u64>((void*)t14, 0x18);
                At<u64>((void*)t13, 0x18) = v8;
                for (;;) {
                    u32 t19 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t20 = (u32)(t19 + 0x1u);
                    u32 t21 = t19;
                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t22 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                f32 v9 = At<f32>((void*)t14, 0x20);
                At<f32>((void*)t13, 0x20) = v9;
                if ((u64)((u64)l2 + 0x1) != t11) {
                    f32 nl1 = v9;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m25 = v9;
                    break;
                }
            }
            m38 = t11;
            m31 = m25;
        }
        f32 m47;
        u64 m54;
        if ((u64)a2 == 0) {
            m47 = m31;
            m54 = m38;
        } else {
            u64 t23 = (u64)(m38 + (u64)a2);
            f32 m43;
            f32 l3 = m31;
            u64 l4 = a3;
            u64 l5 = m38;
            for (;;) {
                u64 t24 = (u64)(m13 + l5 * 0x28ull);
                u64 v10 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)t24, 0x0) = v10;
                u64 v11 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)t24, 0x8) = v11;
                for (;;) {
                    u32 t25 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t26 = (u32)(t25 + 0x1u);
                    u32 t27 = t25;
                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t28 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t29 = (u64)(m13 + l5 * 0x28ull);
                u64 v12 = At<u64>((void*)l4, 0x10);
                At<u64>((void*)t29, 0x10) = v12;
                u64 v13 = At<u64>((void*)l4, 0x18);
                At<u64>((void*)t29, 0x18) = v13;
                for (;;) {
                    u32 t30 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t31 = (u32)(t30 + 0x1u);
                    u32 t32 = t30;
                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t33 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t34 = (u64)(m13 + l5 * 0x28ull);
                f32 v14 = At<f32>((void*)l4, 0x20);
                At<f32>((void*)t34, 0x20) = v14;
                if ((u64)((u64)l5 + 0x1) != t23) {
                    f32 nl3 = v14;
                    u64 nl4 = (u64)((u64)l4 + 0x28);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m43 = v14;
                    break;
                }
            }
            m47 = m43;
            m54 = t23;
        }
        u64 v15 = (u64)(s32)self->mUnk00;
        u64 m66;
        if (t10 >= v15) {
            m66 = v15;
        } else {
            u64 m60;
            f32 l6 = m47;
            u64 l7 = t10;
            u64 l8 = m54;
            for (;;) {
                u64 v16 = self->mUnk08;
                u64 t35 = (u64)(m13 + l8 * 0x28ull);
                u64 t36 = (u64)(v16 + l7 * 0x28ull);
                u64 v17 = At<u64>((void*)t36, 0x0);
                At<u64>((void*)t35, 0x0) = v17;
                u64 v18 = At<u64>((void*)t36, 0x8);
                At<u64>((void*)t35, 0x8) = v18;
                for (;;) {
                    u32 t37 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t38 = (u32)(t37 + 0x1u);
                    u32 t39 = t37;
                    u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t40 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t41 = (u64)(v16 + l7 * 0x28ull);
                u64 v19 = At<u64>((void*)t41, 0x10);
                u64 t42 = (u64)(m13 + l8 * 0x28ull);
                At<u64>((void*)t42, 0x10) = v19;
                u64 v20 = At<u64>((void*)t41, 0x18);
                At<u64>((void*)t42, 0x18) = v20;
                for (;;) {
                    u32 t43 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t44 = (u32)(t43 + 0x1u);
                    u32 t45 = t43;
                    u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t46 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t47 = (u64)(v16 + l7 * 0x28ull);
                f32 v21 = At<f32>((void*)t47, 0x20);
                u64 t48 = (u64)(m13 + l8 * 0x28ull);
                At<f32>((void*)t48, 0x20) = v21;
                u64 v22 = (u64)(s32)self->mUnk00;
                if ((u64)((u64)l7 + 0x1) < v22) {
                    f32 nl6 = v21;
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m60 = v22;
                    break;
                }
            }
            m66 = m60;
        }
        u64 t49 = (u64)(v2 + (u64)(s64)(s32)(u32)m66 * (u64)(s64)(s32)0x28u);
        Fn_DestroyRefPairRange3DD3E0(v2, t49);
        u64 v23 = self->mUnk08;
        Floats3f r2 = Fn_Free(v23);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m121 = r2.f0;
        m122 = r2.f1;
        m123 = r2.f2;
        m129 = 0x0;
    } else {
        u64 t50 = (u64)((u64)a1 - v2);
        u64 t51 = (u64)((s64)t50 >> 3);
        u64 t52 = (u64)(t51 * 0xCCCCCCCCCCCCCCCDull);
        u64 t53 = (u64)(~t52);
        u64 t54 = (u64)(t53 + v0);
        f32 m82;
        f32 m83;
        f32 m84;
        u64 m90;
        if ((s64)(u64)(t53 + v0) >= 0) {
            u64 t55 = (u64)(v2 + t52 * 0x28ull);
            u64 t56 = (u64)(t55 + (u64)a2 * 0x28ull);
            f32 m76;
            f32 m77;
            f32 m78;
            u64 m80;
            f32 l9 = f0;
            u64 l10 = (u64)(u64)self;
            u64 l11 = t54;
            for (;;) {
                u64 t57 = (u64)(t56 + l11 * 0x28ull);
                u64 v24 = self->mUnk08;
                u64 t58 = (u64)(l11 + t52);
                u64 t59 = (u64)(v24 + t58 * 0x28ull);
                u64 v25 = At<u64>((void*)t59, 0x0);
                At<u64>((void*)t57, 0x0) = v25;
                u64 v26 = At<u64>((void*)t59, 0x8);
                At<u64>((void*)t57, 0x8) = v26;
                for (;;) {
                    u32 t60 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t61 = (u32)(t60 + 0x1u);
                    u32 t62 = t60;
                    u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t63 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t64 = (u64)(v24 + t58 * 0x28ull);
                u64 v27 = At<u64>((void*)t64, 0x10);
                u64 t65 = (u64)(t56 + l11 * 0x28ull);
                At<u64>((void*)t65, 0x10) = v27;
                u64 v28 = At<u64>((void*)t64, 0x18);
                At<u64>((void*)t65, 0x18) = v28;
                for (;;) {
                    u32 t66 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t67 = (u32)(t66 + 0x1u);
                    u32 t68 = t66;
                    u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t69 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t70 = (u64)(v24 + t58 * 0x28ull);
                f32 v29 = At<f32>((void*)t70, 0x20);
                u64 t71 = (u64)(l11 + (l11 << 2));
                u64 t72 = (u64)(t56 + (t71 << 3));
                u64 t73 = (u64)(t55 + (t71 << 3));
                At<f32>((void*)t72, 0x20) = v29;
                Floats3f r3 = Fn_TwoRefs3DE5A0_Release(t73);
                if (l11 == 0) {
                    m76 = r3.f0;
                    m77 = r3.f1;
                    m78 = r3.f2;
                    m80 = 0x0;
                    break;
                } else {
                    f32 nl9 = r3.f0;
                    u64 nl10 = 0x0;
                    u64 nl11 = (u64)((u64)l11 - 0x1);
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
            m82 = m76;
            m83 = m77;
            m84 = m78;
            m90 = m80;
        } else {
            m82 = f0;
            m83 = f1;
            m84 = f2;
            m90 = (u64)(u64)self;
        }
        f32 m113;
        if ((u64)a2 == 0) {
            m113 = m82;
        } else {
            u64 t74 = (u64)(v2 + t52 * 0x28ull);
            f32 m109;
            u64 l12 = a3;
            u64 l13 = 0x0;
            for (;;) {
                u64 t75 = (u64)(t74 + l13 * 0x28ull);
                u64 v30 = At<u64>((void*)l12, 0x0);
                At<u64>((void*)t75, 0x0) = v30;
                u64 v31 = At<u64>((void*)l12, 0x8);
                At<u64>((void*)t75, 0x8) = v31;
                for (;;) {
                    u32 t76 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t77 = (u32)(t76 + 0x1u);
                    u32 t78 = t76;
                    u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t79 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t80 = (u64)(t74 + l13 * 0x28ull);
                u64 v32 = At<u64>((void*)l12, 0x10);
                At<u64>((void*)t80, 0x10) = v32;
                u64 v33 = At<u64>((void*)l12, 0x18);
                At<u64>((void*)t80, 0x18) = v33;
                for (;;) {
                    u32 t81 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t82 = (u32)(t81 + 0x1u);
                    u32 t83 = t81;
                    u32 t84 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t83, t82, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t84 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t85 = (u64)(t74 + l13 * 0x28ull);
                f32 v34 = At<f32>((void*)l12, 0x20);
                At<f32>((void*)t85, 0x20) = v34;
                if ((u64)((u64)l13 + 0x1) != (u64)a2) {
                    u64 nl12 = (u64)((u64)l12 + 0x28);
                    u64 nl13 = (u64)((u64)l13 + 0x1);
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m109 = v34;
                    break;
                }
            }
            m113 = m109;
        }
        m121 = m113;
        m122 = m83;
        m123 = m84;
        m129 = m90;
    }
    u32 v35 = self->mUnk00;
    u32 t86 = (u32)(v35 + (u32)a2);
    self->mUnk00 = t86;
    return {m121, m122, m123};
}
