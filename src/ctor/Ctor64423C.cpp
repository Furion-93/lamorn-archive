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
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882C78[] __asm__("g_7101882C78");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj64423C {
    u8 mData[1];
};

void Fn_710064423C(Obj64423C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710064423C");

// 0x710064423C
void Fn_710064423C(Obj64423C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(G_7101882C78, 0x8);
    u64 v1 = (u64)(s32)At<u32>(G_7101882C78, 0);
    u64 v2 = (u64)(s32)At<u32>(G_7101882C78, 0x4);
    u64 m187;
    if ((u64)(u64)((u8*)v1 + 0x1) > v2) {
        u32 t0 = (u32)((u32)v2 << 1);
        u32 t1 = (u32)(((u32)v2 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v1 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 4);
        u64 m19;
        u64 m13;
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
        if (t4 == 0) {
            m19 = v0;
            m13 = 0x0;
            m5 = f4;
            m6 = f5;
            m7 = f6;
            m8 = f7;
            m9 = t4;
            m10 = (u64)(u64)a1;
            m12 = a2;
            m14 = a3;
            m15 = a4;
            m16 = a5;
            m17 = a6;
            m18 = a7;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v3 = At<u64>(G_7101882C78, 0x8);
            m19 = v3;
            m13 = r0;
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
        u64 t5 = (u64)((u64)(u64)self - m19);
        u64 t6 = (u64)((s64)t5 >> 4);
        u64 m31;
        if ((s64)t5 < (s64)0x1ull) {
            m31 = 0x0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)0x1ull) ? t6 : 0x0ull + 1);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = At<u64>(G_7101882C78, 0x8);
                u64 t8 = (u64)(m13 + (l1 << 4));
                u64 t9 = (u64)(v4 + (l1 << 4));
                u64 v5 = At<u64>((void*)t9, 0x0);
                At<u64>((void*)t8, 0x0) = v5;
                u64 v6 = At<u64>((void*)t9, 0x8);
                At<u64>((void*)t8, 0x8) = v6;
                for (;;) {
                    u32 t10 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t11 = (u32)(t10 + 0x1u);
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u8*)((u8*)l1 + 0x1) != (u8*)t7) {
                    l1 = (u64)(u64)(u8*)l1 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
            m31 = t7;
        }
        u64 v7 = At<u64>(a1, 0x0);
        u64 t14 = (u64)(m13 + (m31 << 4));
        At<u64>((void*)t14, 0x0) = v7;
        u64 v8 = At<u64>(a1, 0x8);
        At<u64>((void*)t14, 0x8) = v8;
        for (;;) {
            u32 t15 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
            u32 t16 = (u32)(t15 + 0x1u);
            u32 t17 = t15;
            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t18 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v9 = At<u32>(G_7101882C78, 0);
        u32 m39;
        u64 m43;
        if (t6 >= (u64)(s32)v9) {
            u64 t19 = (u64)(s32)v9;
            m39 = v9;
            m43 = t19;
        } else {
            u32 m36;
            u64 l2 = t6;
            u64 l3 = m31;
            for (;;) {
                u64 v10 = At<u64>(G_7101882C78, 0x8);
                u64 t20 = (u64)(m13 + ((u64)(u64)((u8*)l3 + 0x1) << 4));
                u64 t21 = (u64)(v10 + (l2 << 4));
                u64 v11 = At<u64>((void*)t21, 0x0);
                At<u64>((void*)t20, 0x0) = v11;
                u64 v12 = At<u64>((void*)t21, 0x8);
                At<u64>((void*)t20, 0x8) = v12;
                for (;;) {
                    u32 t22 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t23 = (u32)(t22 + 0x1u);
                    u32 t24 = t22;
                    u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t25 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v13 = At<u32>(G_7101882C78, 0);
                if ((u64)(u64)((u8*)l2 + 0x1) < (u64)(s32)v13) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m36 = v13;
                    break;
                }
            }
            u64 t26 = (u64)(s32)m36;
            m39 = m36;
            m43 = t26;
        }
        if (!(m39 == 0)) {
            u64 t27 = (u64)(v0 + (m43 << 4));
            f32 l4 = m5;
            f32 l5 = m6;
            f32 l6 = m7;
            f32 l7 = m8;
            u64 l8 = m9;
            u64 l9 = m10;
            u64 l10 = m12;
            u64 l11 = v0;
            u64 l12 = m14;
            u64 l13 = m15;
            u64 l14 = m16;
            u64 l15 = m17;
            u64 l16 = m18;
            for (;;) {
                u64 v14 = At<u64>((void*)l11, 0x8);
                u32 m46;
                for (;;) {
                    u32 t28 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t29 = (u32)(t28 - 0x1u);
                    u32 t30 = t28;
                    u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t31 != 0) {
                        continue;
                    } else {
                        m46 = t29;
                        break;
                    }
                }
                f32 m51;
                f32 m52;
                f32 m53;
                f32 m54;
                u64 m55;
                u64 m56;
                u64 m58;
                u64 m59;
                u64 m60;
                u64 m61;
                u64 m62;
                u64 m63;
                if ((s32)m46 <= (s32)0x0u) {
                    u64 v15 = At<u64>((void*)l11, 0x8);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v17)(v15);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m51 = 0.0f;
                    m52 = 0.0f;
                    m53 = 0.0f;
                    m54 = 0.0f;
                    m55 = r1;
                    m56 = y1;
                    m58 = 0x0;
                    m59 = 0x0;
                    m60 = 0x0;
                    m61 = 0x0;
                    m62 = 0x0;
                    m63 = 0x0;
                } else {
                    m51 = l4;
                    m52 = l5;
                    m53 = l6;
                    m54 = l7;
                    m55 = l8;
                    m56 = l9;
                    m58 = l10;
                    m59 = l12;
                    m60 = l13;
                    m61 = l14;
                    m62 = l15;
                    m63 = l16;
                }
                if ((u8*)((u8*)l11 + 0x10) != (u8*)t27) {
                    f32 nl4 = m51;
                    f32 nl5 = m52;
                    f32 nl6 = m53;
                    f32 nl7 = m54;
                    u64 nl8 = m55;
                    u64 nl9 = m56;
                    u64 nl10 = m58;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                    u64 nl12 = m59;
                    u64 nl13 = m60;
                    u64 nl14 = m61;
                    u64 nl15 = m62;
                    u64 nl16 = m63;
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
                    break;
                }
            }
        }
        u64 v18 = At<u64>(G_7101882C78, 0x8);
        u64 r2 = Fn_Free(v18);
        At<u64>(G_7101882C78, 0x8) = m13;
        At<u32>(G_7101882C78, 0x4) = (u32)l0;
        m187 = r2;
    } else {
        u64 t32 = (u64)((u64)(u64)self - v0);
        u64 t33 = (u64)((s64)t32 >> 4);
        u64 t34 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t32 >> 4));
        u64 t35 = (u64)(v0 + (t33 << 4));
        u64 t36 = (u64)(t34 + v1);
        u64 m162;
        if ((s64)(u64)(t34 + v1) < 0) {
            m162 = (u64)(u64)self;
        } else {
            u64 t37 = (u64)(t35 + 0x10ull);
            u64 m142;
            f32 l17 = f0;
            f32 l18 = f1;
            f32 l19 = f2;
            f32 l20 = f3;
            f32 l21 = f4;
            f32 l22 = f5;
            f32 l23 = f6;
            f32 l24 = f7;
            u64 l25 = (u64)(u64)self;
            u64 l26 = (u64)(u64)a1;
            u64 l27 = a2;
            u64 l28 = t36;
            u64 l29 = a3;
            u64 l30 = a4;
            u64 l31 = a5;
            u64 l32 = a6;
            u64 l33 = a7;
            for (;;) {
                u64 v19 = At<u64>(G_7101882C78, 0x8);
                u64 t38 = (u64)(l28 + t33);
                u64 t39 = (u64)(t37 + (l28 << 4));
                u64 t40 = (u64)(v19 + (t38 << 4));
                u64 v20 = At<u64>((void*)t40, 0x0);
                At<u64>((void*)t39, 0x0) = v20;
                u64 v21 = At<u64>((void*)t40, 0x8);
                At<u64>((void*)t39, 0x8) = v21;
                for (;;) {
                    u32 t41 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t42 = (u32)(t41 + 0x1u);
                    u32 t43 = t41;
                    u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t44 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t45 = (u64)(t35 + (l28 << 4));
                u64 v22 = At<u64>((void*)t45, 0x8);
                u32 m112;
                for (;;) {
                    u32 t46 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t47 = (u32)(t46 - 0x1u);
                    u32 t48 = t46;
                    u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t49 != 0) {
                        continue;
                    } else {
                        m112 = t47;
                        break;
                    }
                }
                f32 m118;
                f32 m119;
                f32 m120;
                f32 m121;
                u64 m122;
                u64 m123;
                u64 m126;
                u64 m127;
                u64 m128;
                u64 m129;
                u64 m130;
                u64 m131;
                if ((s32)m112 <= (s32)0x0u) {
                    u64 v23 = At<u64>((void*)t45, 0x8);
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    Pair2 p3 = ((Pair2 (*)(u64))v25)(v23);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m118 = 0.0f;
                    m119 = 0.0f;
                    m120 = 0.0f;
                    m121 = 0.0f;
                    m122 = r3;
                    m123 = y3;
                    m126 = 0x0;
                    m127 = 0x0;
                    m128 = 0x0;
                    m129 = 0x0;
                    m130 = 0x0;
                    m131 = 0x0;
                } else {
                    m118 = l21;
                    m119 = l22;
                    m120 = l23;
                    m121 = l24;
                    m122 = l25;
                    m123 = l26;
                    m126 = l27;
                    m127 = l29;
                    m128 = l30;
                    m129 = l31;
                    m130 = l32;
                    m131 = l33;
                }
                if ((s64)l28 > (s64)0x0ull) {
                    f32 nl21 = m118;
                    f32 nl22 = m119;
                    f32 nl23 = m120;
                    f32 nl24 = m121;
                    u64 nl25 = m122;
                    u64 nl26 = m123;
                    u64 nl27 = m126;
                    u64 nl28 = (u64)(u64)(u8*)l28 - 0x1;
                    u64 nl29 = m127;
                    u64 nl30 = m128;
                    u64 nl31 = m129;
                    u64 nl32 = m130;
                    u64 nl33 = m131;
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
                } else {
                    m142 = m122;
                    break;
                }
            }
            m162 = m142;
        }
        u64 v26 = At<u64>(a1, 0x0);
        At<u64>((void*)t35, 0x0) = v26;
        u64 v27 = At<u64>(a1, 0x8);
        At<u64>((void*)t35, 0x8) = v27;
        for (;;) {
            u32 t50 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
            u32 t51 = (u32)(t50 + 0x1u);
            u32 t52 = t50;
            u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t53 != 0) {
                continue;
            } else {
                break;
            }
        }
        m187 = m162;
    }
    u32 v28 = At<u32>(G_7101882C78, 0);
    u32 t54 = (u32)(v28 + 0x1u);
    At<u32>(G_7101882C78, 0) = t54;
}
