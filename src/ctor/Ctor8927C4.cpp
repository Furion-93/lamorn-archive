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

struct Obj8927C4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71008927C4(Obj8927C4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008927C4");

// 0x71008927C4
u64 Fn_71008927C4(Obj8927C4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m184;
    if ((u64)(u64)((u8*)v0 + 0x1) <= v1) {
        u64 t0 = (u64)((u64)a1 - v2);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t2 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t0 >> 4));
        u64 t3 = (u64)(v2 + (t1 << 4));
        u64 t4 = (u64)(t2 + v0);
        u64 m52;
        if ((s64)(u64)(t2 + v0) < 0) {
            m52 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)(t3 + 0x10ull);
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
            u64 l10 = (u64)(u64)a2;
            u64 l11 = t4;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t6 = (u64)(l11 + t1);
                u64 t7 = (u64)&((Stride<16>*)(t5))[l11];
                u64 t8 = (u64)(v3 + (t6 << 4));
                u64 v4 = At<u64>((void*)t8, 0x0);
                At<u64>((void*)t7, 0x0) = v4;
                u64 v5 = At<u64>((void*)t8, 0x8);
                At<u64>((void*)t7, 0x8) = v5;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 + 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t13 = (u64)(t3 + (l11 << 4));
                u64 v6 = At<u64>((void*)t13, 0x8);
                u32 m2;
                for (;;) {
                    u32 t14 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t15 = (u32)(t14 - 0x1u);
                    u32 t16 = t14;
                    u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t17 != 0) {
                        continue;
                    } else {
                        m2 = t15;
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
                    u64 v7 = At<u64>((void*)t13, 0x8);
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
                    u64 nl11 = (u64)(u64)(u8*)l11 - 0x1;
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
        u64 v10 = At<u64>(a2, 0x0);
        At<u64>((void*)t3, 0x0) = v10;
        u64 v11 = At<u64>(a2, 0x8);
        At<u64>((void*)t3, 0x8) = v11;
        for (;;) {
            u32 t18 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t19 = (u32)(t18 + 0x1u);
            u32 t20 = t18;
            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t21 != 0) {
                continue;
            } else {
                break;
            }
        }
        m184 = m52;
    } else {
        u64 t22 = (u64)(v1 << 1);
        u64 t23 = (u64)(((u32)v1 == 0x0u) ? 0x4ull : t22);
        u64 l17 = t23;
        for (;;) {
            u64 t24 = (u64)(l17 << 1);
            if (l17 < (u64)(u64)((u8*)v0 + 0x1)) {
                l17 = t24;
                continue;
            } else {
                break;
            }
        }
        u64 t25 = (u64)(l17 << 4);
        u64 m88;
        u64 m82;
        f32 m73;
        f32 m74;
        f32 m75;
        f32 m76;
        u64 m77;
        u64 m78;
        u64 m81;
        u64 m83;
        u64 m84;
        u64 m85;
        u64 m86;
        u64 m87;
        if (t25 == 0) {
            m88 = v2;
            m82 = 0x0;
            m73 = f4;
            m74 = f5;
            m75 = f6;
            m76 = f7;
            m77 = t25;
            m78 = a1;
            m81 = (u64)(u64)a2;
            m83 = a3;
            m84 = a4;
            m85 = a5;
            m86 = a6;
            m87 = a7;
        } else {
            Pair2 p1 = Fn__ZnamPKcPv(t25, G_71013B3A56, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v12 = self->mUnk08;
            m88 = v12;
            m82 = r1;
            m73 = 0.0f;
            m74 = 0.0f;
            m75 = 0.0f;
            m76 = 0.0f;
            m77 = r1;
            m78 = y1;
            m81 = 0x0;
            m83 = 0x0;
            m84 = 0x0;
            m85 = 0x0;
            m86 = 0x0;
            m87 = 0x0;
        }
        u64 t26 = (u64)((u64)a1 - m88);
        u64 t27 = (u64)((s64)t26 >> 4);
        u64 m99;
        if ((s64)t26 >= (s64)0x1ull) {
            u64 t28 = (u64)(((s64)t27 > (s64)0x1ull) ? t27 : 0x0ull + 1);
            u64 l18 = 0x0;
            for (;;) {
                u64 v13 = self->mUnk08;
                u64 t29 = (u64)(m82 + (l18 << 4));
                u64 t30 = (u64)(v13 + (l18 << 4));
                u64 v14 = At<u64>((void*)t30, 0x0);
                At<u64>((void*)t29, 0x0) = v14;
                u64 v15 = At<u64>((void*)t30, 0x8);
                At<u64>((void*)t29, 0x8) = v15;
                for (;;) {
                    u32 t31 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t32 = (u32)(t31 + 0x1u);
                    u32 t33 = t31;
                    u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t34 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l18 + 0x1) == t28) {
                    break;
                } else {
                    l18 = (u64)(u64)(u8*)l18 + 0x1;
                    continue;
                }
            }
            m99 = t28;
        } else {
            m99 = 0x0;
        }
        u64 v16 = At<u64>(a2, 0x0);
        u64 t35 = (u64)(m82 + (m99 << 4));
        At<u64>((void*)t35, 0x0) = v16;
        u64 v17 = At<u64>(a2, 0x8);
        At<u64>((void*)t35, 0x8) = v17;
        for (;;) {
            u32 t36 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
            u32 t37 = (u32)(t36 + 0x1u);
            u32 t38 = t36;
            u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t39 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v18 = self->mUnk00;
        u32 m108;
        u64 m107;
        if (t27 < (u64)(s32)v18) {
            u32 m105;
            u64 m104;
            u64 l19 = t27;
            u64 l20 = m99;
            for (;;) {
                u64 v19 = self->mUnk08;
                u64 t40 = (u64)(m82 + ((u64)(u64)((u8*)l20 + 0x1) << 4));
                u64 t41 = (u64)(v19 + (l19 << 4));
                u64 v20 = At<u64>((void*)t41, 0x0);
                At<u64>((void*)t40, 0x0) = v20;
                u64 v21 = At<u64>((void*)t41, 0x8);
                At<u64>((void*)t40, 0x8) = v21;
                for (;;) {
                    u32 t42 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t43 = (u32)(t42 + 0x1u);
                    u32 t44 = t42;
                    u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t45 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v22 = self->mUnk00;
                u64 t46 = (u64)(s32)v22;
                if ((u64)(u64)((u8*)l19 + 0x1) >= (u64)(s32)v22) {
                    m105 = v22;
                    m104 = t46;
                    break;
                } else {
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x1;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                }
            }
            m108 = m105;
            m107 = m104;
        } else {
            u64 t47 = (u64)(s32)v18;
            m108 = v18;
            m107 = t47;
        }
        if (m108 != 0) {
            u64 t48 = (u64)(v2 + (m107 << 4));
            f32 l21 = m73;
            f32 l22 = m74;
            f32 l23 = m75;
            f32 l24 = m76;
            u64 l25 = m77;
            u64 l26 = m78;
            u64 l27 = m81;
            u64 l28 = v2;
            u64 l29 = m83;
            u64 l30 = m84;
            u64 l31 = m85;
            u64 l32 = m86;
            u64 l33 = m87;
            for (;;) {
                u64 v23 = At<u64>((void*)l28, 0x8);
                u32 m113;
                for (;;) {
                    u32 t49 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t50 = (u32)(t49 - 0x1u);
                    u32 t51 = t49;
                    u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t52 != 0) {
                        continue;
                    } else {
                        m113 = t50;
                        break;
                    }
                }
                f32 m118;
                f32 m119;
                f32 m120;
                f32 m121;
                u64 m122;
                u64 m123;
                u64 m125;
                u64 m126;
                u64 m127;
                u64 m128;
                u64 m129;
                u64 m130;
                if ((s32)m113 <= (s32)0x0u) {
                    u64 v24 = At<u64>((void*)l28, 0x8);
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    Pair2 p2 = ((Pair2 (*)(u64))v26)(v24);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m118 = 0.0f;
                    m119 = 0.0f;
                    m120 = 0.0f;
                    m121 = 0.0f;
                    m122 = r2;
                    m123 = y2;
                    m125 = 0x0;
                    m126 = 0x0;
                    m127 = 0x0;
                    m128 = 0x0;
                    m129 = 0x0;
                    m130 = 0x0;
                } else {
                    m118 = l21;
                    m119 = l22;
                    m120 = l23;
                    m121 = l24;
                    m122 = l25;
                    m123 = l26;
                    m125 = l27;
                    m126 = l29;
                    m127 = l30;
                    m128 = l31;
                    m129 = l32;
                    m130 = l33;
                }
                if ((u64)(u64)((u8*)l28 + 0x10) == t48) {
                    break;
                } else {
                    f32 nl21 = m118;
                    f32 nl22 = m119;
                    f32 nl23 = m120;
                    f32 nl24 = m121;
                    u64 nl25 = m122;
                    u64 nl26 = m123;
                    u64 nl27 = m125;
                    u64 nl28 = (u64)(u64)(u8*)l28 + 0x10;
                    u64 nl29 = m126;
                    u64 nl30 = m127;
                    u64 nl31 = m128;
                    u64 nl32 = m129;
                    u64 nl33 = m130;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    l33 = nl33;
                    continue;
                }
            }
        }
        u64 v27 = self->mUnk08;
        u64 r3 = Fn_Free(v27);
        self->mUnk08 = m82;
        self->mUnk04 = (u32)l17;
        m184 = r3;
    }
    u32 v28 = self->mUnk00;
    u32 t53 = (u32)(v28 + 0x1u);
    self->mUnk00 = t53;
    return m184;
}
