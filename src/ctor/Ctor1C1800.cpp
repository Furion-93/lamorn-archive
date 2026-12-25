// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710182D6A0[] __asm__("g_710182D6A0");
extern u8 G_710182D6A8[] __asm__("g_710182D6A8");
extern u8 G_710182D6F8[] __asm__("g_710182D6F8");
extern u8 G_710182D6FC[] __asm__("g_710182D6FC");
extern u8 G_710182E3A8[] __asm__("g_710182E3A8");
extern u8 G_710182E3B0[] __asm__("g_710182E3B0");
extern u8 G_710182E400[] __asm__("g_710182E400");
extern u8 G_710182E404[] __asm__("g_710182E404");
extern u8 G_710182E490[] __asm__("g_710182E490");
u64 Fn_ReserveTaggedWords(void*, u64) __asm__("_Z18ReserveTaggedWordsP12PolicyVectorIj18TaggedInlinePolicyEm");

struct Obj1C1800 {
    u8 mData[1];
};

u64 Fn_71001C1800(Obj1C1800* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001C1800");

// 0x71001C1800
u64 Fn_71001C1800(Obj1C1800* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)At<u32>(G_710182D6A0, 0);
    u64 v1 = (u64)(s32)At<u32>(G_710182E3A8, 0);
    u64 m39;
    if ((u32)v0 == 0) {
        m39 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)(u64)G_710182D6A0 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
        u64 t1 = (u64)(t0 + 0x8ull);
        u64 m34;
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
        u64 l10 = (u64)(u64)G_710182D6A8;
        u64 l11 = (u64)(u64)G_710182D6F8;
        u64 l12 = (u64)(u64)G_710182D6FC;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l10, 0x4C);
            u64 m29;
            if (v2 != 0) {
                u64 m13;
                u64 m11;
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
                u64 l28 = (u64)(u64)(u8*)l10 + 0x50;
                u64 l29 = l13;
                u64 l30 = l14;
                u64 l31 = l15;
                u64 l32 = l16;
                u64 l33 = l17;
                for (;;) {
                    u32 v3 = At<u32>((void*)l28, 0x0);
                    u64 v4 = At<u64>(G_710182E490, 0);
                    u64 t3 = (u64)&((Elem10*)((u8*)v4))[v3];
                    u64 v5 = At<u64>((void*)t3, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x18);
                    u64 r0 = ((u64 (*)(u64, void*))v7)(v5, self);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        m13 = l28;
                        m11 = r0;
                        break;
                    } else {
                        u32 v8 = At<u32>((void*)l28, 0x4);
                        At<u32>((void*)l10, 0x40) = v8;
                        u32 v9 = At<u32>(G_710182E490, 0x8);
                        u32 v10 = At<u32>(G_710182E490, 0xC);
                        u32 m6;
                        u64 m4;
                        if ((s32)v9 >= (s32)v10) {
                            u32 t4 = (u32)(v10 << 1);
                            u32 t5 = (u32)((v10 == 0x0u) ? 0x4u : t4);
                            u64 t6 = (u64)(s32)t5;
                            u64 r1 = Fn_ReserveTaggedWords((G_710182E490 + 0x8), t6);
                            u32 v11 = At<u32>(G_710182E490, 0x8);
                            m6 = v11;
                            m4 = r1;
                        } else {
                            m6 = v9;
                            m4 = r0;
                        }
                        u32 t7 = (u32)(m6 + 0x1u);
                        u64 v12 = At<u64>(G_710182E490, 0x10);
                        At<u32>(G_710182E490, 0x8) = t7;
                        u32 v13 = At<u32>((void*)l28, 0x0);
                        u64 t8 = (u64)((u8*)v12) + ((u64)(s32)m6 << 2);
                        At<u32>((void*)t8, 0x0) = v13;
                        u64 v14 = (u64)(s32)At<u32>((void*)l10, 0x4C);
                        u64 t9 = (u64)((u64)(u64)((u8*)l10 + 0x50) + (v14 << 3));
                        if ((u64)(u64)((u8*)l28 + 0x8) != t9) {
                            u64 nl26 = m4;
                            u64 nl28 = (u64)(u64)(u8*)l28 + 0x8;
                            l26 = nl26;
                            l28 = nl28;
                            continue;
                        } else {
                            m13 = (u64)(u64)(u8*)l28 + 0x8;
                            m11 = m4;
                            break;
                        }
                    }
                }
                if (!(m13 == (u64)(u64)((u8*)l10 + 0x50))) {
                    u64 v15 = (u64)(s32)At<u32>((void*)l10, 0x4C);
                    u64 t10 = (u64)((u64)(u64)((u8*)l10 + 0x50) + (v15 << 3));
                    u64 m16;
                    if (t10 != m13) {
                        u64 l34 = m13;
                        u64 l35 = 0x0;
                        for (;;) {
                            u64 v16 = At<u64>((void*)l34, 0x0);
                            u64 t11 = (u64)((u8*)l11) + (l35 << 3);
                            At<u64>((void*)t11, 0x0) = v16;
                            if ((u64)(u64)((u8*)l34 + 0x8) == t10) {
                                break;
                            } else {
                                u64 nl34 = (u64)(u64)(u8*)l34 + 0x8;
                                u64 nl35 = (u64)(u64)(u8*)l35 + 0x1;
                                l34 = nl34;
                                l35 = nl35;
                                continue;
                            }
                        }
                        m16 = (u64)(u64)(u8*)l35 + 0x1;
                    } else {
                        m16 = 0x0;
                    }
                    At<u32>((void*)l10, 0x4C) = (u32)m16;
                    u32 t12 = (__atomic_store_n((u32*)((u8*)l10 + 0x10), 0x0, __ATOMIC_RELEASE), 0u);
                    u32 v17 = At<u32>((void*)l10, 0x40);
                    u32 t13 = (u32)(v17 - (0x200u << 12));
                    if (!(v17 <= (0x200u << 12))) {
                        u32 v18 = At<u32>((void*)l10, 0x44);
                        u32 v19 = At<u32>((void*)l10, 0x48);
                        u32 t14 = (u32)(v19 - (0x200u << 12));
                        At<u32>((void*)l10, 0x48) = t14;
                        u32 t15 = (u32)(v18 - (0x200u << 12));
                        At<u32>((void*)l10, 0x40) = t13;
                        At<u32>((void*)l10, 0x44) = t15;
                        if (!((u32)m16 == 0)) {
                            u64 t16 = (u64)(s32)(u32)m16;
                            u64 t17 = (u64)(t16 << 3);
                            u64 l36 = t17;
                            u64 l37 = l12;
                            for (;;) {
                                u32 v20 = At<u32>((void*)l37, 0x0);
                                u64 t18 = (u64)(l36 - 0x8ull);
                                u32 t19 = (u32)(v20 - (0x200u << 12));
                                At<u32>((void*)l37, 0x0) = t19;
                                if (l36 == 0x8ull) {
                                    break;
                                } else {
                                    u64 nl36 = t18;
                                    u64 nl37 = (u64)(u64)(u8*)l37 + 0x8;
                                    l36 = nl36;
                                    l37 = nl37;
                                    continue;
                                }
                            }
                        }
                    }
                }
                m29 = m11;
            } else {
                m29 = l8;
            }
            if ((u64)(u64)((u8*)l10 + 0x68) != t1) {
                u64 nl8 = m29;
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x68;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x68;
                u64 nl12 = (u64)(u64)(u8*)l12 + 0x68;
                l8 = nl8;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m34 = m29;
                break;
            }
        }
        m39 = m34;
    }
    u64 m67;
    if ((u32)v1 == 0) {
        m67 = m39;
    } else {
        u64 t20 = (u64)((u64)(u64)G_710182D6A0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x68u);
        u64 t21 = (u64)(t20 + 0xD10ull);
        u64 m66;
        u64 l38 = m39;
        u64 l39 = (u64)(u64)G_710182E3B0;
        u64 l40 = (u64)(u64)G_710182E400;
        u64 l41 = (u64)(u64)G_710182E404;
        for (;;) {
            u32 v21 = At<u32>((void*)l39, 0x4C);
            u64 m65;
            if (v21 != 0) {
                u64 m53;
                u64 m51;
                u64 l42 = l38;
                u64 l43 = (u64)(u64)(u8*)l39 + 0x50;
                for (;;) {
                    u32 v22 = At<u32>((void*)l43, 0x0);
                    u64 v23 = At<u64>(G_710182E490, 0);
                    u64 t23 = (u64)&((Elem10*)((u8*)v23))[v22];
                    u64 v24 = At<u64>((void*)t23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x18);
                    u64 r2 = ((u64 (*)(u64, void*))v26)(v24, self);
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m53 = l43;
                        m51 = r2;
                        break;
                    } else {
                        u32 v27 = At<u32>((void*)l43, 0x4);
                        At<u32>((void*)l39, 0x40) = v27;
                        u32 v28 = At<u32>(G_710182E490, 0x8);
                        u32 v29 = At<u32>(G_710182E490, 0xC);
                        u32 m46;
                        u64 m44;
                        if ((s32)v28 >= (s32)v29) {
                            u32 t24 = (u32)(v29 << 1);
                            u32 t25 = (u32)((v29 == 0x0u) ? 0x4u : t24);
                            u64 t26 = (u64)(s32)t25;
                            u64 r3 = Fn_ReserveTaggedWords((G_710182E490 + 0x8), t26);
                            u32 v30 = At<u32>(G_710182E490, 0x8);
                            m46 = v30;
                            m44 = r3;
                        } else {
                            m46 = v28;
                            m44 = r2;
                        }
                        u32 t27 = (u32)(m46 + 0x1u);
                        u64 v31 = At<u64>(G_710182E490, 0x10);
                        At<u32>(G_710182E490, 0x8) = t27;
                        u32 v32 = At<u32>((void*)l43, 0x0);
                        u64 t28 = (u64)((u8*)v31) + ((u64)(s32)m46 << 2);
                        At<u32>((void*)t28, 0x0) = v32;
                        u64 v33 = (u64)(s32)At<u32>((void*)l39, 0x4C);
                        u64 t29 = (u64)((u64)(u64)((u8*)l39 + 0x50) + (v33 << 3));
                        if ((u64)(u64)((u8*)l43 + 0x8) != t29) {
                            u64 nl42 = m44;
                            u64 nl43 = (u64)(u64)(u8*)l43 + 0x8;
                            l42 = nl42;
                            l43 = nl43;
                            continue;
                        } else {
                            m53 = (u64)(u64)(u8*)l43 + 0x8;
                            m51 = m44;
                            break;
                        }
                    }
                }
                if (!(m53 == (u64)(u64)((u8*)l39 + 0x50))) {
                    u64 v34 = (u64)(s32)At<u32>((void*)l39, 0x4C);
                    u64 t30 = (u64)((u64)(u64)((u8*)l39 + 0x50) + (v34 << 3));
                    u64 m56;
                    if (t30 != m53) {
                        u64 l44 = m53;
                        u64 l45 = 0x0;
                        for (;;) {
                            u64 v35 = At<u64>((void*)l44, 0x0);
                            u64 t31 = (u64)&((u64*)(l40))[l45];
                            At<u64>((void*)t31, 0x0) = v35;
                            if ((u64)(u64)((u8*)l44 + 0x8) == t30) {
                                break;
                            } else {
                                u64 nl44 = (u64)(u64)(u8*)l44 + 0x8;
                                u64 nl45 = (u64)(u64)(u8*)l45 + 0x1;
                                l44 = nl44;
                                l45 = nl45;
                                continue;
                            }
                        }
                        m56 = (u64)(u64)(u8*)l45 + 0x1;
                    } else {
                        m56 = 0x0;
                    }
                    At<u32>((void*)l39, 0x4C) = (u32)m56;
                    u32 t32 = (__atomic_store_n((u32*)((u8*)l39 + 0x10), 0x0, __ATOMIC_RELEASE), 0u);
                    u32 v36 = At<u32>((void*)l39, 0x40);
                    u32 t33 = (u32)(v36 - (0x200u << 12));
                    if (!(v36 <= (0x200u << 12))) {
                        u32 v37 = At<u32>((void*)l39, 0x44);
                        u32 v38 = At<u32>((void*)l39, 0x48);
                        u32 t34 = (u32)(v38 - (0x200u << 12));
                        At<u32>((void*)l39, 0x48) = t34;
                        u32 t35 = (u32)(v37 - (0x200u << 12));
                        At<u32>((void*)l39, 0x40) = t33;
                        At<u32>((void*)l39, 0x44) = t35;
                        if (!((u32)m56 == 0)) {
                            u64 t36 = (u64)(s32)(u32)m56;
                            u64 t37 = (u64)(t36 << 3);
                            u64 l46 = t37;
                            u64 l47 = l41;
                            for (;;) {
                                u32 v39 = At<u32>((void*)l47, 0x0);
                                u64 t38 = (u64)(l46 - 0x8ull);
                                u32 t39 = (u32)(v39 - (0x200u << 12));
                                At<u32>((void*)l47, 0x0) = t39;
                                if (l46 == 0x8ull) {
                                    break;
                                } else {
                                    u64 nl46 = t38;
                                    u64 nl47 = (u64)(u64)(u8*)l47 + 0x8;
                                    l46 = nl46;
                                    l47 = nl47;
                                    continue;
                                }
                            }
                        }
                    }
                }
                m65 = m51;
            } else {
                m65 = l38;
            }
            if ((u64)(u64)((u8*)l39 + 0x68) != t21) {
                u64 nl38 = m65;
                u64 nl39 = (u64)(u64)(u8*)l39 + 0x68;
                u64 nl40 = (u64)(u64)(u8*)l40 + 0x68;
                u64 nl41 = (u64)(u64)(u8*)l41 + 0x68;
                l38 = nl38;
                l39 = nl39;
                l40 = nl40;
                l41 = nl41;
                continue;
            } else {
                m66 = m65;
                break;
            }
        }
        m67 = m66;
    }
    return m67;
}
