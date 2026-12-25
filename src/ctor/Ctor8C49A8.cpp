// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj8C49A8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_71008C49A8(Obj8C49A8* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71008C49A8");

// 0x71008C49A8
u32 Fn_71008C49A8(Obj8C49A8* self, u8* a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    if ((u64)a1 == 0) {
        return 0x0;
    } else {
        u64 v0 = self->mUnk30;
        u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
        f32 m73;
        f32 m74;
        f32 m75;
        if ((u32)v1 == 0) {
            m73 = 0.0f;
            m74 = 0.0f;
            m75 = f3;
        } else {
            u64 v2 = At<u64>(a1, 0x7F5F0);
            u64 v3 = At<u64>((void*)v0, 0x20);
            f32 v4 = G_71013BEEAC;
            u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x48);
            u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1Cu);
            u64 v6 = At<u64>((void*)v2, 0x50);
            u64 t1 = (u64)(v5 + (v5 << 2));
            u64 t2 = (u64)(t1 << 2);
            u64 t3 = (u64)(v6 + (t1 << 2));
            u64 t4 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t5 = (u64)(t4 >> 4);
            f32 m67;
            f32 m68;
            f32 l0 = 0.0f;
            f32 l1 = 0.0f;
            u64 l2 = v3;
            u64 l3 = a4;
            for (;;) {
                u32 v7 = (u32)At<u8>((void*)l2, 0x18);
                u64 m32;
                f32 m30;
                if (v7 == 0) {
                    u64 m6;
                    u64 m7;
                    if ((s32)(u32)v5 < (s32)0x1u) {
                        m6 = v6;
                        m7 = l3;
                    } else {
                        u32 v8 = At<u32>((void*)l2, 0x0);
                        u64 m0;
                        u64 m2;
                        u64 l4 = v6;
                        u64 l5 = t5;
                        u64 l6 = l3;
                        for (;;) {
                            u64 t6 = (u64)(l5 >> 1);
                            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                            u64 t9 = (u64)(l4 + t6 * 0x14ull);
                            u32 v9 = At<u32>((void*)t9, 0x0);
                            u64 t10 = (u64)(t6);
                            if ((v9 < v8))  // cold
                                t10 = (u64)((u64)((u64)(l5 + t7)));  // cold
                            u64 t11 = (u64)((v9 < v8) ? (u64)(u64)((u8*)t9 + 0x14) : l4);
                            if ((s64)t10 > (s64)0x0ull) {
                                u64 nl4 = t11;
                                u64 nl5 = t10;
                                u64 nl6 = t6;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m0 = t11;
                                m2 = t6;
                                break;
                            }
                        }
                        m6 = m0;
                        m7 = m2;
                    }
                    f32 m13;
                    if ((u8*)m6 == (u8*)t3) {
                        m13 = 0.0f;
                    } else {
                        u32 v10 = At<u32>((void*)l2, 0x0);
                        u32 v11 = At<u32>((void*)m6, 0x0);
                        f32 m10;
                        if (v10 >= v11) {
                            u64 v12 = At<u64>((void*)v2, 0x60);
                            f32 m8;
                            if (v12 == 0) {
                                m8 = 0.0f;
                            } else {
                                u64 t12 = (u64)(m6 - v6);
                                u64 t13 = (u64)((s64)t12 >> 2);
                                u64 t14 = (u64)(v12 + t13 * 0x3333333333333338ull);
                                f32 v13 = At<f32>((void*)t14, 0x0);
                                m8 = v13;
                            }
                            m10 = m8;
                        } else {
                            m10 = 0.0f;
                        }
                        m13 = m10;
                    }
                    m32 = m7;
                    m30 = m13;
                } else {
                    u64 m21;
                    u64 m22;
                    if ((s32)(u32)v5 < (s32)0x1u) {
                        m21 = v6;
                        m22 = l3;
                    } else {
                        u32 v14 = At<u32>((void*)l2, 0x0);
                        u64 m15;
                        u64 m17;
                        u64 l7 = v6;
                        u64 l8 = t5;
                        u64 l9 = l3;
                        for (;;) {
                            u64 t15 = (u64)(l8 >> 1);
                            u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                            u64 t18 = (u64)(l7 + t15 * 0x14ull);
                            u32 v15 = At<u32>((void*)t18, 0x0);
                            u64 t19 = (u64)(t15);
                            if ((v15 < v14))  // cold
                                t19 = (u64)((u64)((u64)(l8 + t16)));  // cold
                            u64 t20 = (u64)((v15 < v14) ? (u64)(u64)((u8*)t18 + 0x14) : l7);
                            if ((s64)t19 > (s64)0x0ull) {
                                u64 nl7 = t20;
                                u64 nl8 = t19;
                                u64 nl9 = t15;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m15 = t20;
                                m17 = t15;
                                break;
                            }
                        }
                        m21 = m15;
                        m22 = m17;
                    }
                    f32 m28;
                    if ((u8*)m21 == (u8*)t3) {
                        m28 = 0.0f;
                    } else {
                        u32 v16 = At<u32>((void*)l2, 0x0);
                        u32 v17 = At<u32>((void*)m21, 0x0);
                        f32 m25;
                        if (v16 < v17) {
                            m25 = 0.0f;
                        } else {
                            u64 v18 = At<u64>((void*)v2, 0x60);
                            f32 m23;
                            if (v18 == 0) {
                                m23 = 0.0f;
                            } else {
                                u64 t21 = (u64)(m21 - v6);
                                u64 t22 = (u64)((s64)t21 >> 2);
                                u64 t23 = (u64)(v18 + t22 * 0x3333333333333338ull);
                                u64 t24 = (u64)(t23 + 0xCull);
                                f32 v19 = At<f32>((void*)t24, 0x0);
                                m23 = v19;
                            }
                            m25 = m23;
                        }
                        m28 = m25;
                    }
                    m32 = m22;
                    m30 = m28;
                }
                u64 m39;
                u64 m40;
                if ((s32)(u32)v5 < (s32)0x1u) {
                    m39 = v6;
                    m40 = m32;
                } else {
                    u32 v20 = At<u32>((void*)l2, 0x0);
                    u64 m33;
                    u64 m35;
                    u64 l10 = v6;
                    u64 l11 = t5;
                    u64 l12 = m32;
                    for (;;) {
                        u64 t25 = (u64)(l11 >> 1);
                        u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                        u64 t28 = (u64)(l10 + t25 * 0x14ull);
                        u32 v21 = At<u32>((void*)t28, 0x0);
                        u64 t29 = (u64)(t25);
                        if ((v21 < v20))  // cold
                            t29 = (u64)((u64)((u64)(l11 + t26)));  // cold
                        u64 t30 = (u64)((v21 < v20) ? (u64)(u64)((u8*)t28 + 0x14) : l10);
                        if ((s64)t29 > (s64)0x0ull) {
                            u64 nl10 = t30;
                            u64 nl11 = t29;
                            u64 nl12 = t25;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m33 = t30;
                            m35 = t25;
                            break;
                        }
                    }
                    m39 = m33;
                    m40 = m35;
                }
                f32 m46;
                if ((u8*)m39 == (u8*)t3) {
                    m46 = 0.0f;
                } else {
                    u32 v22 = At<u32>((void*)l2, 0x0);
                    u32 v23 = At<u32>((void*)m39, 0x0);
                    f32 m43;
                    if (v22 >= v23) {
                        u64 v24 = At<u64>((void*)v2, 0x60);
                        f32 m41;
                        if (v24 == 0) {
                            m41 = 0.0f;
                        } else {
                            u64 t31 = (u64)(m39 - v6);
                            u64 t32 = (u64)((s64)t31 >> 2);
                            u64 t33 = (u64)(v24 + t32 * 0x3333333333333338ull);
                            f32 v25 = At<f32>((void*)t33, 0x10);
                            m41 = v25;
                        }
                        m43 = m41;
                    } else {
                        m43 = 0.0f;
                    }
                    m46 = m43;
                }
                f32 t34 = __builtin_fabsf(m46);
                f32 m64;
                f32 m63;
                u64 m66;
                if (!(t34 < v4)) {
                    u64 m54;
                    u64 m55;
                    if ((s32)(u32)v5 < (s32)0x1u) {
                        m54 = v6;
                        m55 = m40;
                    } else {
                        u32 v26 = At<u32>((void*)l2, 0x0);
                        u64 m48;
                        u64 m50;
                        u64 l13 = v6;
                        u64 l14 = t5;
                        u64 l15 = m40;
                        for (;;) {
                            u64 t35 = (u64)(l14 >> 1);
                            u64 t36 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                            u64 t38 = (u64)(l13 + t35 * 0x14ull);
                            u32 v27 = At<u32>((void*)t38, 0x0);
                            u64 t39 = (u64)(t35);
                            if ((v27 < v26))  // cold
                                t39 = (u64)((u64)((u64)(l14 + t36)));  // cold
                            u64 t40 = (u64)((v27 < v26) ? (u64)(u64)((u8*)t38 + 0x14) : l13);
                            if ((s64)t39 > (s64)0x0ull) {
                                u64 nl13 = t40;
                                u64 nl14 = t39;
                                u64 nl15 = t35;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                m48 = t40;
                                m50 = t35;
                                break;
                            }
                        }
                        m54 = m48;
                        m55 = m50;
                    }
                    f32 m61;
                    if ((u8*)m54 == (u8*)t3) {
                        m61 = 0.0f;
                    } else {
                        u32 v28 = At<u32>((void*)l2, 0x0);
                        u32 v29 = At<u32>((void*)m54, 0x0);
                        f32 m58;
                        if (v28 >= v29) {
                            u64 v30 = At<u64>((void*)v2, 0x60);
                            f32 m56;
                            if (v30 == 0) {
                                m56 = 0.0f;
                            } else {
                                u64 t41 = (u64)(m54 - v6);
                                u64 t42 = (u64)((s64)t41 >> 2);
                                u64 t43 = (u64)(v30 + t42 * 0x3333333333333338ull);
                                f32 v31 = At<f32>((void*)t43, 0x10);
                                m56 = v31;
                            }
                            m58 = m56;
                        } else {
                            m58 = 0.0f;
                        }
                        m61 = m58;
                    }
                    f32 t44 = m30 / m61;
                    f32 v32 = At<f32>((void*)l2, 0x14);
                    f32 t45 = (f32)__builtin_bit_cast(s32, v32);
                    f32 t46 = t44 * t45;
                    m64 = t46;
                    m63 = t45;
                    m66 = m55;
                } else {
                    f32 v33 = At<f32>((void*)l2, 0x14);
                    f32 t47 = (f32)__builtin_bit_cast(s32, v33);
                    m64 = 0.0f;
                    m63 = t47;
                    m66 = m40;
                }
                f32 t48 = l0 + m64;
                f32 t49 = l1 + m63;
                if ((u8*)t0 != (u8*)((u8*)l2 + 0x1C)) {
                    f32 nl0 = t48;
                    f32 nl1 = t49;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1C;
                    u64 nl3 = m66;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m67 = t48;
                    m68 = t49;
                    break;
                }
            }
            m73 = m67;
            m74 = m68;
            m75 = v4;
        }
        u64 v34 = At<u64>(a1, 0x7F5D8);
        f32 m92;
        if (v34 == 0) {
            m92 = 0.0f;
        } else {
            u64 v35 = (u64)(s32)At<u32>((void*)v34, 0x0);
            f32 m88;
            if ((u32)v35 == 0) {
                m88 = 0.0f;
            } else {
                u64 v36 = At<u64>((void*)v34, 0x8);
                u64 t50 = (u64)((u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x258u);
                f32 m82;
                u64 l16 = (u64)(u64)(u8*)a1 + 0x7F594;
                for (;;) {
                cont5:;
                    u64 v37 = At<u64>((void*)l16, 0x0);
                    u64 v38 = At<u64>((void*)l16, 0x8);
                    u64 l17 = t50;
                    u64 l18 = (u64)(u64)(u8*)v36 + 0xA0;
                    for (;;) {
                        u64 v39 = At<u64>((void*)l18, -0xA0);
                        if ((u8*)v37 == (u8*)v39) {
                            u64 v40 = At<u64>((void*)l18, -0x98);
                            if ((u8*)v38 != (u8*)v40) {
                                u64 t51 = (u64)(l17 - 0x258ull);
                                if (l17 != 0x258ull) {
                                    u64 nl17 = t51;
                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x258;
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    m82 = 0.0f;
                                    goto brk5;
                                }
                            } else {
                                u32 v41 = At<u32>((void*)l18, -0x74);
                                if (v41 != 0x1u) {
                                    l16 = l18;
                                    goto cont5;
                                } else {
                                    u64 v42 = At<u64>((void*)v0, 0x28);
                                    if ((u8*)v42 == (u8*)v37) {
                                        u64 v43 = At<u64>((void*)v0, 0x30);
                                        if ((u8*)v43 != (u8*)v38) {
                                            m82 = 0.0f;
                                            goto brk5;
                                        } else {
                                            f32 v44 = At<f32>((void*)v0, 0x38);
                                            m82 = v44;
                                            goto brk5;
                                        }
                                    } else {
                                        m82 = 0.0f;
                                        goto brk5;
                                    }
                                }
                            }
                        } else {
                            u64 t52 = (u64)(l17 - 0x258ull);
                            if (l17 != 0x258ull) {
                                u64 nl17 = t52;
                                u64 nl18 = (u64)(u64)(u8*)l18 + 0x258;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m82 = 0.0f;
                                goto brk5;
                            }
                        }
                    }
                }
                brk5:;
                m88 = m82;
            }
            m92 = m88;
        }
        f32 t53 = m73 / m74;
        f32 t54 = __builtin_elementwise_fma(t53, 100.0f, -(m92));
        u32 t55 = (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54);
        return t55;
    }
}
