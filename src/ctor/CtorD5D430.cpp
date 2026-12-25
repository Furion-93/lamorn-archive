// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem4 {
    u8 mData[0x4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD5D430 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void InitD5D430(ObjD5D430* self, u8* a1, u64 a2, u32 a3, f32 f0);

// 0x7100D5D430
void InitD5D430(ObjD5D430* self, u8* a1, u64 a2, u32 a3, f32 f0) {
    u64 v0 = self->mUnk18;
    u64 v1 = self->mUnk20;
    u32 v2 = (u32)At<u16>(a1, 0x0);
    u64 t0 = (u64)((u64)v2 >> 1);
    u32 v3 = At<u32>((void*)v0, 0x0);
    u64 v4 = self->mUnk10;
    u32 v5 = At<u32>((void*)v4, 0x4);
    u64 t1 = (u64)(v1 + (u64)v3);
    u64 t3 = (u64)&((Elem4*)((u8*)t1))[t0];
    u32 v6 = (u32)At<u16>((void*)t3, 0x0);
    u32 t4 = (u32)(v5 >> (v6 & 31));
    if (!(((t4 >> 0) & 1) == 0)) {
        u64 v7 = At<u64>((void*)v4, 0x28);
        u64 t5 = (u64)(t1 + (t0 << 2));
        u32 v8 = (u32)At<u16>((void*)t5, 0x2);
        u64 t6 = (u64)((u8*)v7) + ((u64)v6 << 3);
        u64 v9 = At<u64>((void*)t6, 0x0);
        u64 t7 = (u64)(v9 + (u64)v8);
        if ((u32)a3 >= 0x61u) {
            u64 t8 = (u64)((u64)a2 - t7);
            if ((u64)a2 < t7) {
                u64 t9 = (u64)(t7 & 0x7ull);
                u64 m7;
                u64 m5;
                u64 m6;
                if ((u64)(t7 & 0x7ull) != 0) {
                    u64 t10 = (u64)(0xBull - t9);
                    u64 t11 = (u64)(t10 >> 2);
                    u64 l0 = t11;
                    u64 l1 = a2;
                    u64 l2 = t7;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l1, 0x0);
                        u64 t12 = (u64)(l0 - 0x1ull);
                        At<u32>((void*)l2, 0x0) = v10;
                        if (l0 != 0x1ull) {
                            u64 nl0 = t12;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t13 = (u64)(0x8ull - t9);
                    u64 t14 = (u64)(t7 + t13);
                    u64 t15 = (u64)((u64)a2 + t13);
                    u64 t16 = (u64)((u64)(u32)a3 - t13);
                    m7 = t16;
                    m5 = t15;
                    m6 = t14;
                } else {
                    m7 = (u64)(u32)a3;
                    m5 = a2;
                    m6 = t7;
                }
                u32 t17 = (u32)((u32)m7 & 0xFFFFFFE0u);
                u64 m24;
                u64 m25;
                if ((u64)(m5 & 0x3ull) != 0) {
                    u64 m13;
                    u64 m14;
                    if (t17 == 0) {
                        m13 = m5;
                        m14 = m6;
                    } else {
                        u64 l3 = 0x0;
                        for (;;) {
                            u64 t18 = (u64)(m5 + l3);
                            u64 t19 = (u64)(m6 + l3);
                            u32 v11 = At<u32>((void*)t18, 0x0);
                            At<u32>((void*)t19, 0x0) = v11;
                            u32 v12 = At<u32>((void*)t18, 0x4);
                            At<u32>((void*)t19, 0x4) = v12;
                            u32 v13 = At<u32>((void*)t18, 0x8);
                            At<u32>((void*)t19, 0x8) = v13;
                            u32 v14 = At<u32>((void*)t18, 0xC);
                            At<u32>((void*)t19, 0xC) = v14;
                            u32 v15 = At<u32>((void*)t18, 0x10);
                            At<u32>((void*)t19, 0x10) = v15;
                            u32 v16 = At<u32>((void*)t18, 0x14);
                            At<u32>((void*)t19, 0x14) = v16;
                            u32 v17 = At<u32>((void*)t18, 0x18);
                            At<u32>((void*)t19, 0x18) = v17;
                            u32 v18 = At<u32>((void*)t18, 0x1C);
                            At<u32>((void*)t19, 0x1C) = v18;
                            if ((u32)(u64)(u64)(u8*)l3 + 0x20 < t17) {
                                l3 = (u64)(u64)(u8*)l3 + 0x20;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t20 = (u64)(m5 + (u64)(u64)((u8*)l3 + 0x20));
                        u64 t21 = (u64)(m6 + (u64)(u64)((u8*)l3 + 0x20));
                        m13 = t20;
                        m14 = t21;
                    }
                    m24 = m13;
                    m25 = m14;
                } else {
                    u64 m20;
                    u64 m21;
                    if (t17 == 0) {
                        m20 = m5;
                        m21 = m6;
                    } else {
                        f32 l4 = f0;
                        u64 l5 = 0x0;
                        for (;;) {
                            u64 t22 = (u64)(m5 + l5);
                            u64 t23 = (u64)(m6 + l5);
                            f64 v19 = At<f64>((void*)t22, 0x0);
                            At<f64>((void*)t23, 0x0) = v19;
                            f64 v20 = At<f64>((void*)t22, 0x8);
                            At<f64>((void*)t23, 0x8) = v20;
                            f64 v21 = At<f64>((void*)t22, 0x10);
                            At<f64>((void*)t23, 0x10) = v21;
                            f64 v22 = At<f64>((void*)t22, 0x18);
                            At<f64>((void*)t23, 0x18) = v22;
                            if ((u32)(u64)(u64)(u8*)l5 + 0x20 < t17) {
                                f32 nl4 = (f32)v22;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x20;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t24 = (u64)(m5 + (u64)(u64)((u8*)l5 + 0x20));
                        u64 t25 = (u64)(m6 + (u64)(u64)((u8*)l5 + 0x20));
                        m20 = t24;
                        m21 = t25;
                    }
                    m24 = m20;
                    m25 = m21;
                }
                u64 t26 = (u64)(m7 & 0xFFFFFFFF0000001Full);
                if (!(t26 == 0)) {
                    if (!((u32)t26 == 0)) {
                        u32 t27 = (u32)((u32)t26 & 0x3u);
                        if ((u32)((u32)t26 & 0x3u) == 0) {
                            if ((u32)t26 >= 0x4u) {
                                u64 l6 = (u64)(u32)t26;
                                u64 l7 = m24;
                                u64 l8 = m25;
                                for (;;) {
                                    u32 v23 = (u32)At<u8>((void*)l7, 0x0);
                                    u32 t28 = (u32)((u32)l6 - 0x4u);
                                    At<u8>((void*)l8, 0x0) = (u8)v23;
                                    u32 v24 = (u32)At<u8>((void*)l7, 0x1);
                                    At<u8>((void*)l8, 0x1) = (u8)v24;
                                    u32 v25 = (u32)At<u8>((void*)l7, 0x2);
                                    At<u8>((void*)l8, 0x2) = (u8)v25;
                                    u32 v26 = (u32)At<u8>((void*)l7, 0x3);
                                    At<u8>((void*)l8, 0x3) = (u8)v26;
                                    if ((u32)l6 != 0x4u) {
                                        u64 nl6 = (u64)t28;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            u32 t29 = (u32)((u32)t26 - t27);
                            u64 l9 = (u64)t27;
                            u64 l10 = m24;
                            u64 l11 = m25;
                            for (;;) {
                                u32 v27 = (u32)At<u8>((void*)l10, 0x0);
                                u32 t30 = (u32)((u32)l9 - 0x1u);
                                At<u8>((void*)l11, 0x0) = (u8)v27;
                                if ((u32)l9 != 0x1u) {
                                    u64 nl9 = (u64)t30;
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            if (!((u32)t26 < 0x4u)) {
                                u64 l12 = (u64)t29;
                                u64 l13 = (u64)(u64)(u8*)l10 + 0x1;
                                u64 l14 = (u64)(u64)(u8*)l11 + 0x1;
                                for (;;) {
                                    u32 v28 = (u32)At<u8>((void*)l13, 0x0);
                                    u32 t31 = (u32)((u32)l12 - 0x4u);
                                    At<u8>((void*)l14, 0x0) = (u8)v28;
                                    u32 v29 = (u32)At<u8>((void*)l13, 0x1);
                                    At<u8>((void*)l14, 0x1) = (u8)v29;
                                    u32 v30 = (u32)At<u8>((void*)l13, 0x2);
                                    At<u8>((void*)l14, 0x2) = (u8)v30;
                                    u32 v31 = (u32)At<u8>((void*)l13, 0x3);
                                    At<u8>((void*)l14, 0x3) = (u8)v31;
                                    if ((u32)l12 != 0x4u) {
                                        u64 nl12 = (u64)t31;
                                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x4;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (t8 < 0x61ull) {
                    if (!((u32)a3 == 0)) {
                        u32 t32 = (u32)((u32)a3 & 0x3u);
                        if ((u32)((u32)a3 & 0x3u) == 0) {
                            if ((u32)a3 >= 0x4u) {
                                u64 l15 = (u64)(u32)a3;
                                u64 l16 = a2;
                                u64 l17 = t7;
                                for (;;) {
                                    u32 v32 = (u32)At<u8>((void*)l16, 0x0);
                                    u32 t33 = (u32)((u32)l15 - 0x4u);
                                    At<u8>((void*)l17, 0x0) = (u8)v32;
                                    u32 v33 = (u32)At<u8>((void*)l16, 0x1);
                                    At<u8>((void*)l17, 0x1) = (u8)v33;
                                    u32 v34 = (u32)At<u8>((void*)l16, 0x2);
                                    At<u8>((void*)l17, 0x2) = (u8)v34;
                                    u32 v35 = (u32)At<u8>((void*)l16, 0x3);
                                    At<u8>((void*)l17, 0x3) = (u8)v35;
                                    if ((u32)l15 != 0x4u) {
                                        u64 nl15 = (u64)t33;
                                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x4;
                                        u64 nl17 = (u64)(u64)(u8*)l17 + 0x4;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            u32 t34 = (u32)((u32)a3 - t32);
                            u64 l18 = (u64)t32;
                            u64 l19 = a2;
                            u64 l20 = t7;
                            for (;;) {
                                u32 v36 = (u32)At<u8>((void*)l19, 0x0);
                                u32 t35 = (u32)((u32)l18 - 0x1u);
                                At<u8>((void*)l20, 0x0) = (u8)v36;
                                if ((u32)l18 != 0x1u) {
                                    u64 nl18 = (u64)t35;
                                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x1;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            if (!((u32)a3 < 0x4u)) {
                                u64 l21 = (u64)t34;
                                u64 l22 = (u64)(u64)(u8*)l19 + 0x1;
                                u64 l23 = (u64)(u64)(u8*)l20 + 0x1;
                                for (;;) {
                                    u32 v37 = (u32)At<u8>((void*)l22, 0x0);
                                    u32 t36 = (u32)((u32)l21 - 0x4u);
                                    At<u8>((void*)l23, 0x0) = (u8)v37;
                                    u32 v38 = (u32)At<u8>((void*)l22, 0x1);
                                    At<u8>((void*)l23, 0x1) = (u8)v38;
                                    u32 v39 = (u32)At<u8>((void*)l22, 0x2);
                                    At<u8>((void*)l23, 0x2) = (u8)v39;
                                    u32 v40 = (u32)At<u8>((void*)l22, 0x3);
                                    At<u8>((void*)l23, 0x3) = (u8)v40;
                                    if ((u32)l21 != 0x4u) {
                                        u64 nl21 = (u64)t36;
                                        u64 nl22 = (u64)(u64)(u8*)l22 + 0x4;
                                        u64 nl23 = (u64)(u64)(u8*)l23 + 0x4;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 t37 = (u64)(t7 & 0x7ull);
                    u64 m91;
                    u64 m89;
                    u64 m90;
                    if ((u64)(t7 & 0x7ull) != 0) {
                        u64 t38 = (u64)(0xBull - t37);
                        u64 t39 = (u64)(t38 >> 2);
                        u64 l24 = t39;
                        u64 l25 = a2;
                        u64 l26 = t7;
                        for (;;) {
                            u32 v41 = At<u32>((void*)l25, 0x0);
                            u64 t40 = (u64)(l24 - 0x1ull);
                            At<u32>((void*)l26, 0x0) = v41;
                            if (l24 != 0x1ull) {
                                u64 nl24 = t40;
                                u64 nl25 = (u64)(u64)(u8*)l25 + 0x4;
                                u64 nl26 = (u64)(u64)(u8*)l26 + 0x4;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t41 = (u64)(0x8ull - t37);
                        u64 t42 = (u64)(t7 + t41);
                        u64 t43 = (u64)((u64)a2 + t41);
                        u64 t44 = (u64)((u64)(u32)a3 - t41);
                        m91 = t44;
                        m89 = t43;
                        m90 = t42;
                    } else {
                        m91 = (u64)(u32)a3;
                        m89 = a2;
                        m90 = t7;
                    }
                    u32 t45 = (u32)((u32)m91 & 0xFFFFFFE0u);
                    u64 m108;
                    u64 m109;
                    if ((u64)(m89 & 0x3ull) != 0) {
                        u64 m97;
                        u64 m98;
                        if (t45 == 0) {
                            m97 = m89;
                            m98 = m90;
                        } else {
                            u64 l27 = 0x0;
                            for (;;) {
                                u64 t46 = (u64)(m89 + l27);
                                u64 t47 = (u64)(m90 + l27);
                                u32 v42 = At<u32>((void*)t46, 0x0);
                                At<u32>((void*)t47, 0x0) = v42;
                                u32 v43 = At<u32>((void*)t46, 0x4);
                                At<u32>((void*)t47, 0x4) = v43;
                                u32 v44 = At<u32>((void*)t46, 0x8);
                                At<u32>((void*)t47, 0x8) = v44;
                                u32 v45 = At<u32>((void*)t46, 0xC);
                                At<u32>((void*)t47, 0xC) = v45;
                                u32 v46 = At<u32>((void*)t46, 0x10);
                                At<u32>((void*)t47, 0x10) = v46;
                                u32 v47 = At<u32>((void*)t46, 0x14);
                                At<u32>((void*)t47, 0x14) = v47;
                                u32 v48 = At<u32>((void*)t46, 0x18);
                                At<u32>((void*)t47, 0x18) = v48;
                                u32 v49 = At<u32>((void*)t46, 0x1C);
                                At<u32>((void*)t47, 0x1C) = v49;
                                if ((u32)(u64)(u64)(u8*)l27 + 0x20 < t45) {
                                    l27 = (u64)(u64)(u8*)l27 + 0x20;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t48 = (u64)(m89 + (u64)(u64)((u8*)l27 + 0x20));
                            u64 t49 = (u64)(m90 + (u64)(u64)((u8*)l27 + 0x20));
                            m97 = t48;
                            m98 = t49;
                        }
                        m108 = m97;
                        m109 = m98;
                    } else {
                        u64 m104;
                        u64 m105;
                        if (t45 == 0) {
                            m104 = m89;
                            m105 = m90;
                        } else {
                            f32 l28 = f0;
                            u64 l29 = 0x0;
                            for (;;) {
                                u64 t50 = (u64)(m89 + l29);
                                u64 t51 = (u64)(m90 + l29);
                                f64 v50 = At<f64>((void*)t50, 0x0);
                                At<f64>((void*)t51, 0x0) = v50;
                                f64 v51 = At<f64>((void*)t50, 0x8);
                                At<f64>((void*)t51, 0x8) = v51;
                                f64 v52 = At<f64>((void*)t50, 0x10);
                                At<f64>((void*)t51, 0x10) = v52;
                                f64 v53 = At<f64>((void*)t50, 0x18);
                                At<f64>((void*)t51, 0x18) = v53;
                                if ((u32)(u64)(u64)(u8*)l29 + 0x20 < t45) {
                                    f32 nl28 = (f32)v53;
                                    u64 nl29 = (u64)(u64)(u8*)l29 + 0x20;
                                    l28 = nl28;
                                    l29 = nl29;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t52 = (u64)(m89 + (u64)(u64)((u8*)l29 + 0x20));
                            u64 t53 = (u64)(m90 + (u64)(u64)((u8*)l29 + 0x20));
                            m104 = t52;
                            m105 = t53;
                        }
                        m108 = m104;
                        m109 = m105;
                    }
                    u64 t54 = (u64)(m91 & 0xFFFFFFFF0000001Full);
                    if (!(t54 == 0)) {
                        if (!((u32)t54 == 0)) {
                            u32 t55 = (u32)((u32)t54 & 0x3u);
                            if ((u32)((u32)t54 & 0x3u) == 0) {
                                if ((u32)t54 >= 0x4u) {
                                    u64 l30 = (u64)(u32)t54;
                                    u64 l31 = m108;
                                    u64 l32 = m109;
                                    for (;;) {
                                        u32 v54 = (u32)At<u8>((void*)l31, 0x0);
                                        u32 t56 = (u32)((u32)l30 - 0x4u);
                                        At<u8>((void*)l32, 0x0) = (u8)v54;
                                        u32 v55 = (u32)At<u8>((void*)l31, 0x1);
                                        At<u8>((void*)l32, 0x1) = (u8)v55;
                                        u32 v56 = (u32)At<u8>((void*)l31, 0x2);
                                        At<u8>((void*)l32, 0x2) = (u8)v56;
                                        u32 v57 = (u32)At<u8>((void*)l31, 0x3);
                                        At<u8>((void*)l32, 0x3) = (u8)v57;
                                        if ((u32)l30 != 0x4u) {
                                            u64 nl30 = (u64)t56;
                                            u64 nl31 = (u64)(u64)(u8*)l31 + 0x4;
                                            u64 nl32 = (u64)(u64)(u8*)l32 + 0x4;
                                            l30 = nl30;
                                            l31 = nl31;
                                            l32 = nl32;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                u32 t57 = (u32)((u32)t54 - t55);
                                u64 l33 = (u64)t55;
                                u64 l34 = m108;
                                u64 l35 = m109;
                                for (;;) {
                                    u32 v58 = (u32)At<u8>((void*)l34, 0x0);
                                    u32 t58 = (u32)((u32)l33 - 0x1u);
                                    At<u8>((void*)l35, 0x0) = (u8)v58;
                                    if ((u32)l33 != 0x1u) {
                                        u64 nl33 = (u64)t58;
                                        u64 nl34 = (u64)(u64)(u8*)l34 + 0x1;
                                        u64 nl35 = (u64)(u64)(u8*)l35 + 0x1;
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                if (!((u32)t54 < 0x4u)) {
                                    u64 l36 = (u64)t57;
                                    u64 l37 = (u64)(u64)(u8*)l34 + 0x1;
                                    u64 l38 = (u64)(u64)(u8*)l35 + 0x1;
                                    for (;;) {
                                        u32 v59 = (u32)At<u8>((void*)l37, 0x0);
                                        u32 t59 = (u32)((u32)l36 - 0x4u);
                                        At<u8>((void*)l38, 0x0) = (u8)v59;
                                        u32 v60 = (u32)At<u8>((void*)l37, 0x1);
                                        At<u8>((void*)l38, 0x1) = (u8)v60;
                                        u32 v61 = (u32)At<u8>((void*)l37, 0x2);
                                        At<u8>((void*)l38, 0x2) = (u8)v61;
                                        u32 v62 = (u32)At<u8>((void*)l37, 0x3);
                                        At<u8>((void*)l38, 0x3) = (u8)v62;
                                        if ((u32)l36 != 0x4u) {
                                            u64 nl36 = (u64)t59;
                                            u64 nl37 = (u64)(u64)(u8*)l37 + 0x4;
                                            u64 nl38 = (u64)(u64)(u8*)l38 + 0x4;
                                            l36 = nl36;
                                            l37 = nl37;
                                            l38 = nl38;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (!((u64)(u32)a3 == 0)) {
                if (!((u32)a3 == 0)) {
                    u32 t60 = (u32)((u32)a3 & 0x3u);
                    if ((u32)((u32)a3 & 0x3u) == 0) {
                        if ((u32)a3 >= 0x4u) {
                            u64 l39 = (u64)(u32)a3;
                            u64 l40 = a2;
                            u64 l41 = t7;
                            for (;;) {
                                u32 v63 = (u32)At<u8>((void*)l40, 0x0);
                                u32 t61 = (u32)((u32)l39 - 0x4u);
                                At<u8>((void*)l41, 0x0) = (u8)v63;
                                u32 v64 = (u32)At<u8>((void*)l40, 0x1);
                                At<u8>((void*)l41, 0x1) = (u8)v64;
                                u32 v65 = (u32)At<u8>((void*)l40, 0x2);
                                At<u8>((void*)l41, 0x2) = (u8)v65;
                                u32 v66 = (u32)At<u8>((void*)l40, 0x3);
                                At<u8>((void*)l41, 0x3) = (u8)v66;
                                if ((u32)l39 != 0x4u) {
                                    u64 nl39 = (u64)t61;
                                    u64 nl40 = (u64)(u64)(u8*)l40 + 0x4;
                                    u64 nl41 = (u64)(u64)(u8*)l41 + 0x4;
                                    l39 = nl39;
                                    l40 = nl40;
                                    l41 = nl41;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        u32 t62 = (u32)((u32)a3 - t60);
                        u64 l42 = (u64)t60;
                        u64 l43 = a2;
                        u64 l44 = t7;
                        for (;;) {
                            u32 v67 = (u32)At<u8>((void*)l43, 0x0);
                            u32 t63 = (u32)((u32)l42 - 0x1u);
                            At<u8>((void*)l44, 0x0) = (u8)v67;
                            if ((u32)l42 != 0x1u) {
                                u64 nl42 = (u64)t63;
                                u64 nl43 = (u64)(u64)(u8*)l43 + 0x1;
                                u64 nl44 = (u64)(u64)(u8*)l44 + 0x1;
                                l42 = nl42;
                                l43 = nl43;
                                l44 = nl44;
                                continue;
                            } else {
                                break;
                            }
                        }
                        if (!((u32)a3 < 0x4u)) {
                            u64 l45 = (u64)t62;
                            u64 l46 = (u64)(u64)(u8*)l43 + 0x1;
                            u64 l47 = (u64)(u64)(u8*)l44 + 0x1;
                            for (;;) {
                                u32 v68 = (u32)At<u8>((void*)l46, 0x0);
                                u32 t64 = (u32)((u32)l45 - 0x4u);
                                At<u8>((void*)l47, 0x0) = (u8)v68;
                                u32 v69 = (u32)At<u8>((void*)l46, 0x1);
                                At<u8>((void*)l47, 0x1) = (u8)v69;
                                u32 v70 = (u32)At<u8>((void*)l46, 0x2);
                                At<u8>((void*)l47, 0x2) = (u8)v70;
                                u32 v71 = (u32)At<u8>((void*)l46, 0x3);
                                At<u8>((void*)l47, 0x3) = (u8)v71;
                                if ((u32)l45 != 0x4u) {
                                    u64 nl45 = (u64)t64;
                                    u64 nl46 = (u64)(u64)(u8*)l46 + 0x4;
                                    u64 nl47 = (u64)(u64)(u8*)l47 + 0x4;
                                    l45 = nl45;
                                    l46 = nl46;
                                    l47 = nl47;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
