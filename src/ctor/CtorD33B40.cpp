// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD33B40 {
    u8 mData[1];
};

u64 InitD33B40(ObjD33B40* self, u64 a1, u64 a2, f32 f0);

// 0x7100D33B40
u64 InitD33B40(ObjD33B40* self, u64 a1, u64 a2, f32 f0) {
    u64 m78;
    if ((u64)a2 < 0x61ull) {
        void* m5;
        if ((u64)a2 != 0) {
            void* m2;
            if ((u32)a2 == 0) {
                m2 = self;
            } else {
                u64 l0 = (u64)(u64)self;
                u64 l1 = a1;
                u64 l2 = a2;
                for (;;) {
                    u32 v0 = (u32)At<u8>((void*)l1, 0x0);
                    u32 t0 = (u32)((u32)l2 - 0x1u);
                    At<u8>((void*)l0, 0x0) = (u8)v0;
                    if ((u32)l2 != 0x1u) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        u64 nl2 = (u64)t0;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                m2 = (u8*)l0 + 0x1;
            }
            m5 = m2;
        } else {
            m5 = self;
        }
        m78 = (u64)(u64)m5;
    } else {
        u64 t1 = (u64)((u64)a1 - (u64)(u64)self);
        u64 m74;
        if ((u64)a1 < (u64)(u64)self) {
            u64 t2 = (u64)((u64)(u64)self & 0x7ull);
            u64 m12;
            u64 m11;
            u64 m10;
            if ((u64)((u64)(u64)self & 0x7ull) != 0) {
                u64 t3 = (u64)(0xBull - t2);
                u64 t4 = (u64)(t3 >> 2);
                u64 l3 = a1;
                u64 l4 = (u64)(u64)self;
                u64 l5 = t4;
                for (;;) {
                    u32 v1 = At<u32>((void*)l3, 0x0);
                    u64 t5 = (u64)(l5 - 0x1ull);
                    At<u32>((void*)l4, 0x0) = v1;
                    if (l5 != 0x1ull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        u64 nl5 = t5;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t6 = (u64)(0x8ull - t2);
                u64 t7 = (u64)((u64)(u64)self + t6);
                u64 t8 = (u64)((u64)a1 + t6);
                u64 t9 = (u64)((u64)a2 - t6);
                m12 = t9;
                m11 = t8;
                m10 = t7;
            } else {
                m12 = a2;
                m11 = a1;
                m10 = (u64)(u64)self;
            }
            u32 t10 = (u32)((u32)m12 & 0xFFFFFFE0u);
            u64 m24;
            u64 m25;
            if ((u64)(m11 & 0x3ull) != 0) {
                u64 m17;
                u64 m18;
                if (t10 == 0) {
                    m17 = m10;
                    m18 = m11;
                } else {
                    u64 l6 = 0x0;
                    for (;;) {
                        u64 t11 = (u64)(m11 + l6);
                        u64 t12 = (u64)(m10 + l6);
                        u32 v2 = At<u32>((void*)t11, 0x0);
                        At<u32>((void*)t12, 0x0) = v2;
                        u32 v3 = At<u32>((void*)t11, 0x4);
                        At<u32>((void*)t12, 0x4) = v3;
                        u32 v4 = At<u32>((void*)t11, 0x8);
                        At<u32>((void*)t12, 0x8) = v4;
                        u32 v5 = At<u32>((void*)t11, 0xC);
                        At<u32>((void*)t12, 0xC) = v5;
                        u32 v6 = At<u32>((void*)t11, 0x10);
                        At<u32>((void*)t12, 0x10) = v6;
                        u32 v7 = At<u32>((void*)t11, 0x14);
                        At<u32>((void*)t12, 0x14) = v7;
                        u32 v8 = At<u32>((void*)t11, 0x18);
                        At<u32>((void*)t12, 0x18) = v8;
                        u32 v9 = At<u32>((void*)t11, 0x1C);
                        At<u32>((void*)t12, 0x1C) = v9;
                        if ((u32)(u64)(u64)(u8*)l6 + 0x20 < t10) {
                            l6 = (u64)(u64)(u8*)l6 + 0x20;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t13 = (u64)(m11 + (u64)(u64)((u8*)l6 + 0x20));
                    u64 t14 = (u64)(m10 + (u64)(u64)((u8*)l6 + 0x20));
                    m17 = t14;
                    m18 = t13;
                }
                m24 = m17;
                m25 = m18;
            } else {
                u64 m22;
                u64 m23;
                if (t10 == 0) {
                    m22 = m10;
                    m23 = m11;
                } else {
                    f32 l7 = f0;
                    u64 l8 = 0x0;
                    for (;;) {
                        u64 t15 = (u64)(m11 + l8);
                        u64 t16 = (u64)(m10 + l8);
                        f64 v10 = At<f64>((void*)t15, 0x0);
                        At<f64>((void*)t16, 0x0) = v10;
                        f64 v11 = At<f64>((void*)t15, 0x8);
                        At<f64>((void*)t16, 0x8) = v11;
                        f64 v12 = At<f64>((void*)t15, 0x10);
                        At<f64>((void*)t16, 0x10) = v12;
                        f64 v13 = At<f64>((void*)t15, 0x18);
                        At<f64>((void*)t16, 0x18) = v13;
                        if ((u32)(u64)(u64)(u8*)l8 + 0x20 < t10) {
                            f32 nl7 = (f32)v13;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x20;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t17 = (u64)(m11 + (u64)(u64)((u8*)l8 + 0x20));
                    u64 t18 = (u64)(m10 + (u64)(u64)((u8*)l8 + 0x20));
                    m22 = t18;
                    m23 = t17;
                }
                m24 = m22;
                m25 = m23;
            }
            u64 t19 = (u64)(m12 & 0xFFFFFFFF0000001Full);
            u64 m32;
            if (t19 != 0) {
                u64 m28;
                if ((u32)t19 == 0) {
                    m28 = m24;
                } else {
                    u64 l9 = m24;
                    u64 l10 = m25;
                    u64 l11 = t19;
                    for (;;) {
                        u32 v14 = (u32)At<u8>((void*)l10, 0x0);
                        u32 t20 = (u32)((u32)l11 - 0x1u);
                        At<u8>((void*)l9, 0x0) = (u8)v14;
                        if ((u32)l11 != 0x1u) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                            u64 nl11 = (u64)t20;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m28 = (u64)(u64)(u8*)l9 + 0x1;
                }
                m32 = m28;
            } else {
                m32 = m24;
            }
            m74 = m32;
        } else {
            u64 m70;
            if (t1 < 0x61ull) {
                void* m38;
                if ((u32)a2 == 0) {
                    m38 = self;
                } else {
                    u64 l12 = (u64)(u64)self;
                    u64 l13 = a1;
                    u64 l14 = a2;
                    for (;;) {
                        u32 v15 = (u32)At<u8>((void*)l13, 0x0);
                        u32 t21 = (u32)((u32)l14 - 0x1u);
                        At<u8>((void*)l12, 0x0) = (u8)v15;
                        if ((u32)l14 != 0x1u) {
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                            u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                            u64 nl14 = (u64)t21;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m38 = (u8*)l12 + 0x1;
                }
                m70 = (u64)(u64)m38;
            } else {
                u64 t22 = (u64)((u64)(u64)self & 0x7ull);
                u64 m46;
                u64 m45;
                u64 m44;
                if ((u64)((u64)(u64)self & 0x7ull) != 0) {
                    u64 t23 = (u64)(0xBull - t22);
                    u64 t24 = (u64)(t23 >> 2);
                    u64 l15 = a1;
                    u64 l16 = (u64)(u64)self;
                    u64 l17 = t24;
                    for (;;) {
                        u32 v16 = At<u32>((void*)l15, 0x0);
                        u64 t25 = (u64)(l17 - 0x1ull);
                        At<u32>((void*)l16, 0x0) = v16;
                        if (l17 != 0x1ull) {
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x4;
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x4;
                            u64 nl17 = t25;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t26 = (u64)(0x8ull - t22);
                    u64 t27 = (u64)((u64)(u64)self + t26);
                    u64 t28 = (u64)((u64)a1 + t26);
                    u64 t29 = (u64)((u64)a2 - t26);
                    m46 = t29;
                    m45 = t28;
                    m44 = t27;
                } else {
                    m46 = a2;
                    m45 = a1;
                    m44 = (u64)(u64)self;
                }
                u32 t30 = (u32)((u32)m46 & 0xFFFFFFE0u);
                u64 m58;
                u64 m59;
                if ((u64)(m45 & 0x3ull) != 0) {
                    u64 m51;
                    u64 m52;
                    if (t30 == 0) {
                        m51 = m44;
                        m52 = m45;
                    } else {
                        u64 l18 = 0x0;
                        for (;;) {
                            u64 t31 = (u64)(m45 + l18);
                            u64 t32 = (u64)(m44 + l18);
                            u32 v17 = At<u32>((void*)t31, 0x0);
                            At<u32>((void*)t32, 0x0) = v17;
                            u32 v18 = At<u32>((void*)t31, 0x4);
                            At<u32>((void*)t32, 0x4) = v18;
                            u32 v19 = At<u32>((void*)t31, 0x8);
                            At<u32>((void*)t32, 0x8) = v19;
                            u32 v20 = At<u32>((void*)t31, 0xC);
                            At<u32>((void*)t32, 0xC) = v20;
                            u32 v21 = At<u32>((void*)t31, 0x10);
                            At<u32>((void*)t32, 0x10) = v21;
                            u32 v22 = At<u32>((void*)t31, 0x14);
                            At<u32>((void*)t32, 0x14) = v22;
                            u32 v23 = At<u32>((void*)t31, 0x18);
                            At<u32>((void*)t32, 0x18) = v23;
                            u32 v24 = At<u32>((void*)t31, 0x1C);
                            At<u32>((void*)t32, 0x1C) = v24;
                            if ((u32)(u64)(u64)(u8*)l18 + 0x20 < t30) {
                                l18 = (u64)(u64)(u8*)l18 + 0x20;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t33 = (u64)(m45 + (u64)(u64)((u8*)l18 + 0x20));
                        u64 t34 = (u64)(m44 + (u64)(u64)((u8*)l18 + 0x20));
                        m51 = t34;
                        m52 = t33;
                    }
                    m58 = m51;
                    m59 = m52;
                } else {
                    u64 m56;
                    u64 m57;
                    if (t30 == 0) {
                        m56 = m44;
                        m57 = m45;
                    } else {
                        f32 l19 = f0;
                        u64 l20 = 0x0;
                        for (;;) {
                            u64 t35 = (u64)(m45 + l20);
                            u64 t36 = (u64)(m44 + l20);
                            f64 v25 = At<f64>((void*)t35, 0x0);
                            At<f64>((void*)t36, 0x0) = v25;
                            f64 v26 = At<f64>((void*)t35, 0x8);
                            At<f64>((void*)t36, 0x8) = v26;
                            f64 v27 = At<f64>((void*)t35, 0x10);
                            At<f64>((void*)t36, 0x10) = v27;
                            f64 v28 = At<f64>((void*)t35, 0x18);
                            At<f64>((void*)t36, 0x18) = v28;
                            if ((u32)(u64)(u64)(u8*)l20 + 0x20 < t30) {
                                f32 nl19 = (f32)v28;
                                u64 nl20 = (u64)(u64)(u8*)l20 + 0x20;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t37 = (u64)(m45 + (u64)(u64)((u8*)l20 + 0x20));
                        u64 t38 = (u64)(m44 + (u64)(u64)((u8*)l20 + 0x20));
                        m56 = t38;
                        m57 = t37;
                    }
                    m58 = m56;
                    m59 = m57;
                }
                u64 t39 = (u64)(m46 & 0xFFFFFFFF0000001Full);
                u64 m66;
                if (t39 != 0) {
                    u64 m62;
                    if ((u32)t39 == 0) {
                        m62 = m58;
                    } else {
                        u64 l21 = m58;
                        u64 l22 = m59;
                        u64 l23 = t39;
                        for (;;) {
                            u32 v29 = (u32)At<u8>((void*)l22, 0x0);
                            u32 t40 = (u32)((u32)l23 - 0x1u);
                            At<u8>((void*)l21, 0x0) = (u8)v29;
                            if ((u32)l23 != 0x1u) {
                                u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                                u64 nl22 = (u64)(u64)(u8*)l22 + 0x1;
                                u64 nl23 = (u64)t40;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m62 = (u64)(u64)(u8*)l21 + 0x1;
                    }
                    m66 = m62;
                } else {
                    m66 = m58;
                }
                m70 = m66;
            }
            m74 = m70;
        }
        m78 = m74;
    }
    return m78;
}
