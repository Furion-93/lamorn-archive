// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100765DB4(u64, void*, u32) __asm__("Fn_7100765DB4");
u64 Fn_710097A35C(void*, void*, void*, void*) __asm__("Fn_710097A35C");
u64 Fn_710097A3C0(u64, u64) __asm__("Fn_710097A3C0");
u64 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj979F2C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x128];
    u32 mUnk150;  // 0x150
    u8 mPad154[0x34];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x10];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x20];
    u8 mUnk1C8;  // 0x1C8
    u8 mUnk1C9;  // 0x1C9
    u8 mUnk1CA;  // 0x1CA
};

u64 Init979F2C(Obj979F2C* self, u8* a1, f32 f0);

// 0x7100979F2C
u64 Init979F2C(Obj979F2C* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk188;
    u64 m17;
    if (v0 != 0) {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x18);
            u64 v2 = At<u64>((void*)l2, 0x20);
            u64 v3 = At<u64>((void*)l2, 0x28);
            u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;
            } else {
                u64 v4 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v4) + v2;
                u64 v5 = At<u64>((void*)t1, 0x0);
                m0 = v5;
            }
            u64 v6 = At<u64>((void*)l2, 0x10);
            f32 r0 = ((f32 (*)(u64, void*, void*))m0)(t0, a1, self);
            u64 xj0_0 = JUNK_X(0);
            if (v6 == 0) {
                m6 = xj0_0;
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m17 = m6;
    } else {
        m17 = (u64)(u64)self;
    }
    u64 t2 = (u64)(a1) + 0x6F02B8ull;
    u64 v7 = At<u64>((void*)t2, 0x0);
    u64 m351;
    if (v7 == 0) {
        m351 = m17;
    } else {
        u32 v8 = self->mUnk150;
        u64 m318;
        if ((u32)(v8 + 0x1u) == 0) {
            m318 = m17;
        } else {
            u64 t3 = (u64)((u64)v8 & 0x7FFull);
            u64 t4 = (u64)&((u64*)(v7))[t3];
            u64 v9 = At<u64>((void*)t4, 0x10);
            u64 m286;
            if (v9 == 0) {
                m286 = m17;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x0);
                u64 m254;
                if (v10 != v8) {
                    m254 = m17;
                } else {
                    u64 v11 = self->mUnk20;
                    u32 v12 = (u32)self->mUnk1CA;
                    u64 m41;
                    if (v12 != 0) {
                        u64 r1 = Fn_710097A3C0(v9, v7);
                        u32 v13 = (u32)self->mUnk1C9;
                        u32 t5 = (u32)((u32)r1 & 0x1u);
                        u64 m30;
                        if (v13 == t5) {
                            m30 = r1;
                        } else {
                            u64 t6 = (u64)((t5 != 0x0u) ? 0x6D7C408Full : 0x4436845Full);
                            u64 r2 = Fn_CEntityComponent_SendState(self, (u32)t6, a1);
                            self->mUnk1C9 = (u8)t5;
                            self->mUnk1CA = 0x1;
                            m30 = r2;
                        }
                        m41 = m30;
                    } else {
                        m41 = m17;
                    }
                    f64 v14 = At<f64>((void*)v9, 0x28);
                    f64 v15 = At<f64>((void*)v9, 0x30);
                    f64 v16 = At<f64>((void*)v9, 0x120);
                    f64 v17 = At<f64>((void*)v9, 0x128);
                    f64 t7 = v15 - v17;
                    f64 v18 = At<f64>((void*)v9, 0x130);
                    f32 v19 = At<f32>((void*)v9, 0x48);
                    f32 v20 = At<f32>((void*)v9, 0x4C);
                    f32 t8 = v20 + v20;
                    u64 v21 = At<u64>((void*)v11, 0x38);
                    f64 t9 = v14 - v16;
                    f64 v22 = At<f64>((void*)v9, 0x38);
                    f32 t10 = v19 + v19;
                    f32 t11 = v20 * t8;
                    f32 t12 = (f32)t7;
                    f64 t13 = v22 - v18;
                    f32 t14 = t10 * v20;
                    f32 v23 = At<f32>((void*)v9, 0x40);
                    f32 v24 = At<f32>((void*)v9, 0x44);
                    f32 t15 = (f32)t9;
                    f32 t16 = v24 + v24;
                    f32 t17 = v23 * t10;
                    f32 t18 = (f32)t13;
                    f32 t19 = v24 * t16;
                    f32 t20 = t16 * v19;
                    f32 t21 = v19 * t10;
                    f32 t22 = v23 * t16;
                    f32 t23 = v23 * t8;
                    f32 t24 = t16 * v20;
                    f32 t25 = 1.0f - t21;
                    f32 t26 = 1.0f - t19;
                    f32 t27 = t20 - t23;
                    f32 t28 = t24 + t17;
                    f32 t29 = t20 + t23;
                    f32 t30 = t24 - t17;
                    f32 t31 = t22 + t14;
                    f32 t32 = t25 - t11;
                    f32 t33 = t26 - t11;
                    f32 t34 = t14 - t22;
                    f32 v25 = At<f32>((void*)v21, 0x0);
                    f32 t35 = t26 - t21;
                    f32 t36 = __builtin_fabsf(t32 - v25);
                    u64 m103;
                    if (!(t36 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    {
                        f32 v26 = At<f32>((void*)v21, 0x4);
                        f32 t37 = __builtin_fabsf(t27 - v26);
                        if (!(t37 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v27 = At<f32>((void*)v21, 0x8);
                        f32 t38 = __builtin_fabsf(t28 - v27);
                        if (!(t38 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v28 = At<f32>((void*)v21, 0xC);
                        f32 t39 = __builtin_fabsf(t15 - v28);
                        if (!(t39 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v29 = At<f32>((void*)v21, 0x10);
                        f32 t40 = __builtin_fabsf(t29 - v29);
                        if (!(t40 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v30 = At<f32>((void*)v21, 0x14);
                        f32 t41 = __builtin_fabsf(t33 - v30);
                        if (!(t41 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v31 = At<f32>((void*)v21, 0x18);
                        f32 t42 = __builtin_fabsf(t34 - v31);
                        if (!(t42 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v32 = At<f32>((void*)v21, 0x1C);
                        f32 t43 = __builtin_fabsf(t12 - v32);
                        if (!(t43 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v33 = At<f32>((void*)v21, 0x20);
                        f32 t44 = __builtin_fabsf(t30 - v33);
                        if (!(t44 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v34 = At<f32>((void*)v21, 0x24);
                        f32 t45 = __builtin_fabsf(t31 - v34);
                        if (!(t45 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v35 = At<f32>((void*)v21, 0x28);
                        f32 t46 = __builtin_fabsf(t35 - v35);
                        if (!(t46 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        f32 v36 = At<f32>((void*)v21, 0x2C);
                        f32 t47 = __builtin_fabsf(t18 - v36);
                        if (!(t47 < 1.1920928955078125e-07f)) {
                            goto tail0;
                        }
                        m103 = m41;
                        goto tail11;
                    }
                    tail0:;
                    {
                        At<f32>((void*)v21, 0x0) = t32;
                        At<f32>((void*)v21, 0x4) = t27;
                        At<f32>((void*)v21, 0x8) = t28;
                        At<f32>((void*)v21, 0xC) = t15;
                        At<f32>((void*)v21, 0x10) = t29;
                        At<f32>((void*)v21, 0x14) = t33;
                        At<f32>((void*)v21, 0x18) = t34;
                        At<f32>((void*)v21, 0x1C) = t12;
                        At<f32>((void*)v21, 0x20) = t30;
                        At<f32>((void*)v21, 0x24) = t31;
                        At<f32>((void*)v21, 0x28) = t35;
                        At<f32>((void*)v21, 0x2C) = t18;
                        u64 v37 = At<u64>((void*)v11, 0x38);
                        At<f32>((void*)v37, 0x3C) = t15;
                        At<f32>((void*)v37, 0x40) = t12;
                        At<f32>((void*)v37, 0x44) = t18;
                        u64 v38 = At<u64>((void*)v11, 0x178);
                        u64 m77;
                        if (v38 != 0) {
                            u64 m59;
                            f32 l3 = t15;
                            u64 l4 = m41;
                            u64 l5 = v38;
                            for (;;) {
                                u64 v39 = At<u64>((void*)l5, 0x18);
                                u64 v40 = At<u64>((void*)l5, 0x20);
                                u64 v41 = At<u64>((void*)l5, 0x28);
                                u64 t48 = (u64)(v39 + (u64)((s64)v41 >> 1));
                                u64 m53;
                                if ((((u32)v41 >> 0) & 1) == 0) {
                                    m53 = v40;
                                } else {
                                    u64 v42 = At<u64>((void*)t48, 0x0);
                                    u64 t49 = (u64)((u8*)v42) + v40;
                                    u64 v43 = At<u64>((void*)t49, 0x0);
                                    m53 = v43;
                                }
                                u64 v44 = At<u64>((void*)l5, 0x10);
                                f32 r3 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m53)(t48, v11, l3, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                u64 xj3_0 = JUNK_X(0);
                                if (v44 == 0) {
                                    m59 = xj3_0;
                                    break;
                                } else {
                                    f32 nl3 = r3;
                                    u64 nl4 = xj3_0;
                                    u64 nl5 = v44;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                            m77 = m59;
                        } else {
                            m77 = m41;
                        }
                        m103 = m77;
                    }
                    tail11:;
                    self->mUnk1C8 = 0x0;
                    u32 v45 = At<u32>((void*)v9, 0x1D8);
                    u64 m222;
                    if (v45 != 0) {
                        u64 r4 = Fn_710097A35C((u8*)self + 0x158, a1, self, (u8*)v9 + 0x1D8);
                        u32 v46 = At<u32>((void*)v9, 0x1D8);
                        u64 m197;
                        if (v46 == 0) {
                            m197 = r4;
                        } else {
                            u64 v47 = At<u64>((void*)v9, 0x218);
                            u64 m188;
                            u64 l6 = v47;
                            for (;;) {
                                u32 v48 = At<u32>((void*)l6, 0x0);
                                u32 v49 = At<u32>((void*)l6, 0x4);
                                u32 t50 = (u32)(v49 - v48);
                                u64 m179;
                                if (((u32)(v48 + 0x1u) != 0) ? t50 > 0x7FFFFFFEu : 1) {
                                    m179 = 0x0;
                                } else {
                                    u64 r5 = Fn_7100765DB4(l6, (u8*)v9 + 0x1D8, 0x0);
                                    u32 v50 = At<u32>((void*)r5, 0x34);
                                    u32 v51 = self->mUnk18;
                                    u32 m114;
                                    if (v50 == v51) {
                                        u32 v52 = At<u32>((void*)r5, 0x7C);
                                        m114 = v52;
                                    } else {
                                        m114 = v50;
                                    }
                                    u64 m170;
                                    if ((u32)(m114 + 0x1u) == 0) {
                                        m170 = r5;
                                    } else {
                                        u32 t51 = (u32)(m114 & 0x1FFFFu);
                                        u64 t52 = (u64)(((u64)t51 & 0xFFFFFFFF) << 4);
                                        u64 t53 = (u64)((u8*)a1 + 0x570160) + t52;
                                        u64 v53 = At<u64>((void*)t53, 0x0);
                                        u64 m162;
                                        if (v53 == 0) {
                                            m162 = r5;
                                        } else {
                                            u32 v54 = At<u32>((void*)v53, 0x18);
                                            u64 m154;
                                            if (v54 != m114) {
                                                m154 = r5;
                                            } else {
                                                u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                                u32 t54 = (u32)(v55 & 0x6u);
                                                u64 m146;
                                                if (t54 != 0x2u) {
                                                    m146 = r5;
                                                } else {
                                                    u64 v56 = At<u64>((void*)v53, 0x0);
                                                    u64 v57 = At<u64>((void*)v56, 0x18);
                                                    u64 r6 = ((u64 (*)(u64))v57)(v53);
                                                    u64 m139;
                                                    if ((u32)r6 != 0xFBBDACDu) {
                                                        m139 = r6;
                                                    } else {
                                                        u64 v58 = At<u64>((void*)v53, 0x0);
                                                        u64 v59 = At<u64>((void*)v58, 0x80);
                                                        u64 r7 = ((u64 (*)(u64, void*))v59)(v53, a1);
                                                        u64 m132;
                                                        if (r7 == 0) {
                                                            m132 = r7;
                                                        } else {
                                                            u64 v60 = At<u64>((void*)r7, 0x168);
                                                            u64 m125;
                                                            if (v60 == 0) {
                                                                m125 = r7;
                                                            } else {
                                                                u64 v61 = At<u64>((void*)r7, 0x198);
                                                                u64 v62 = At<u64>((void*)v9, 0x168);
                                                                u64 v63 = At<u64>((void*)v61, 0x0);
                                                                u64 v64 = At<u64>((void*)v63, 0x10);
                                                                u64 r8 = ((u64 (*)(u64, u64, void*))v64)(v61, v62, (u8*)v9 + 0x150);
                                                                u64 m119;
                                                                if ((((u32)r8 >> 0) & 1) == 0) {
                                                                    m119 = r8;
                                                                } else {
                                                                    u64 v65 = At<u64>((void*)v53, 0x0);
                                                                    u64 v66 = At<u64>((void*)v65, 0xA0);
                                                                    u64 r9 = ((u64 (*)(u64, void*, void*))v66)(v53, a1, (u8*)v9 + 0x1D8);
                                                                    m119 = r9;
                                                                }
                                                                m125 = m119;
                                                            }
                                                            m132 = m125;
                                                        }
                                                        m139 = m132;
                                                    }
                                                    m146 = m139;
                                                }
                                                m154 = m146;
                                            }
                                            m162 = m154;
                                        }
                                        m170 = m162;
                                    }
                                    m179 = m170;
                                }
                                u64 v67 = At<u64>((void*)v9, 0x218);
                                u64 v68 = (u64)(s32)At<u32>((void*)v9, 0x1D8);
                                u64 t55 = (u64)&((u64*)(v67))[v68];
                                if ((u64)((u64)l6 + 0x8) != t55) {
                                    l6 = (u64)((u64)l6 + 0x8);
                                    continue;
                                } else {
                                    m188 = m179;
                                    break;
                                }
                            }
                            m197 = m188;
                        }
                        m222 = m197;
                    } else {
                        m222 = m103;
                    }
                    m254 = m222;
                }
                m286 = m254;
            }
            m318 = m286;
        }
        m351 = m318;
    }
    u64 v69 = self->mUnk1A0;
    u64 m393;
    if (v69 != 0) {
        u64 m375;
        u64 l7 = m351;
        u64 l8 = v69;
        for (;;) {
            u64 v70 = At<u64>((void*)l8, 0x18);
            u64 v71 = At<u64>((void*)l8, 0x20);
            u64 v72 = At<u64>((void*)l8, 0x28);
            u64 t56 = (u64)(v70 + (u64)((s64)v72 >> 1));
            u64 m369;
            if ((((u32)v72 >> 0) & 1) == 0) {
                m369 = v71;
            } else {
                u64 v73 = At<u64>((void*)t56, 0x0);
                u64 t57 = (u64)((u8*)v73) + v71;
                u64 v74 = At<u64>((void*)t57, 0x0);
                m369 = v74;
            }
            u64 v75 = At<u64>((void*)l8, 0x10);
            u64 r10 = ((u64 (*)(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m369)(t56, a1, self, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            if (v75 == 0) {
                m375 = r10;
                break;
            } else {
                u64 nl7 = r10;
                u64 nl8 = v75;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m393 = m375;
    } else {
        m393 = m351;
    }
    return m393;
}
