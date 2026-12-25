// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710003C228(u64, void*, f32, f32) __asm__("Fn_710003C228");
u64 Fn_7100042650(void*, void*, void*) __asm__("Fn_7100042650");
u64 Fn_Init3A984(u64, u64, void*, f32) __asm__("_Z9Init3A984P8Obj3A984f");

struct Obj2B60C {
    u8 mPad0[0x2];
    u16 mUnk02;  // 0x02
    u8 mPad4[0xB8C];
    u32 mUnkB90;  // 0xB90
    u8 mPadB94[0x1BC];
    u64 mUnkD50;  // 0xD50
};

u64 Fn_710002B60C(Obj2B60C* self, u8* a1, f32 f0) __asm__("Fn_710002B60C");

// 0x710002B60C
u64 Fn_710002B60C(Obj2B60C* self, u8* a1, f32 f0) {
    u32 v0 = (u32)self->mUnk02;
    u64 m100;
    if (v0 != 0xFFFFu) {
        u64 v1 = (u64)(s32)self->mUnkB90;
        u64 m81;
        if ((u32)v1 == 0) {
            u64 m21;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)v0;
            for (;;) {
                u64 t0 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x58u);
                u64 v2 = At<u64>((void*)t0, 0x90);
                u32 v3 = (u32)At<u8>((void*)v2, 0x40);
                u32 m3;
                if (v3 != 0) {
                    u32 v4 = At<u32>((void*)v2, 0x90);
                    f32 m0;
                    if (v4 == 0) {
                        m0 = 0.0f;
                    } else {
                        u32 t1 = (u32)(v4 - 0x1u);
                        u64 v5 = At<u64>((void*)v2, 0x98);
                        u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x1Cu);
                        u64 t3 = (u64)((u8*)v5) + t2;
                        f32 v6 = At<f32>((void*)t3, 0x0);
                        m0 = v6;
                    }
                    f32 v7 = At<f32>((void*)v2, 0x44);
                    u32 t4 = (u32)((v7 >= m0) ? 1 : 0);
                    m3 = t4;
                } else {
                    m3 = v3;
                }
                u32 v8 = (u32)At<u16>((void*)v2, 0x2);
                u32 m16;
                u64 m13;
                if ((v8 != 0xFFFFu) ? m3 != 0x0u : 1) {
                    u64 t5 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x58u);
                    u32 v9 = (u32)At<u16>((void*)t5, 0x9A);
                    u64 r0 = Fn_7100042650(self, a1, (u8*)t0 + 0x90);
                    m16 = v9;
                    m13 = r0;
                } else {
                    u64 r1 = Fn_Init3A984(v2, JUNK_X(1), (u8*)t0 + 0x90, f0);
                    u32 v10 = At<u32>((void*)v2, 0x34);
                    if (v10 == 0x1u) {
                        u32 v11 = (u32)At<u16>((void*)v2, 0x2);
                        u64 v12 = self->mUnkD50;
                        u32 v13 = At<u32>((void*)v2, 0x38);
                        u32 v14 = At<u32>((void*)v2, 0x30);
                        if (v14 == 0) {
                            u64 t6 = (u64)(v12 + (u64)(u64)(u32)v11 * (u64)(u64)(u32)0x34u);
                            u32 v15 = At<u32>((void*)t6, 0x2C);
                            if (v13 <= v15) {
                                u64 t7 = (u64)(v12 + (u64)(u64)(u32)v11 * (u64)(u64)(u32)0x34u);
                                u32 v16 = At<u32>((void*)t7, 0x30);
                                if (!(v13 <= v16)) {
                                    At<u32>((void*)t7, 0x30) = v13;
                                }
                            } else {
                                At<u32>((void*)t6, 0x2C) = v13;
                            }
                        } else {
                            u64 t8 = (u64)(v12 + (u64)(u64)(u32)v11 * (u64)(u64)(u32)0x34u);
                            u32 v17 = At<u32>((void*)t8, 0x30);
                            if (!(v13 <= v17)) {
                                At<u32>((void*)t8, 0x30) = v13;
                            }
                        }
                    }
                    u64 t9 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x58u);
                    u32 v18 = (u32)At<u16>((void*)t9, 0x9A);
                    m16 = v18;
                    m13 = r1;
                }
                if (m16 != 0xFFFFu) {
                    u64 nl1 = m13;
                    u64 nl2 = (u64)m16;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m21 = m13;
                    break;
                }
            }
            u32 v19 = (u32)self->mUnk02;
            if (!(v19 == 0xFFFFu)) {
                u64 l3 = (u64)v19;
                for (;;) {
                    u64 t10 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l3 * (u64)(u64)(u32)0x58u);
                    u64 v20 = self->mUnkD50;
                    u64 v21 = At<u64>((void*)t10, 0x90);
                    u32 v22 = (u32)At<u16>((void*)v21, 0x2);
                    u32 v23 = At<u32>((void*)v21, 0x38);
                    u32 v24 = At<u32>((void*)v21, 0x30);
                    if (v24 == 0) {
                        u64 t11 = (u64)(v20 + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0x34u);
                        u32 v25 = At<u32>((void*)t11, 0x2C);
                        if (!(v23 < v25)) {
                            u64 t12 = (u64)(v20 + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0x34u);
                            f32 v26 = At<f32>((void*)v21, 0x48);
                            f32 v27 = At<f32>((void*)t12, 0x28);
                            f32 v28 = At<f32>((void*)t12, 0x20);
                            f32 t13 = v27 + v26;
                            f32 t14 = t13 - v28;
                            f32 t15 = (t13 > v28) ? t14 : v26;
                            f32 t16 = (t14 >= 0.0f) ? v28 : t13;
                            At<f32>((void*)t12, 0x28) = t16;
                            u64 t17 = (u64)(v20 + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0x34u);
                            f32 v29 = At<f32>((void*)t17, 0x24);
                            f32 t18 = t15 + v29;
                            f32 v30 = At<f32>((void*)t17, 0x1C);
                            f32 t19 = t18 - v30;
                            f32 t20 = (t19 >= 0.0f) ? v30 : t18;
                            At<f32>((void*)t17, 0x24) = t20;
                        }
                    } else {
                        u64 t21 = (u64)(v20 + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0x34u);
                        u32 v31 = At<u32>((void*)t21, 0x30);
                        if (!((v24 == 0x1u) ? v23 < v31 : 0)) {
                            f32 v32 = At<f32>((void*)v21, 0x48);
                            u64 t22 = (u64)(v20 + (u64)(u64)(u32)v22 * (u64)(u64)(u32)0x34u);
                            f32 v33 = At<f32>((void*)t22, 0x24);
                            f32 t23 = v32 + v33;
                            f32 v34 = At<f32>((void*)t22, 0x1C);
                            f32 t24 = t23 - v34;
                            f32 t25 = (t24 >= 0.0f) ? v34 : t23;
                            At<f32>((void*)t22, 0x24) = t25;
                        }
                    }
                    u64 t26 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l3 * (u64)(u64)(u32)0x58u);
                    u32 v35 = (u32)At<u16>((void*)t26, 0x9A);
                    if (v35 != 0xFFFFu) {
                        l3 = (u64)v35;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m81 = m21;
        } else {
            u64 v36 = self->mUnkD50;
            u64 t27 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x34u);
            u64 l4 = t27;
            u64 l5 = (u64)((u64)v36 + 0x24);
            for (;;) {
                u64 t28 = (u64)(l4 - 0x34ull);
                At<u64>((void*)l5, 0x0) = 0x0;
                At<u64>((void*)l5, 0x8) = 0x0;
                if (l4 != 0x34ull) {
                    u64 nl4 = t28;
                    u64 nl5 = (u64)((u64)l5 + 0x34);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u32 v37 = (u32)self->mUnk02;
            u64 m77;
            if (v37 == 0xFFFFu) {
                m77 = (u64)(u64)self;
            } else {
                u64 m60;
                f32 l6 = f0;
                u64 l7 = (u64)(u64)self;
                u64 l8 = (u64)v37;
                for (;;) {
                    u64 t29 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l8 * (u64)(u64)(u32)0x58u);
                    u64 v38 = At<u64>((void*)t29, 0x90);
                    u32 v39 = (u32)At<u8>((void*)v38, 0x40);
                    u32 m42;
                    if (v39 != 0) {
                        u32 v40 = At<u32>((void*)v38, 0x90);
                        f32 m39;
                        if (v40 == 0) {
                            m39 = 0.0f;
                        } else {
                            u32 t30 = (u32)(v40 - 0x1u);
                            u64 v41 = At<u64>((void*)v38, 0x98);
                            u64 t31 = (u64)((u64)(s64)(s32)t30 * (u64)(s64)(s32)0x1Cu);
                            u64 t32 = (u64)((u8*)v41) + t31;
                            f32 v42 = At<f32>((void*)t32, 0x0);
                            m39 = v42;
                        }
                        f32 v43 = At<f32>((void*)v38, 0x44);
                        u32 t33 = (u32)((v43 >= m39) ? 1 : 0);
                        m42 = t33;
                    } else {
                        m42 = v39;
                    }
                    u32 v44 = (u32)At<u16>((void*)v38, 0x2);
                    u32 m55;
                    u64 m52;
                    if ((v44 != 0xFFFFu) ? m42 != 0x0u : 1) {
                        u64 t34 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l8 * (u64)(u64)(u32)0x58u);
                        u32 v45 = (u32)At<u16>((void*)t34, 0x9A);
                        u64 r2 = Fn_7100042650(self, a1, (u8*)t29 + 0x90);
                        m55 = v45;
                        m52 = r2;
                    } else {
                        u64 r3 = Fn_Init3A984(v38, JUNK_X(1), (u8*)t29 + 0x90, f0);
                        u32 v46 = At<u32>((void*)v38, 0x34);
                        if (v46 == 0x1u) {
                            u32 v47 = (u32)At<u16>((void*)v38, 0x2);
                            u64 v48 = self->mUnkD50;
                            u32 v49 = At<u32>((void*)v38, 0x38);
                            u32 v50 = At<u32>((void*)v38, 0x30);
                            if (v50 == 0) {
                                u64 t35 = (u64)(v48 + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x34u);
                                u32 v51 = At<u32>((void*)t35, 0x2C);
                                if (v49 <= v51) {
                                    u64 t36 = (u64)(v48 + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x34u);
                                    u32 v52 = At<u32>((void*)t36, 0x30);
                                    if (!(v49 <= v52)) {
                                        At<u32>((void*)t36, 0x30) = v49;
                                    }
                                } else {
                                    At<u32>((void*)t35, 0x2C) = v49;
                                }
                            } else {
                                u64 t37 = (u64)(v48 + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x34u);
                                u32 v53 = At<u32>((void*)t37, 0x30);
                                if (!(v49 <= v53)) {
                                    At<u32>((void*)t37, 0x30) = v49;
                                }
                            }
                        }
                        u64 t38 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l8 * (u64)(u64)(u32)0x58u);
                        u32 v54 = (u32)At<u16>((void*)t38, 0x9A);
                        m55 = v54;
                        m52 = r3;
                    }
                    if (m55 != 0xFFFFu) {
                        u64 nl7 = m52;
                        u64 nl8 = (u64)m55;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m60 = m52;
                        break;
                    }
                }
                u32 v55 = (u32)self->mUnk02;
                if (!(v55 == 0xFFFFu)) {
                    u64 l9 = (u64)v55;
                    for (;;) {
                        u64 t39 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l9 * (u64)(u64)(u32)0x58u);
                        u64 v56 = self->mUnkD50;
                        u64 v57 = At<u64>((void*)t39, 0x90);
                        u32 v58 = (u32)At<u16>((void*)v57, 0x2);
                        u32 v59 = At<u32>((void*)v57, 0x38);
                        u32 v60 = At<u32>((void*)v57, 0x30);
                        if (v60 == 0) {
                            u64 t40 = (u64)(v56 + (u64)(u64)(u32)v58 * (u64)(u64)(u32)0x34u);
                            u32 v61 = At<u32>((void*)t40, 0x2C);
                            if (!(v59 < v61)) {
                                u64 t41 = (u64)(v56 + (u64)(u64)(u32)v58 * (u64)(u64)(u32)0x34u);
                                f32 v62 = At<f32>((void*)v57, 0x48);
                                f32 v63 = At<f32>((void*)t41, 0x28);
                                f32 v64 = At<f32>((void*)t41, 0x20);
                                f32 t42 = v63 + v62;
                                f32 t43 = t42 - v64;
                                f32 t44 = (t42 > v64) ? t43 : v62;
                                f32 t45 = (t43 >= 0.0f) ? v64 : t42;
                                At<f32>((void*)t41, 0x28) = t45;
                                u64 t46 = (u64)(v56 + (u64)(u64)(u32)v58 * (u64)(u64)(u32)0x34u);
                                f32 v65 = At<f32>((void*)t46, 0x24);
                                f32 t47 = t44 + v65;
                                f32 v66 = At<f32>((void*)t46, 0x1C);
                                f32 t48 = t47 - v66;
                                f32 t49 = (t48 >= 0.0f) ? v66 : t47;
                                At<f32>((void*)t46, 0x24) = t49;
                            }
                        } else {
                            u64 t50 = (u64)(v56 + (u64)(u64)(u32)v58 * (u64)(u64)(u32)0x34u);
                            u32 v67 = At<u32>((void*)t50, 0x30);
                            if (!((v60 == 0x1u) ? v59 < v67 : 0)) {
                                f32 v68 = At<f32>((void*)v57, 0x48);
                                u64 t51 = (u64)(v56 + (u64)(u64)(u32)v58 * (u64)(u64)(u32)0x34u);
                                f32 v69 = At<f32>((void*)t51, 0x24);
                                f32 t52 = v68 + v69;
                                f32 v70 = At<f32>((void*)t51, 0x1C);
                                f32 t53 = t52 - v70;
                                f32 t54 = (t53 >= 0.0f) ? v70 : t52;
                                At<f32>((void*)t51, 0x24) = t54;
                            }
                        }
                        u64 t55 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l9 * (u64)(u64)(u32)0x58u);
                        u32 v71 = (u32)At<u16>((void*)t55, 0x9A);
                        if (v71 != 0xFFFFu) {
                            l9 = (u64)v71;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m77 = m60;
            }
            m81 = m77;
        }
        u64 v72 = (u64)(s32)self->mUnkB90;
        u64 m98;
        if ((u32)v72 == 0) {
            m98 = m81;
        } else {
            u64 v73 = self->mUnkD50;
            u64 t56 = (u64)((u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x34u);
            u64 m96;
            u64 l10 = m81;
            u64 l11 = t56;
            u64 l12 = (u64)((u64)v73 + 0x28);
            for (;;) {
                u32 v74 = At<u32>((void*)l12, -0x10);
                u64 m95;
                if (v74 == 0) {
                    m95 = l10;
                } else {
                    u32 v75 = At<u32>((void*)l12, -0x14);
                    u64 m94;
                    if ((u32)(v75 + 0x1u) == 0) {
                        m94 = l10;
                    } else {
                        u64 t57 = (u64)((u64)v75 & 0x1FFFFull);
                        u64 t59 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t57];
                        u64 v76 = At<u64>((void*)t59, 0x0);
                        u64 m93;
                        if (v76 == 0) {
                            m93 = l10;
                        } else {
                            u32 v77 = At<u32>((void*)v76, 0x18);
                            u64 m92;
                            if (v77 != v75) {
                                m92 = l10;
                            } else {
                                u32 v78 = (u32)At<u8>((void*)v76, 0x1C);
                                u32 t60 = (u32)(v78 & 0x6u);
                                u64 m91;
                                if (t60 != 0x2u) {
                                    m91 = l10;
                                } else {
                                    u64 v79 = At<u64>((void*)v76, 0x0);
                                    u64 v80 = At<u64>((void*)v79, 0x10);
                                    u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v80)(v76, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                    u64 m89;
                                    if ((u32)r4 != 0x4D02EBC2u) {
                                        m89 = r4;
                                    } else {
                                        f32 v81 = At<f32>((void*)l12, -0x4);
                                        f32 v82 = At<f32>((void*)l12, 0x0);
                                        u64 r5 = Fn_710003C228(v76, a1, v81, v82);
                                        m89 = r5;
                                    }
                                    m91 = m89;
                                }
                                m92 = m91;
                            }
                            m93 = m92;
                        }
                        m94 = m93;
                    }
                    m95 = m94;
                }
                u64 t61 = (u64)(l11 - 0x34ull);
                if (l11 != 0x34ull) {
                    u64 nl10 = m95;
                    u64 nl11 = t61;
                    u64 nl12 = (u64)((u64)l12 + 0x34);
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m96 = m95;
                    break;
                }
            }
            m98 = m96;
        }
        m100 = m98;
    } else {
        m100 = (u64)(u64)self;
    }
    return m100;
}
