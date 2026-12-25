// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B46E8[] __asm__("g_71017B46E8");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71001C8E0C(void*, u64) __asm__("Fn_71001C8E0C");
u64 Fn_71004C1984(u64, void*, u64) __asm__("Fn_71004C1984");
u64 Fn_71004C5BA8(u64) __asm__("Fn_71004C5BA8");
u64 Fn_ClearVariants641D4C(u64) __asm__("_Z19ClearVariants641D4CP14Variants641D4C");
u64 Fn_Init4C5C5C(u64) __asm__("_Z10Init4C5C5CP9Obj4C5C5Cmmmmmmmffffffff");

struct Obj4C1674 {
    u8 mPad0[0x18];
    u16 mUnk18;  // 0x18
    u16 mUnk1A;  // 0x1A
    u8 mPad1C[0x2];
    u8 mUnk1E;  // 0x1E
};

u32 Fn_71004C1674(Obj4C1674* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004C1674");

// 0x71004C1674
u32 Fn_71004C1674(Obj4C1674* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk1E;
    u32 t0 = (u32)(v0 & 0xFEu);
    u32 t1 = (u32)(t0 | (u32)a1);
    self->mUnk1E = (u8)t1;
    u32 v1 = (u32)self->mUnk18;
    u64 m216;
    u32 m217;
    if ((u64)v1 == 0) {
        m216 = (u64)(u64)self;
        m217 = 0x1;
    } else {
        u64 t2 = (u64)((u64)(u64)self + (u64)v1);
        u64 v2 = At<u64>((void*)t2, 0x48);
        u64 m213;
        u32 m215;
        if ((((u32)a1 >> 0) & 1) != 0) {
            u64 m25;
            if (v2 == 0) {
                m25 = v2;
            } else {
                u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x0);
                u64 m20;
                if ((u32)v3 != 0) {
                    u64 v4 = At<u64>((void*)v2, 0x8);
                    u64 t3 = (u64)(v3 << 3);
                    u64 m14;
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = v2;
                    u64 l9 = a2;
                    u64 l10 = v4;
                    u64 l11 = t3;
                    u64 l12 = a3;
                    u64 l13 = a4;
                    u64 l14 = a5;
                    u64 l15 = a6;
                    u64 l16 = a7;
                    for (;;) {
                        u64 v5 = At<u64>((void*)l10, 0x0);
                        u64 m9;
                        if (v5 == 0) {
                            m9 = l8;
                        } else {
                            u64 v6 = At<u64>((void*)v5, 0x18);
                            u64 m4;
                            if (v6 == 0) {
                                m4 = v6;
                            } else {
                                u64 v7 = At<u64>((void*)v6, 0x0);
                                u64 v8 = At<u64>((void*)v7, 0x88);
                                u64 r0 = ((u64 (*)(u64, u64))v8)(v6, 0x1);
                                m4 = r0;
                            }
                            m9 = m4;
                        }
                        u64 t4 = (u64)(l11 - 0x8ull);
                        if (l11 == 0x8ull) {
                            m14 = m9;
                            break;
                        } else {
                            u64 nl8 = m9;
                            u64 nl10 = (u64)((u64)l10 + 0x8);
                            u64 nl11 = t4;
                            l8 = nl8;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                    m20 = m14;
                } else {
                    m20 = v2;
                }
                m25 = m20;
            }
            u64 v9 = At<u64>((void*)t2, 0x50);
            u64 m35;
            if (v9 == 0) {
                m35 = m25;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x0);
                u64 m32;
                if ((s32)v10 < (s32)0x1u) {
                    m32 = m25;
                } else {
                    u64 m28;
                    u64 l17 = m25;
                    u64 l18 = 0x0;
                    for (;;) {
                        u64 v11 = At<u64>((void*)v9, 0x8);
                        u64 t5 = (u64)&((u64*)(v11))[l18];
                        u64 v12 = At<u64>((void*)t5, 0x0);
                        u64 r1 = Fn_71004C5BA8(v12);
                        u64 m26;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            m26 = r1;
                        } else {
                            u64 r2 = Fn_71001C8E0C((u8*)v12 + 0x18, 0x0);
                            m26 = r2;
                        }
                        u64 v13 = (u64)(s32)At<u32>((void*)v9, 0x0);
                        if ((s64)(u64)((u64)l18 + 0x1) >= (s64)v13) {
                            m28 = m26;
                            break;
                        } else {
                            u64 nl17 = m26;
                            u64 nl18 = (u64)((u64)l18 + 0x1);
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        }
                    }
                    m32 = m28;
                }
                m35 = m32;
            }
            m213 = m35;
            m215 = 0x1;
        } else {
            u64 m210;
            u32 m212;
            if (v2 == 0) {
                u64 v14 = At<u64>((void*)t2, 0x50);
                u64 m120;
                if (v14 == 0) {
                    m120 = v2;
                } else {
                    u64 m119;
                    if ((u32)a2 != 0) {
                        u32 v15 = At<u32>((void*)v14, 0x0);
                        u64 m117;
                        if ((s32)v15 >= (s32)0x1u) {
                            u64 m66;
                            u64 m65;
                            f32 l19 = f0;
                            f32 l20 = f1;
                            f32 l21 = f2;
                            f32 l22 = f3;
                            f32 l23 = f4;
                            f32 l24 = f5;
                            f32 l25 = f6;
                            f32 l26 = f7;
                            u64 l27 = v2;
                            u64 l28 = 0x0;
                            u64 l29 = a3;
                            u64 l30 = a4;
                            u64 l31 = a5;
                            u64 l32 = a6;
                            u64 l33 = a7;
                            u64 l34 = (u64)v15;
                            for (;;) {
                                u64 v16 = At<u64>((void*)v14, 0x8);
                                u64 t6 = (u64)&((u64*)(v16))[l28];
                                u64 v17 = At<u64>((void*)t6, 0x0);
                                u32 v18 = At<u32>((void*)v17, 0x18);
                                u64 m60;
                                u64 m59;
                                if ((u32)(v18 + 0x1u) == 0) {
                                    m60 = l34;
                                    m59 = (u64)((u64)v17 + 0x18);
                                } else {
                                    u64 t7 = (u64)((u64)v18 & 0x7Full);
                                    u64 t8 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                                    u32 v19 = At<u32>((void*)t8, 0x8);
                                    u64 m54;
                                    u64 m53;
                                    if (v19 != v18) {
                                        m54 = l34;
                                        m53 = (u64)((u64)v17 + 0x18);
                                    } else {
                                        u64 t9 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                                        u32 v20 = (u32)At<u8>((void*)t9, 0x28);
                                        u64 m48;
                                        u64 m47;
                                        if (v20 == 0) {
                                            m48 = l34;
                                            m47 = (u64)((u64)v17 + 0x18);
                                        } else {
                                            u64 t10 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                                            u64 v21 = At<u64>((void*)t10, 0x20);
                                            u32 v22 = (u32)At<u8>((void*)v21, 0x18);
                                            u64 m42;
                                            u64 m41;
                                            if (((v22 >> 0) & 1) != 0) {
                                                u64 r3 = Fn_71001C8E0C((u8*)v17 + 0x18, 0x1);
                                                u32 v23 = At<u32>((void*)v14, 0x0);
                                                m42 = (u64)v23;
                                                m41 = r3;
                                            } else {
                                                m42 = l34;
                                                m41 = (u64)((u64)v17 + 0x18);
                                            }
                                            m48 = m42;
                                            m47 = m41;
                                        }
                                        m54 = m48;
                                        m53 = m47;
                                    }
                                    m60 = m54;
                                    m59 = m53;
                                }
                                if ((s64)(u64)((u64)l28 + 0x1) >= (s64)(u64)(s32)(u32)m60) {
                                    m66 = m60;
                                    m65 = m59;
                                    break;
                                } else {
                                    u64 nl27 = m59;
                                    u64 nl28 = (u64)((u64)l28 + 0x1);
                                    u64 nl34 = m60;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l34 = nl34;
                                    continue;
                                }
                            }
                            u64 m114;
                            if ((s32)(u32)m66 < (s32)0x1u) {
                                m114 = m65;
                            } else {
                                u64 m111;
                                u64 l35 = m65;
                                u64 l36 = 0x0;
                                u64 l37 = m66;
                                for (;;) {
                                    u64 v24 = At<u64>((void*)v14, 0x8);
                                    u64 t11 = (u64)&((u64*)(v24))[(u64)(s32)(u32)l36];
                                    u64 v25 = At<u64>((void*)t11, 0x0);
                                    u32 v26 = At<u32>((void*)v25, 0x18);
                                    u64 m109;
                                    u64 m110;
                                    u64 m108;
                                    if ((u32)(v26 + 0x1u) == 0) {
                                        u64 t12 = (u64)&((u64*)(v24))[(u64)(s32)(u32)l37];
                                        u64 t13 = (u64)(t11 + 0x8ull);
                                        u64 t14 = (u64)(s32)(u32)l36;
                                        u64 m71;
                                        if (t12 == t13) {
                                            m71 = t14;
                                        } else {
                                            u64 l38 = t14;
                                            for (;;) {
                                                u64 t15 = (u64)((u64)((u64)v24 + 0x8) + (l38 << 3));
                                                u64 v27 = At<u64>((void*)t15, 0x0);
                                                At<u64>((void*)t15, -0x8) = v27;
                                                u64 t16 = (u64)(t15 + 0x8ull);
                                                u64 v28 = At<u64>((void*)v14, 0x8);
                                                u64 v29 = (u64)(s32)At<u32>((void*)v14, 0x0);
                                                u64 t17 = (u64)&((u64*)(v28))[v29];
                                                if (t16 != t17) {
                                                    l38 = (u64)((u64)l38 + 0x1);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m71 = (u64)((u64)l38 + 0x1);
                                        }
                                        At<u32>((void*)v14, 0x0) = (u32)m71;
                                        u32 v30 = (u32)At<u8>((void*)v25, 0x11);
                                        u64 t18 = (u64)(v25 + (u64)v30);
                                        u32 v31 = (u32)At<u8>((void*)t18, 0x0);
                                        u64 t19 = (u64)&((u64*)(G_71017B46E8))[(u64)v31];
                                        u64 v32 = At<u64>((void*)t19, 0x0);
                                        u64 r4 = ((u64 (*)(u64, void*, u64))v32)(v14, (u8*)t18 + 0x1, v25);
                                        u32 v33 = At<u32>((void*)v14, 0x0);
                                        m109 = l36;
                                        m110 = (u64)v33;
                                        m108 = r4;
                                    } else {
                                        u64 t20 = (u64)((u64)v26 & 0x7Full);
                                        u64 t21 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t20 * (u64)(u64)(u32)0x3B8u);
                                        u32 v34 = At<u32>((void*)t21, 0x8);
                                        u64 m106;
                                        u64 m107;
                                        u64 m105;
                                        if (v34 != v26) {
                                            u64 t22 = (u64)&((u64*)(v24))[(u64)(s32)(u32)l37];
                                            u64 t23 = (u64)(t11 + 0x8ull);
                                            u64 t24 = (u64)(s32)(u32)l36;
                                            u64 m79;
                                            if (t22 == t23) {
                                                m79 = t24;
                                            } else {
                                                u64 l39 = t24;
                                                for (;;) {
                                                    u64 t25 = (u64)((u64)((u64)v24 + 0x8) + (l39 << 3));
                                                    u64 v35 = At<u64>((void*)t25, 0x0);
                                                    At<u64>((void*)t25, -0x8) = v35;
                                                    u64 t26 = (u64)(t25 + 0x8ull);
                                                    u64 v36 = At<u64>((void*)v14, 0x8);
                                                    u64 v37 = (u64)(s32)At<u32>((void*)v14, 0x0);
                                                    u64 t27 = (u64)&((u64*)(v36))[v37];
                                                    if (t26 != t27) {
                                                        l39 = (u64)((u64)l39 + 0x1);
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m79 = (u64)((u64)l39 + 0x1);
                                            }
                                            At<u32>((void*)v14, 0x0) = (u32)m79;
                                            u32 v38 = (u32)At<u8>((void*)v25, 0x11);
                                            u64 t28 = (u64)(v25 + (u64)v38);
                                            u32 v39 = (u32)At<u8>((void*)t28, 0x0);
                                            u64 t29 = (u64)&((u64*)(G_71017B46E8))[(u64)v39];
                                            u64 v40 = At<u64>((void*)t29, 0x0);
                                            u64 r5 = ((u64 (*)(u64, void*, u64))v40)(v14, (u8*)t28 + 0x1, v25);
                                            u32 v41 = At<u32>((void*)v14, 0x0);
                                            m106 = l36;
                                            m107 = (u64)v41;
                                            m105 = r5;
                                        } else {
                                            u64 t30 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t20 * (u64)(u64)(u32)0x3B8u);
                                            u32 v42 = (u32)At<u8>((void*)t30, 0x28);
                                            u64 m103;
                                            u64 m104;
                                            u64 m102;
                                            if (v42 == 0) {
                                                u64 t31 = (u64)&((u64*)(v24))[(u64)(s32)(u32)l37];
                                                u64 t32 = (u64)(t11 + 0x8ull);
                                                u64 t33 = (u64)(s32)(u32)l36;
                                                u64 m87;
                                                if (t31 == t32) {
                                                    m87 = t33;
                                                } else {
                                                    u64 l40 = t33;
                                                    for (;;) {
                                                        u64 t34 = (u64)((u64)((u64)v24 + 0x8) + (l40 << 3));
                                                        u64 v43 = At<u64>((void*)t34, 0x0);
                                                        At<u64>((void*)t34, -0x8) = v43;
                                                        u64 t35 = (u64)(t34 + 0x8ull);
                                                        u64 v44 = At<u64>((void*)v14, 0x8);
                                                        u64 v45 = (u64)(s32)At<u32>((void*)v14, 0x0);
                                                        u64 t36 = (u64)&((u64*)(v44))[v45];
                                                        if (t35 != t36) {
                                                            l40 = (u64)((u64)l40 + 0x1);
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m87 = (u64)((u64)l40 + 0x1);
                                                }
                                                At<u32>((void*)v14, 0x0) = (u32)m87;
                                                u32 v46 = (u32)At<u8>((void*)v25, 0x11);
                                                u64 t37 = (u64)(v25 + (u64)v46);
                                                u32 v47 = (u32)At<u8>((void*)t37, 0x0);
                                                u64 t38 = (u64)&((u64*)(G_71017B46E8))[(u64)v47];
                                                u64 v48 = At<u64>((void*)t38, 0x0);
                                                u64 r6 = ((u64 (*)(u64, void*, u64))v48)(v14, (u8*)t37 + 0x1, v25);
                                                u32 v49 = At<u32>((void*)v14, 0x0);
                                                m103 = l36;
                                                m104 = (u64)v49;
                                                m102 = r6;
                                            } else {
                                                u64 t39 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t20 * (u64)(u64)(u32)0x3B8u);
                                                u64 v50 = At<u64>((void*)t39, 0x20);
                                                u32 v51 = (u32)At<u8>((void*)v50, 0x18);
                                                u64 m100;
                                                u64 m101;
                                                u64 m99;
                                                if (((v51 >> 0) & 1) != 0) {
                                                    u32 t40 = (u32)((u32)l36 + 0x1u);
                                                    m100 = (u64)t40;
                                                    m101 = l37;
                                                    m99 = l35;
                                                } else {
                                                    u64 t41 = (u64)&((u64*)(v24))[(u64)(s32)(u32)l37];
                                                    u64 t42 = (u64)(t11 + 0x8ull);
                                                    u64 t43 = (u64)(s32)(u32)l36;
                                                    u64 m95;
                                                    if (t41 == t42) {
                                                        m95 = t43;
                                                    } else {
                                                        u64 l41 = t43;
                                                        for (;;) {
                                                            u64 t44 = (u64)((u64)((u64)v24 + 0x8) + (l41 << 3));
                                                            u64 v52 = At<u64>((void*)t44, 0x0);
                                                            At<u64>((void*)t44, -0x8) = v52;
                                                            u64 t45 = (u64)(t44 + 0x8ull);
                                                            u64 v53 = At<u64>((void*)v14, 0x8);
                                                            u64 v54 = (u64)(s32)At<u32>((void*)v14, 0x0);
                                                            u64 t46 = (u64)&((u64*)(v53))[v54];
                                                            if (t45 != t46) {
                                                                l41 = (u64)((u64)l41 + 0x1);
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m95 = (u64)((u64)l41 + 0x1);
                                                    }
                                                    At<u32>((void*)v14, 0x0) = (u32)m95;
                                                    u32 v55 = (u32)At<u8>((void*)v25, 0x11);
                                                    u64 t47 = (u64)(v25 + (u64)v55);
                                                    u32 v56 = (u32)At<u8>((void*)t47, 0x0);
                                                    u64 t48 = (u64)&((u64*)(G_71017B46E8))[(u64)v56];
                                                    u64 v57 = At<u64>((void*)t48, 0x0);
                                                    u64 r7 = ((u64 (*)(u64, void*, u64))v57)(v14, (u8*)t47 + 0x1, v25);
                                                    u32 v58 = At<u32>((void*)v14, 0x0);
                                                    m100 = l36;
                                                    m101 = (u64)v58;
                                                    m99 = r7;
                                                }
                                                m103 = m100;
                                                m104 = m101;
                                                m102 = m99;
                                            }
                                            m106 = m103;
                                            m107 = m104;
                                            m105 = m102;
                                        }
                                        m109 = m106;
                                        m110 = m107;
                                        m108 = m105;
                                    }
                                    if ((s32)(u32)m109 >= (s32)(u32)m110) {
                                        m111 = m108;
                                        break;
                                    } else {
                                        u64 nl35 = m108;
                                        u64 nl36 = m109;
                                        u64 nl37 = m110;
                                        l35 = nl35;
                                        l36 = nl36;
                                        l37 = nl37;
                                        continue;
                                    }
                                }
                                m114 = m111;
                            }
                            m117 = m114;
                        } else {
                            m117 = v2;
                        }
                        m119 = m117;
                    } else {
                        u64 r8 = Fn_ClearVariants641D4C(v14);
                        m119 = r8;
                    }
                    m120 = m119;
                }
                m210 = m120;
                m212 = 0x1;
            } else {
                u64 m207;
                u32 m209;
                if ((u32)a2 == 0) {
                    u64 r9 = Fn_Init4C5C5C(v2);
                    u64 v59 = At<u64>((void*)t2, 0x50);
                    u32 t49 = (u32)((u32)r9 ^ 0x1u);
                    u64 m121;
                    if (v59 == 0) {
                        m121 = r9;
                    } else {
                        u64 r10 = Fn_ClearVariants641D4C(v59);
                        m121 = r10;
                    }
                    m207 = m121;
                    m209 = t49;
                } else {
                    u64 v60 = (u64)(s32)At<u32>((void*)v2, 0x0);
                    u64 m143;
                    if ((u32)v60 != 0) {
                        u64 v61 = At<u64>((void*)v2, 0x8);
                        u64 t50 = (u64)(v60 << 3);
                        u64 m137;
                        f32 l42 = f0;
                        f32 l43 = f1;
                        f32 l44 = f2;
                        f32 l45 = f3;
                        f32 l46 = f4;
                        f32 l47 = f5;
                        f32 l48 = f6;
                        f32 l49 = f7;
                        u64 l50 = v2;
                        u64 l51 = a2;
                        u64 l52 = v61;
                        u64 l53 = t50;
                        u64 l54 = a3;
                        u64 l55 = a4;
                        u64 l56 = a5;
                        u64 l57 = a6;
                        u64 l58 = a7;
                        for (;;) {
                            u64 v62 = At<u64>((void*)l52, 0x0);
                            u64 m132;
                            if (v62 == 0) {
                                m132 = l50;
                            } else {
                                u64 v63 = At<u64>((void*)v62, 0x18);
                                u64 m127;
                                if (v63 == 0) {
                                    m127 = v63;
                                } else {
                                    u64 v64 = At<u64>((void*)v63, 0x0);
                                    u64 v65 = At<u64>((void*)v64, 0x88);
                                    u64 r11 = ((u64 (*)(u64, u64))v65)(v63, 0x0);
                                    m127 = r11;
                                }
                                m132 = m127;
                            }
                            u64 t51 = (u64)(l53 - 0x8ull);
                            if (l53 == 0x8ull) {
                                m137 = m132;
                                break;
                            } else {
                                u64 nl50 = m132;
                                u64 nl52 = (u64)((u64)l52 + 0x8);
                                u64 nl53 = t51;
                                l50 = nl50;
                                l52 = nl52;
                                l53 = nl53;
                                continue;
                            }
                        }
                        m143 = m137;
                    } else {
                        m143 = v2;
                    }
                    u64 v66 = At<u64>((void*)t2, 0x50);
                    u64 m206;
                    if (v66 == 0) {
                        m206 = m143;
                    } else {
                        u32 v67 = At<u32>((void*)v66, 0x0);
                        u64 m204;
                        if ((s32)v67 >= (s32)0x1u) {
                            u64 m153;
                            u64 m152;
                            u64 l59 = m143;
                            u64 l60 = 0x0;
                            u64 l61 = (u64)v67;
                            for (;;) {
                                u64 v68 = At<u64>((void*)v66, 0x8);
                                u64 t52 = (u64)&((u64*)(v68))[l60];
                                u64 v69 = At<u64>((void*)t52, 0x0);
                                u32 v70 = At<u32>((void*)v69, 0x18);
                                u64 m151;
                                u64 m150;
                                if ((u32)(v70 + 0x1u) == 0) {
                                    m151 = l61;
                                    m150 = (u64)((u64)v69 + 0x18);
                                } else {
                                    u64 t53 = (u64)((u64)v70 & 0x7Full);
                                    u64 t54 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t53 * (u64)(u64)(u32)0x3B8u);
                                    u32 v71 = At<u32>((void*)t54, 0x8);
                                    u64 m149;
                                    u64 m148;
                                    if (v71 != v70) {
                                        m149 = l61;
                                        m148 = (u64)((u64)v69 + 0x18);
                                    } else {
                                        u64 t55 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t53 * (u64)(u64)(u32)0x3B8u);
                                        u32 v72 = (u32)At<u8>((void*)t55, 0x28);
                                        u64 m147;
                                        u64 m146;
                                        if (v72 == 0) {
                                            m147 = l61;
                                            m146 = (u64)((u64)v69 + 0x18);
                                        } else {
                                            u64 t56 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t53 * (u64)(u64)(u32)0x3B8u);
                                            u64 v73 = At<u64>((void*)t56, 0x20);
                                            u32 v74 = (u32)At<u8>((void*)v73, 0x18);
                                            u64 m145;
                                            u64 m144;
                                            if (((v74 >> 0) & 1) != 0) {
                                                u64 r12 = Fn_71001C8E0C((u8*)v69 + 0x18, 0x1);
                                                u32 v75 = At<u32>((void*)v66, 0x0);
                                                m145 = (u64)v75;
                                                m144 = r12;
                                            } else {
                                                m145 = l61;
                                                m144 = (u64)((u64)v69 + 0x18);
                                            }
                                            m147 = m145;
                                            m146 = m144;
                                        }
                                        m149 = m147;
                                        m148 = m146;
                                    }
                                    m151 = m149;
                                    m150 = m148;
                                }
                                if ((s64)(u64)((u64)l60 + 0x1) >= (s64)(u64)(s32)(u32)m151) {
                                    m153 = m151;
                                    m152 = m150;
                                    break;
                                } else {
                                    u64 nl59 = m150;
                                    u64 nl60 = (u64)((u64)l60 + 0x1);
                                    u64 nl61 = m151;
                                    l59 = nl59;
                                    l60 = nl60;
                                    l61 = nl61;
                                    continue;
                                }
                            }
                            u64 m201;
                            if ((s32)(u32)m153 < (s32)0x1u) {
                                m201 = m152;
                            } else {
                                u64 m198;
                                u64 l62 = m152;
                                u64 l63 = 0x0;
                                u64 l64 = m153;
                                for (;;) {
                                    u64 v76 = At<u64>((void*)v66, 0x8);
                                    u64 t57 = (u64)&((u64*)(v76))[(u64)(s32)(u32)l63];
                                    u64 v77 = At<u64>((void*)t57, 0x0);
                                    u32 v78 = At<u32>((void*)v77, 0x18);
                                    u64 m196;
                                    u64 m197;
                                    u64 m195;
                                    if ((u32)(v78 + 0x1u) == 0) {
                                        u64 t58 = (u64)&((u64*)(v76))[(u64)(s32)(u32)l64];
                                        u64 t59 = (u64)(t57 + 0x8ull);
                                        u64 t60 = (u64)(s32)(u32)l63;
                                        u64 m158;
                                        if (t58 == t59) {
                                            m158 = t60;
                                        } else {
                                            u64 l65 = t60;
                                            for (;;) {
                                                u64 t61 = (u64)((u64)((u64)v76 + 0x8) + (l65 << 3));
                                                u64 v79 = At<u64>((void*)t61, 0x0);
                                                At<u64>((void*)t61, -0x8) = v79;
                                                u64 t62 = (u64)(t61 + 0x8ull);
                                                u64 v80 = At<u64>((void*)v66, 0x8);
                                                u64 v81 = (u64)(s32)At<u32>((void*)v66, 0x0);
                                                u64 t63 = (u64)&((u64*)(v80))[v81];
                                                if (t62 != t63) {
                                                    l65 = (u64)((u64)l65 + 0x1);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m158 = (u64)((u64)l65 + 0x1);
                                        }
                                        At<u32>((void*)v66, 0x0) = (u32)m158;
                                        u32 v82 = (u32)At<u8>((void*)v77, 0x11);
                                        u64 t64 = (u64)(v77 + (u64)v82);
                                        u32 v83 = (u32)At<u8>((void*)t64, 0x0);
                                        u64 t65 = (u64)&((u64*)(G_71017B46E8))[(u64)v83];
                                        u64 v84 = At<u64>((void*)t65, 0x0);
                                        u64 r13 = ((u64 (*)(u64, void*, u64))v84)(v66, (u8*)t64 + 0x1, v77);
                                        u32 v85 = At<u32>((void*)v66, 0x0);
                                        m196 = l63;
                                        m197 = (u64)v85;
                                        m195 = r13;
                                    } else {
                                        u64 t66 = (u64)((u64)v78 & 0x7Full);
                                        u64 t67 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t66 * (u64)(u64)(u32)0x3B8u);
                                        u32 v86 = At<u32>((void*)t67, 0x8);
                                        u64 m193;
                                        u64 m194;
                                        u64 m192;
                                        if (v86 != v78) {
                                            u64 t68 = (u64)&((u64*)(v76))[(u64)(s32)(u32)l64];
                                            u64 t69 = (u64)(t57 + 0x8ull);
                                            u64 t70 = (u64)(s32)(u32)l63;
                                            u64 m166;
                                            if (t68 == t69) {
                                                m166 = t70;
                                            } else {
                                                u64 l66 = t70;
                                                for (;;) {
                                                    u64 t71 = (u64)((u64)((u64)v76 + 0x8) + (l66 << 3));
                                                    u64 v87 = At<u64>((void*)t71, 0x0);
                                                    At<u64>((void*)t71, -0x8) = v87;
                                                    u64 t72 = (u64)(t71 + 0x8ull);
                                                    u64 v88 = At<u64>((void*)v66, 0x8);
                                                    u64 v89 = (u64)(s32)At<u32>((void*)v66, 0x0);
                                                    u64 t73 = (u64)&((u64*)(v88))[v89];
                                                    if (t72 != t73) {
                                                        l66 = (u64)((u64)l66 + 0x1);
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m166 = (u64)((u64)l66 + 0x1);
                                            }
                                            At<u32>((void*)v66, 0x0) = (u32)m166;
                                            u32 v90 = (u32)At<u8>((void*)v77, 0x11);
                                            u64 t74 = (u64)(v77 + (u64)v90);
                                            u32 v91 = (u32)At<u8>((void*)t74, 0x0);
                                            u64 t75 = (u64)&((u64*)(G_71017B46E8))[(u64)v91];
                                            u64 v92 = At<u64>((void*)t75, 0x0);
                                            u64 r14 = ((u64 (*)(u64, void*, u64))v92)(v66, (u8*)t74 + 0x1, v77);
                                            u32 v93 = At<u32>((void*)v66, 0x0);
                                            m193 = l63;
                                            m194 = (u64)v93;
                                            m192 = r14;
                                        } else {
                                            u64 t76 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t66 * (u64)(u64)(u32)0x3B8u);
                                            u32 v94 = (u32)At<u8>((void*)t76, 0x28);
                                            u64 m190;
                                            u64 m191;
                                            u64 m189;
                                            if (v94 == 0) {
                                                u64 t77 = (u64)&((u64*)(v76))[(u64)(s32)(u32)l64];
                                                u64 t78 = (u64)(t57 + 0x8ull);
                                                u64 t79 = (u64)(s32)(u32)l63;
                                                u64 m174;
                                                if (t77 == t78) {
                                                    m174 = t79;
                                                } else {
                                                    u64 l67 = t79;
                                                    for (;;) {
                                                        u64 t80 = (u64)((u64)((u64)v76 + 0x8) + (l67 << 3));
                                                        u64 v95 = At<u64>((void*)t80, 0x0);
                                                        At<u64>((void*)t80, -0x8) = v95;
                                                        u64 t81 = (u64)(t80 + 0x8ull);
                                                        u64 v96 = At<u64>((void*)v66, 0x8);
                                                        u64 v97 = (u64)(s32)At<u32>((void*)v66, 0x0);
                                                        u64 t82 = (u64)&((u64*)(v96))[v97];
                                                        if (t81 != t82) {
                                                            l67 = (u64)((u64)l67 + 0x1);
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m174 = (u64)((u64)l67 + 0x1);
                                                }
                                                At<u32>((void*)v66, 0x0) = (u32)m174;
                                                u32 v98 = (u32)At<u8>((void*)v77, 0x11);
                                                u64 t83 = (u64)(v77 + (u64)v98);
                                                u32 v99 = (u32)At<u8>((void*)t83, 0x0);
                                                u64 t84 = (u64)&((u64*)(G_71017B46E8))[(u64)v99];
                                                u64 v100 = At<u64>((void*)t84, 0x0);
                                                u64 r15 = ((u64 (*)(u64, void*, u64))v100)(v66, (u8*)t83 + 0x1, v77);
                                                u32 v101 = At<u32>((void*)v66, 0x0);
                                                m190 = l63;
                                                m191 = (u64)v101;
                                                m189 = r15;
                                            } else {
                                                u64 t85 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t66 * (u64)(u64)(u32)0x3B8u);
                                                u64 v102 = At<u64>((void*)t85, 0x20);
                                                u32 v103 = (u32)At<u8>((void*)v102, 0x18);
                                                u64 m187;
                                                u64 m188;
                                                u64 m186;
                                                if (((v103 >> 0) & 1) != 0) {
                                                    u32 t86 = (u32)((u32)l63 + 0x1u);
                                                    m187 = (u64)t86;
                                                    m188 = l64;
                                                    m186 = l62;
                                                } else {
                                                    u64 t87 = (u64)&((u64*)(v76))[(u64)(s32)(u32)l64];
                                                    u64 t88 = (u64)(t57 + 0x8ull);
                                                    u64 t89 = (u64)(s32)(u32)l63;
                                                    u64 m182;
                                                    if (t87 == t88) {
                                                        m182 = t89;
                                                    } else {
                                                        u64 l68 = t89;
                                                        for (;;) {
                                                            u64 t90 = (u64)((u64)((u64)v76 + 0x8) + (l68 << 3));
                                                            u64 v104 = At<u64>((void*)t90, 0x0);
                                                            At<u64>((void*)t90, -0x8) = v104;
                                                            u64 t91 = (u64)(t90 + 0x8ull);
                                                            u64 v105 = At<u64>((void*)v66, 0x8);
                                                            u64 v106 = (u64)(s32)At<u32>((void*)v66, 0x0);
                                                            u64 t92 = (u64)&((u64*)(v105))[v106];
                                                            if (t91 != t92) {
                                                                l68 = (u64)((u64)l68 + 0x1);
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m182 = (u64)((u64)l68 + 0x1);
                                                    }
                                                    At<u32>((void*)v66, 0x0) = (u32)m182;
                                                    u32 v107 = (u32)At<u8>((void*)v77, 0x11);
                                                    u64 t93 = (u64)(v77 + (u64)v107);
                                                    u32 v108 = (u32)At<u8>((void*)t93, 0x0);
                                                    u64 t94 = (u64)&((u64*)(G_71017B46E8))[(u64)v108];
                                                    u64 v109 = At<u64>((void*)t94, 0x0);
                                                    u64 r16 = ((u64 (*)(u64, void*, u64))v109)(v66, (u8*)t93 + 0x1, v77);
                                                    u32 v110 = At<u32>((void*)v66, 0x0);
                                                    m187 = l63;
                                                    m188 = (u64)v110;
                                                    m186 = r16;
                                                }
                                                m190 = m187;
                                                m191 = m188;
                                                m189 = m186;
                                            }
                                            m193 = m190;
                                            m194 = m191;
                                            m192 = m189;
                                        }
                                        m196 = m193;
                                        m197 = m194;
                                        m195 = m192;
                                    }
                                    if ((s32)(u32)m196 >= (s32)(u32)m197) {
                                        m198 = m195;
                                        break;
                                    } else {
                                        u64 nl62 = m195;
                                        u64 nl63 = m196;
                                        u64 nl64 = m197;
                                        l62 = nl62;
                                        l63 = nl63;
                                        l64 = nl64;
                                        continue;
                                    }
                                }
                                m201 = m198;
                            }
                            m204 = m201;
                        } else {
                            m204 = m143;
                        }
                        m206 = m204;
                    }
                    m207 = m206;
                    m209 = 0x1;
                }
                m210 = m207;
                m212 = m209;
            }
            m213 = m210;
            m215 = m212;
        }
        m216 = m213;
        m217 = m215;
    }
    u32 v111 = (u32)self->mUnk1A;
    if (!((u64)v111 == 0)) {
        u64 t95 = (u64)((u64)(u64)self + (u64)v111);
        u64 l69 = m216;
        u64 l70 = t95;
        for (;;) {
            u32 v112 = (u32)self->mUnk1E;
            u32 m218;
            if (((v112 >> 0) & 1) == 0) {
                m218 = 0x0;
            } else {
                u32 v113 = (u32)At<u8>((void*)l70, 0x0);
                u32 t96 = (u32)(v113 & 0x2u);
                u32 t97 = (u32)(v113 & 0x1u);
                u32 t98 = (u32)((t96 == 0x0u) ? 0x0u : t97);
                m218 = t98;
            }
            u64 r17 = Fn_71004C1984(l70, self, (u64)m218);
            u64 v114 = At<u64>((void*)l70, 0x38);
            if (v114 != 0) {
                u64 nl69 = r17;
                u64 nl70 = v114;
                l69 = nl69;
                l70 = nl70;
                continue;
            } else {
                break;
            }
        }
    }
    u32 t99 = (u32)(m217 & 0x1u);
    return t99;
}
