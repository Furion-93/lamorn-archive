// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE530[] __asm__("g_71013BE530") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEEB4[] __asm__("g_71013BEEB4") __attribute__((aligned(4)));
u64 Fn_ComputeTangents(u64, u64, u64, f32, f32, f32) __asm__("_Z15ComputeTangentsP8CurveKeyPKS_S2_");

struct Obj48DAF4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Ret48DAF4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret48DAF4 Init48DAF4(Obj48DAF4* self, u8* a1, f32 f0, f32 f1, f32 f2);

// 0x710048DAF4
Ret48DAF4 Init48DAF4(Obj48DAF4* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    Ret48DAF4 ret;
    ret.mUnk00 = 0x0;
    u32 v0 = At<u32>(a1, 0x0);
    u64 m107;
    f32 m105;
    f32 m106;
    if ((s32)v0 < (s32)0x1u) {
        m107 = (u64)(u64)self;  // cold
        m105 = f0;  // cold
        m106 = f2;  // cold
    } else {
        u32 v1 = self->mUnk10;
        u64 m102;
        f32 m100;
        f32 m101;
        if ((s32)v1 < (s32)0x2u) {
            m102 = (u64)(u64)self;  // cold
            m100 = f0;  // cold
            m101 = f2;  // cold
        } else {
            f32 v2 = At<f32>(G_71013BE530, 0);
            f32 v3 = At<f32>(G_71013BEEAC, 0);
            f32 v4 = At<f32>(G_71013BEEB4, 0);
            u64 m96;
            f32 m94;
            f32 m95;
            f32 l0 = f0;
            f32 l1 = f2;
            u64 l2 = (u64)(u64)self;
            u64 l3 = 0x0;
            u64 l4 = 0x0;
            u64 l5 = (u64)v1;
            for (;;) {
                f32 m89;
                f32 m90;
                u64 m91;
                u64 m92;
                if ((s32)(u32)l5 < (s32)0x2u) {
                    m89 = l0;
                    m90 = l1;
                    m91 = l2;
                    m92 = l4;
                } else {
                    u64 t0 = (u64)((u8*)a1 + 0x4) + (l3 << 2);
                    f32 v5 = At<f32>((void*)t0, 0x0);
                    u64 v6 = self->mUnk18;
                    f32 m78;
                    f32 m80;
                    u64 m81;
                    u64 m84;
                    f32 l6 = l0;
                    f32 l7 = l1;
                    u64 l8 = l2;
                    u64 l9 = l4;
                    u64 l10 = 0x0;
                    u64 l11 = 0x0;
                    u64 l12 = v6;
                    u64 l13 = l5;
                    for (;;) {
                        u64 t1 = (u64)(l12 + l10);
                        f32 v7 = At<f32>((void*)t1, 0x0);
                        f32 t2 = __builtin_fabsf(v5 - v7);
                        if (t2 < v2) {
                            u32 v8 = (u32)At<u8>((void*)t1, 0xA);
                            u64 m4;
                            u64 m3;
                            if (((v8 >> 0) & 1) != 0) {
                                u64 t3 = (u64)(t1 + 0x1Cull);  // cold
                                u64 r0 = Fn_ComputeTangents(t1, 0x0, t3, v7, t2, l7);  // cold
                                u64 v9 = self->mUnk18;  // cold
                                m4 = v9;  // cold
                                m3 = r0;  // cold
                            } else {
                                m4 = l12;
                                m3 = l8;
                            }
                            f32 v10 = At<f32>((void*)t1, 0x18);
                            u64 t4 = (u64)(m4 + l10);
                            f32 v11 = At<f32>((void*)t4, 0x4);
                            f32 t5 = __builtin_fabsf(v11);
                            f32 m11;
                            f32 m12;
                            if (!(t5 < v3)) {
                                f32 t6 = v11 + -1.0f;
                                f32 t7 = __builtin_fabsf(t6);
                                f32 m6;
                                if (!(t7 < v3)) {
                                    m6 = v10;
                                } else {
                                    f32 m5;
                                    if (v10 > 0.0f) {
                                        m5 = 0.0f;  // cold
                                    } else {
                                        m5 = v10;
                                    }
                                    m6 = m5;
                                }
                                m11 = t7;
                                m12 = m6;
                            } else {
                                f32 m9;
                                f32 m10;
                                if (v10 < 0.0f) {
                                    m9 = v11;  // cold
                                    m10 = 0.0f;  // cold
                                } else {
                                    f32 t8 = v11 + -1.0f;
                                    f32 t9 = __builtin_fabsf(t8);
                                    f32 m8;
                                    if (!(t9 < v3)) {
                                        m8 = v10;
                                    } else {
                                        f32 m7;
                                        if (v10 > 0.0f) {
                                            m7 = 0.0f;  // cold
                                        } else {
                                            m7 = v10;
                                        }
                                        m8 = m7;
                                    }
                                    m9 = t9;
                                    m10 = m8;
                                }
                                m11 = m9;
                                m12 = m10;
                            }
                            u32 v12 = (u32)At<u8>((void*)t4, 0x26);
                            u64 m17;
                            u64 m16;
                            if (((v12 >> 0) & 1) != 0) {
                                u64 t10 = (u64)(t4 + 0x1Cull);  // cold
                                u64 r1 = Fn_ComputeTangents(t10, t4, 0x0, m11, t5, 0.0f);  // cold
                                u64 v13 = self->mUnk18;  // cold
                                m17 = v13;  // cold
                                m16 = r1;  // cold
                            } else {
                                m17 = m4;
                                m16 = m3;
                            }
                            u64 t11 = (u64)(m17 + l10);
                            f32 v14 = At<f32>((void*)t4, 0x2C);
                            f32 v15 = At<f32>((void*)t11, 0x20);
                            f32 t12 = __builtin_fabsf(v15);
                            f32 m25;
                            f32 m24;
                            if (!(t12 < v3)) {
                                f32 t13 = v15 + -1.0f;
                                f32 t14 = __builtin_fabsf(t13);
                                f32 m19;
                                if (!(t14 < v3)) {
                                    m19 = v14;
                                } else {
                                    f32 m18;
                                    if (v14 < 0.0f) {
                                        m18 = 0.0f;  // cold
                                    } else {
                                        m18 = v14;
                                    }
                                    m19 = m18;
                                }
                                m25 = t14;
                                m24 = m19;
                            } else {
                                f32 m23;
                                f32 m22;
                                if (v14 > 0.0f) {
                                    m23 = t12;  // cold
                                    m22 = 0.0f;  // cold
                                } else {
                                    f32 t15 = v15 + -1.0f;
                                    f32 t16 = __builtin_fabsf(t15);
                                    f32 m21;
                                    if (!(t16 < v3)) {
                                        m21 = v14;
                                    } else {
                                        f32 m20;
                                        if (v14 < 0.0f) {
                                            m20 = 0.0f;  // cold
                                        } else {
                                            m20 = v14;
                                        }
                                        m21 = m20;
                                    }
                                    m23 = t16;
                                    m22 = m21;
                                }
                                m25 = m23;
                                m24 = m22;
                            }
                            u32 v16 = (u32)At<u8>((void*)t11, 0x9);
                            u32 t17 = (u32)(v16 << 8);
                            if (t17 == 0x300u) {
                                u64 t18 = (u64)((u8*)m17) + l10;  // cold
                                f32 v17 = At<f32>((void*)t18, 0x0);  // cold
                                f32 t19 = __builtin_fabsf(v5 - v17);  // cold
                                if (!(t19 < v2)) {  // cold
                                    m78 = t19;  // cold
                                    m80 = m25;  // cold
                                    m81 = m16;  // cold
                                    m84 = l9;  // cold
                                    break;
                                } else {
                                    u64 t20 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                    At<f32>((void*)t20, 0x0) = v5;  // cold
                                    u32 v18 = ret.mUnk00;  // cold
                                    u32 t21 = (u32)(v18 + 0x1u);  // cold
                                    ret.mUnk00 = t21;  // cold
                                    if (t21 == 0x8u) {  // cold
                                        m78 = t19;  // cold
                                        m80 = m25;  // cold
                                        m81 = m16;  // cold
                                        m84 = (u64)t21;  // cold
                                        break;
                                    } else {
                                        u32 v19 = self->mUnk10;  // cold
                                        u32 t22 = (u32)(v19 - 0x1u);  // cold
                                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)t22) {  // cold
                                            f32 nl6 = t19;  // cold
                                            f32 nl7 = m25;  // cold
                                            u64 nl8 = m16;  // cold
                                            u64 nl9 = (u64)t21;  // cold
                                            u64 nl10 = (u64)((u64)l10 + 0x1C);  // cold
                                            u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                                            u64 nl12 = m17;  // cold
                                            u64 nl13 = (u64)v19;  // cold
                                            l6 = nl6;  // cold
                                            l7 = nl7;  // cold
                                            l8 = nl8;  // cold
                                            l9 = nl9;  // cold
                                            l10 = nl10;  // cold
                                            l11 = nl11;  // cold
                                            l12 = nl12;  // cold
                                            l13 = nl13;  // cold
                                            continue;
                                        } else {
                                            m78 = t19;  // cold
                                            m80 = m25;  // cold
                                            m81 = m16;  // cold
                                            m84 = (u64)t21;  // cold
                                            break;
                                        }
                                    }
                                }
                            } else {
                                f32 v20 = At<f32>((void*)t11, 0x4);
                                f32 t23 = __builtin_fabsf(v20 - v15);
                                if (t23 < v3) {
                                    f32 t24 = __builtin_fabsf(m12);  // cold
                                    if (!(t24 < v4)) {  // cold
                                        u64 t25 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                        At<f32>((void*)t25, 0x0) = v5;  // cold
                                        u32 v21 = ret.mUnk00;  // cold
                                        u32 t26 = (u32)(v21 + 0x1u);  // cold
                                        ret.mUnk00 = t26;  // cold
                                        m78 = m24;  // cold
                                        m80 = v20;  // cold
                                        m81 = m16;  // cold
                                        m84 = (u64)t26;  // cold
                                        break;
                                    } else {
                                        f32 t27 = __builtin_fabsf(m24);  // cold
                                        if (!(t27 < v4)) {  // cold
                                            u64 t28 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                            At<f32>((void*)t28, 0x0) = v5;  // cold
                                            u32 v22 = ret.mUnk00;  // cold
                                            u32 t29 = (u32)(v22 + 0x1u);  // cold
                                            ret.mUnk00 = t29;  // cold
                                            m78 = t27;  // cold
                                            m80 = v20;  // cold
                                            m81 = m16;  // cold
                                            m84 = (u64)t29;  // cold
                                            break;
                                        } else {
                                            u64 t30 = (u64)((u8*)m17) + l10;  // cold
                                            f32 v23 = At<f32>((void*)t30, 0x0);  // cold
                                            f32 t31 = __builtin_fabsf(v5 - v23);  // cold
                                            if (!(t31 < v2)) {  // cold
                                                m78 = t31;  // cold
                                                m80 = v20;  // cold
                                                m81 = m16;  // cold
                                                m84 = l9;  // cold
                                                break;
                                            } else {
                                                u64 t32 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                                At<f32>((void*)t32, 0x0) = v5;  // cold
                                                u32 v24 = ret.mUnk00;  // cold
                                                u32 t33 = (u32)(v24 + 0x1u);  // cold
                                                ret.mUnk00 = t33;  // cold
                                                if (t33 == 0x8u) {  // cold
                                                    m78 = t31;  // cold
                                                    m80 = v20;  // cold
                                                    m81 = m16;  // cold
                                                    m84 = (u64)t33;  // cold
                                                    break;
                                                } else {
                                                    u32 v25 = self->mUnk10;  // cold
                                                    u32 t34 = (u32)(v25 - 0x1u);  // cold
                                                    if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)t34) {  // cold
                                                        f32 nl6 = t31;  // cold
                                                        f32 nl7 = v20;  // cold
                                                        u64 nl8 = m16;  // cold
                                                        u64 nl9 = (u64)t33;  // cold
                                                        u64 nl10 = (u64)((u64)l10 + 0x1C);  // cold
                                                        u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                                                        u64 nl12 = m17;  // cold
                                                        u64 nl13 = (u64)v25;  // cold
                                                        l6 = nl6;  // cold
                                                        l7 = nl7;  // cold
                                                        l8 = nl8;  // cold
                                                        l9 = nl9;  // cold
                                                        l10 = nl10;  // cold
                                                        l11 = nl11;  // cold
                                                        l12 = nl12;  // cold
                                                        l13 = nl13;  // cold
                                                        continue;
                                                    } else {
                                                        m78 = t31;  // cold
                                                        m80 = v20;  // cold
                                                        m81 = m16;  // cold
                                                        m84 = (u64)t33;  // cold
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 t35 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);
                                    At<f32>((void*)t35, 0x0) = v5;
                                    u32 v26 = ret.mUnk00;
                                    u32 t36 = (u32)(v26 + 0x1u);
                                    ret.mUnk00 = t36;
                                    m78 = m24;
                                    m80 = v20;
                                    m81 = m16;
                                    m84 = (u64)t36;
                                    break;
                                }
                            }
                        } else {
                            f32 v27 = At<f32>((void*)t1, 0x1C);
                            f32 t37 = __builtin_fabsf(v5 - v27);
                            if (t37 < v2) {
                                u32 v28 = (u32)At<u8>((void*)t1, 0xA);
                                u64 m30;
                                u64 m29;
                                if (((v28 >> 0) & 1) != 0) {
                                    u64 t38 = (u64)(t1 + 0x1Cull);  // cold
                                    u64 r2 = Fn_ComputeTangents(t1, 0x0, t38, v7, v27, t37);  // cold
                                    u64 v29 = self->mUnk18;  // cold
                                    m30 = v29;  // cold
                                    m29 = r2;  // cold
                                } else {
                                    m30 = l12;
                                    m29 = l8;
                                }
                                f32 v30 = At<f32>((void*)t1, 0x18);
                                u64 t39 = (u64)(m30 + l10);
                                f32 v31 = At<f32>((void*)t39, 0x4);
                                f32 t40 = __builtin_fabsf(v31);
                                f32 m37;
                                f32 m38;
                                if (!(t40 < v3)) {
                                    f32 t41 = v31 + -1.0f;
                                    f32 t42 = __builtin_fabsf(t41);
                                    f32 m32;
                                    if (!(t42 < v3)) {
                                        m32 = v30;
                                    } else {
                                        f32 m31;
                                        if (v30 > 0.0f) {
                                            m31 = 0.0f;  // cold
                                        } else {
                                            m31 = v30;
                                        }
                                        m32 = m31;
                                    }
                                    m37 = t42;
                                    m38 = m32;
                                } else {
                                    f32 m35;
                                    f32 m36;
                                    if (v30 < 0.0f) {
                                        m35 = v31;  // cold
                                        m36 = 0.0f;  // cold
                                    } else {
                                        f32 t43 = v31 + -1.0f;
                                        f32 t44 = __builtin_fabsf(t43);
                                        f32 m34;
                                        if (!(t44 < v3)) {
                                            m34 = v30;
                                        } else {
                                            f32 m33;
                                            if (v30 > 0.0f) {
                                                m33 = 0.0f;  // cold
                                            } else {
                                                m33 = v30;
                                            }
                                            m34 = m33;
                                        }
                                        m35 = t44;
                                        m36 = m34;
                                    }
                                    m37 = m35;
                                    m38 = m36;
                                }
                                u32 v32 = (u32)At<u8>((void*)t39, 0x26);
                                u64 m43;
                                u64 m42;
                                if (((v32 >> 0) & 1) != 0) {
                                    u64 t45 = (u64)(t39 + 0x1Cull);  // cold
                                    u64 r3 = Fn_ComputeTangents(t45, t39, 0x0, m37, t40, 0.0f);  // cold
                                    u64 v33 = self->mUnk18;  // cold
                                    m43 = v33;  // cold
                                    m42 = r3;  // cold
                                } else {
                                    m43 = m30;
                                    m42 = m29;
                                }
                                u64 t46 = (u64)(m43 + l10);
                                f32 v34 = At<f32>((void*)t39, 0x2C);
                                f32 v35 = At<f32>((void*)t46, 0x20);
                                f32 t47 = __builtin_fabsf(v35);
                                f32 m51;
                                f32 m50;
                                if (!(t47 < v3)) {
                                    f32 t48 = v35 + -1.0f;
                                    f32 t49 = __builtin_fabsf(t48);
                                    f32 m45;
                                    if (!(t49 < v3)) {
                                        m45 = v34;
                                    } else {
                                        f32 m44;
                                        if (v34 < 0.0f) {
                                            m44 = 0.0f;  // cold
                                        } else {
                                            m44 = v34;
                                        }
                                        m45 = m44;
                                    }
                                    m51 = t49;
                                    m50 = m45;
                                } else {
                                    f32 m49;
                                    f32 m48;
                                    if (v34 > 0.0f) {
                                        m49 = t47;  // cold
                                        m48 = 0.0f;  // cold
                                    } else {
                                        f32 t50 = v35 + -1.0f;
                                        f32 t51 = __builtin_fabsf(t50);
                                        f32 m47;
                                        if (!(t51 < v3)) {
                                            m47 = v34;
                                        } else {
                                            f32 m46;
                                            if (v34 < 0.0f) {
                                                m46 = 0.0f;  // cold
                                            } else {
                                                m46 = v34;
                                            }
                                            m47 = m46;
                                        }
                                        m49 = t51;
                                        m48 = m47;
                                    }
                                    m51 = m49;
                                    m50 = m48;
                                }
                                u32 v36 = (u32)At<u8>((void*)t46, 0x9);
                                u32 t52 = (u32)(v36 << 8);
                                if (t52 == 0x300u) {
                                    u64 t53 = (u64)((u8*)m43) + l10;  // cold
                                    f32 v37 = At<f32>((void*)t53, 0x0);  // cold
                                    f32 t54 = __builtin_fabsf(v5 - v37);  // cold
                                    if (!(t54 < v2)) {  // cold
                                        m78 = t54;  // cold
                                        m80 = m51;  // cold
                                        m81 = m42;  // cold
                                        m84 = l9;  // cold
                                        break;
                                    } else {
                                        u64 t55 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                        At<f32>((void*)t55, 0x0) = v5;  // cold
                                        u32 v38 = ret.mUnk00;  // cold
                                        u32 t56 = (u32)(v38 + 0x1u);  // cold
                                        ret.mUnk00 = t56;  // cold
                                        if (t56 == 0x8u) {  // cold
                                            m78 = t54;  // cold
                                            m80 = m51;  // cold
                                            m81 = m42;  // cold
                                            m84 = (u64)t56;  // cold
                                            break;
                                        } else {
                                            u32 v39 = self->mUnk10;  // cold
                                            u32 t57 = (u32)(v39 - 0x1u);  // cold
                                            if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)t57) {  // cold
                                                f32 nl6 = t54;  // cold
                                                f32 nl7 = m51;  // cold
                                                u64 nl8 = m42;  // cold
                                                u64 nl9 = (u64)t56;  // cold
                                                u64 nl10 = (u64)((u64)l10 + 0x1C);  // cold
                                                u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                                                u64 nl12 = m43;  // cold
                                                u64 nl13 = (u64)v39;  // cold
                                                l6 = nl6;  // cold
                                                l7 = nl7;  // cold
                                                l8 = nl8;  // cold
                                                l9 = nl9;  // cold
                                                l10 = nl10;  // cold
                                                l11 = nl11;  // cold
                                                l12 = nl12;  // cold
                                                l13 = nl13;  // cold
                                                continue;
                                            } else {
                                                m78 = t54;  // cold
                                                m80 = m51;  // cold
                                                m81 = m42;  // cold
                                                m84 = (u64)t56;  // cold
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    f32 v40 = At<f32>((void*)t46, 0x4);
                                    f32 t58 = __builtin_fabsf(v40 - v35);
                                    if (t58 < v3) {
                                        f32 t59 = __builtin_fabsf(m38);  // cold
                                        if (!(t59 < v4)) {  // cold
                                            u64 t60 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                            At<f32>((void*)t60, 0x0) = v5;  // cold
                                            u32 v41 = ret.mUnk00;  // cold
                                            u32 t61 = (u32)(v41 + 0x1u);  // cold
                                            ret.mUnk00 = t61;  // cold
                                            m78 = m50;  // cold
                                            m80 = v40;  // cold
                                            m81 = m42;  // cold
                                            m84 = (u64)t61;  // cold
                                            break;
                                        } else {
                                            f32 t62 = __builtin_fabsf(m50);  // cold
                                            if (!(t62 < v4)) {  // cold
                                                u64 t63 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                                At<f32>((void*)t63, 0x0) = v5;  // cold
                                                u32 v42 = ret.mUnk00;  // cold
                                                u32 t64 = (u32)(v42 + 0x1u);  // cold
                                                ret.mUnk00 = t64;  // cold
                                                m78 = t62;  // cold
                                                m80 = v40;  // cold
                                                m81 = m42;  // cold
                                                m84 = (u64)t64;  // cold
                                                break;
                                            } else {
                                                u64 t65 = (u64)((u8*)m43) + l10;  // cold
                                                f32 v43 = At<f32>((void*)t65, 0x0);  // cold
                                                f32 t66 = __builtin_fabsf(v5 - v43);  // cold
                                                if (!(t66 < v2)) {  // cold
                                                    m78 = t66;  // cold
                                                    m80 = v40;  // cold
                                                    m81 = m42;  // cold
                                                    m84 = l9;  // cold
                                                    break;
                                                } else {
                                                    u64 t67 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                                    At<f32>((void*)t67, 0x0) = v5;  // cold
                                                    u32 v44 = ret.mUnk00;  // cold
                                                    u32 t68 = (u32)(v44 + 0x1u);  // cold
                                                    ret.mUnk00 = t68;  // cold
                                                    if (t68 == 0x8u) {  // cold
                                                        m78 = t66;  // cold
                                                        m80 = v40;  // cold
                                                        m81 = m42;  // cold
                                                        m84 = (u64)t68;  // cold
                                                        break;
                                                    } else {
                                                        u32 v45 = self->mUnk10;  // cold
                                                        u32 t69 = (u32)(v45 - 0x1u);  // cold
                                                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)t69) {  // cold
                                                            f32 nl6 = t66;  // cold
                                                            f32 nl7 = v40;  // cold
                                                            u64 nl8 = m42;  // cold
                                                            u64 nl9 = (u64)t68;  // cold
                                                            u64 nl10 = (u64)((u64)l10 + 0x1C);  // cold
                                                            u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                                                            u64 nl12 = m43;  // cold
                                                            u64 nl13 = (u64)v45;  // cold
                                                            l6 = nl6;  // cold
                                                            l7 = nl7;  // cold
                                                            l8 = nl8;  // cold
                                                            l9 = nl9;  // cold
                                                            l10 = nl10;  // cold
                                                            l11 = nl11;  // cold
                                                            l12 = nl12;  // cold
                                                            l13 = nl13;  // cold
                                                            continue;
                                                        } else {
                                                            m78 = t66;  // cold
                                                            m80 = v40;  // cold
                                                            m81 = m42;  // cold
                                                            m84 = (u64)t68;  // cold
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t70 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);
                                        At<f32>((void*)t70, 0x0) = v5;
                                        u32 v46 = ret.mUnk00;
                                        u32 t71 = (u32)(v46 + 0x1u);
                                        ret.mUnk00 = t71;
                                        m78 = m50;
                                        m80 = v40;
                                        m81 = m42;
                                        m84 = (u64)t71;
                                        break;
                                    }
                                }
                            } else {
                                if ((v5 >= v7) ? !(v5 <= v27) : 1) {
                                    u32 t72 = (u32)((u32)l13 - 0x1u);  // cold
                                    if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)t72) {  // cold
                                        f32 nl6 = v7;  // cold
                                        f32 nl7 = t37;  // cold
                                        u64 nl10 = (u64)((u64)l10 + 0x1C);  // cold
                                        u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                                        l6 = nl6;  // cold
                                        l7 = nl7;  // cold
                                        l10 = nl10;  // cold
                                        l11 = nl11;  // cold
                                        continue;
                                    } else {
                                        m78 = v7;  // cold
                                        m80 = t37;  // cold
                                        m81 = l8;  // cold
                                        m84 = l9;  // cold
                                        break;
                                    }
                                } else {
                                    u32 v47 = (u32)At<u8>((void*)t1, 0xA);
                                    u64 m56;
                                    u64 m55;
                                    if (((v47 >> 0) & 1) != 0) {
                                        u64 t73 = (u64)(t1 + 0x1Cull);  // cold
                                        u64 r4 = Fn_ComputeTangents(t1, 0x0, t73, v7, v27, t37);  // cold
                                        u64 v48 = self->mUnk18;  // cold
                                        m56 = v48;  // cold
                                        m55 = r4;  // cold
                                    } else {
                                        m56 = l12;
                                        m55 = l8;
                                    }
                                    f32 v49 = At<f32>((void*)t1, 0x18);
                                    u64 t74 = (u64)(m56 + l10);
                                    f32 v50 = At<f32>((void*)t74, 0x4);
                                    f32 t75 = __builtin_fabsf(v50);
                                    f32 m63;
                                    f32 m64;
                                    if (!(t75 < v3)) {
                                        f32 t76 = v50 + -1.0f;
                                        f32 t77 = __builtin_fabsf(t76);
                                        f32 m58;
                                        if (!(t77 < v3)) {
                                            m58 = v49;
                                        } else {
                                            f32 m57;
                                            if (v49 > 0.0f) {
                                                m57 = 0.0f;  // cold
                                            } else {
                                                m57 = v49;
                                            }
                                            m58 = m57;
                                        }
                                        m63 = t77;
                                        m64 = m58;
                                    } else {
                                        f32 m61;
                                        f32 m62;
                                        if (v49 < 0.0f) {
                                            m61 = v50;  // cold
                                            m62 = 0.0f;  // cold
                                        } else {
                                            f32 t78 = v50 + -1.0f;
                                            f32 t79 = __builtin_fabsf(t78);
                                            f32 m60;
                                            if (!(t79 < v3)) {
                                                m60 = v49;
                                            } else {
                                                f32 m59;
                                                if (v49 > 0.0f) {
                                                    m59 = 0.0f;  // cold
                                                } else {
                                                    m59 = v49;
                                                }
                                                m60 = m59;
                                            }
                                            m61 = t79;
                                            m62 = m60;
                                        }
                                        m63 = m61;
                                        m64 = m62;
                                    }
                                    u32 v51 = (u32)At<u8>((void*)t74, 0x26);
                                    u64 m69;
                                    u64 m68;
                                    if (((v51 >> 0) & 1) != 0) {
                                        u64 t80 = (u64)(t74 + 0x1Cull);  // cold
                                        u64 r5 = Fn_ComputeTangents(t80, t74, 0x0, m63, t75, 0.0f);  // cold
                                        u64 v52 = self->mUnk18;  // cold
                                        m69 = v52;  // cold
                                        m68 = r5;  // cold
                                    } else {
                                        m69 = m56;
                                        m68 = m55;
                                    }
                                    u64 t81 = (u64)(m69 + l10);
                                    f32 v53 = At<f32>((void*)t74, 0x2C);
                                    f32 v54 = At<f32>((void*)t81, 0x20);
                                    f32 t82 = __builtin_fabsf(v54);
                                    f32 m77;
                                    f32 m76;
                                    if (!(t82 < v3)) {
                                        f32 t83 = v54 + -1.0f;
                                        f32 t84 = __builtin_fabsf(t83);
                                        f32 m71;
                                        if (!(t84 < v3)) {
                                            m71 = v53;
                                        } else {
                                            f32 m70;
                                            if (v53 < 0.0f) {
                                                m70 = 0.0f;  // cold
                                            } else {
                                                m70 = v53;
                                            }
                                            m71 = m70;
                                        }
                                        m77 = t84;
                                        m76 = m71;
                                    } else {
                                        f32 m75;
                                        f32 m74;
                                        if (v53 > 0.0f) {
                                            m75 = t82;  // cold
                                            m74 = 0.0f;  // cold
                                        } else {
                                            f32 t85 = v54 + -1.0f;
                                            f32 t86 = __builtin_fabsf(t85);
                                            f32 m73;
                                            if (!(t86 < v3)) {
                                                m73 = v53;
                                            } else {
                                                f32 m72;
                                                if (v53 < 0.0f) {
                                                    m72 = 0.0f;  // cold
                                                } else {
                                                    m72 = v53;
                                                }
                                                m73 = m72;
                                            }
                                            m75 = t86;
                                            m74 = m73;
                                        }
                                        m77 = m75;
                                        m76 = m74;
                                    }
                                    u32 v55 = (u32)At<u8>((void*)t81, 0x9);
                                    u32 t87 = (u32)(v55 << 8);
                                    if (t87 == 0x300u) {
                                        u64 t88 = (u64)((u8*)m69) + l10;  // cold
                                        f32 v56 = At<f32>((void*)t88, 0x0);  // cold
                                        f32 t89 = __builtin_fabsf(v5 - v56);  // cold
                                        if (!(t89 < v2)) {  // cold
                                            m78 = t89;  // cold
                                            m80 = m77;  // cold
                                            m81 = m68;  // cold
                                            m84 = l9;  // cold
                                            break;
                                        } else {
                                            u64 t90 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                            At<f32>((void*)t90, 0x0) = v5;  // cold
                                            u32 v57 = ret.mUnk00;  // cold
                                            u32 t91 = (u32)(v57 + 0x1u);  // cold
                                            ret.mUnk00 = t91;  // cold
                                            if (t91 == 0x8u) {  // cold
                                                m78 = t89;  // cold
                                                m80 = m77;  // cold
                                                m81 = m68;  // cold
                                                m84 = (u64)t91;  // cold
                                                break;
                                            } else {
                                                u32 v58 = self->mUnk10;  // cold
                                                u32 t92 = (u32)(v58 - 0x1u);  // cold
                                                if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)t92) {  // cold
                                                    f32 nl6 = t89;  // cold
                                                    f32 nl7 = m77;  // cold
                                                    u64 nl8 = m68;  // cold
                                                    u64 nl9 = (u64)t91;  // cold
                                                    u64 nl10 = (u64)((u64)l10 + 0x1C);  // cold
                                                    u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                                                    u64 nl12 = m69;  // cold
                                                    u64 nl13 = (u64)v58;  // cold
                                                    l6 = nl6;  // cold
                                                    l7 = nl7;  // cold
                                                    l8 = nl8;  // cold
                                                    l9 = nl9;  // cold
                                                    l10 = nl10;  // cold
                                                    l11 = nl11;  // cold
                                                    l12 = nl12;  // cold
                                                    l13 = nl13;  // cold
                                                    continue;
                                                } else {
                                                    m78 = t89;  // cold
                                                    m80 = m77;  // cold
                                                    m81 = m68;  // cold
                                                    m84 = (u64)t91;  // cold
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        f32 v59 = At<f32>((void*)t81, 0x4);
                                        f32 t93 = __builtin_fabsf(v59 - v54);
                                        if (t93 < v3) {
                                            f32 t94 = __builtin_fabsf(m64);  // cold
                                            if (!(t94 < v4)) {  // cold
                                                u64 t95 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                                At<f32>((void*)t95, 0x0) = v5;  // cold
                                                u32 v60 = ret.mUnk00;  // cold
                                                u32 t96 = (u32)(v60 + 0x1u);  // cold
                                                ret.mUnk00 = t96;  // cold
                                                m78 = m76;  // cold
                                                m80 = v59;  // cold
                                                m81 = m68;  // cold
                                                m84 = (u64)t96;  // cold
                                                break;
                                            } else {
                                                f32 t97 = __builtin_fabsf(m76);  // cold
                                                if (!(t97 < v4)) {  // cold
                                                    u64 t98 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                                    At<f32>((void*)t98, 0x0) = v5;  // cold
                                                    u32 v61 = ret.mUnk00;  // cold
                                                    u32 t99 = (u32)(v61 + 0x1u);  // cold
                                                    ret.mUnk00 = t99;  // cold
                                                    m78 = t97;  // cold
                                                    m80 = v59;  // cold
                                                    m81 = m68;  // cold
                                                    m84 = (u64)t99;  // cold
                                                    break;
                                                } else {
                                                    u64 t100 = (u64)((u8*)m69) + l10;  // cold
                                                    f32 v62 = At<f32>((void*)t100, 0x0);  // cold
                                                    f32 t101 = __builtin_fabsf(v5 - v62);  // cold
                                                    if (!(t101 < v2)) {  // cold
                                                        m78 = t101;  // cold
                                                        m80 = v59;  // cold
                                                        m81 = m68;  // cold
                                                        m84 = l9;  // cold
                                                        break;
                                                    } else {
                                                        u64 t102 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);  // cold
                                                        At<f32>((void*)t102, 0x0) = v5;  // cold
                                                        u32 v63 = ret.mUnk00;  // cold
                                                        u32 t103 = (u32)(v63 + 0x1u);  // cold
                                                        ret.mUnk00 = t103;  // cold
                                                        if (t103 == 0x8u) {  // cold
                                                            m78 = t101;  // cold
                                                            m80 = v59;  // cold
                                                            m81 = m68;  // cold
                                                            m84 = (u64)t103;  // cold
                                                            break;
                                                        } else {
                                                            u32 v64 = self->mUnk10;  // cold
                                                            u32 t104 = (u32)(v64 - 0x1u);  // cold
                                                            if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)t104) {  // cold
                                                                f32 nl6 = t101;  // cold
                                                                f32 nl7 = v59;  // cold
                                                                u64 nl8 = m68;  // cold
                                                                u64 nl9 = (u64)t103;  // cold
                                                                u64 nl10 = (u64)((u64)l10 + 0x1C);  // cold
                                                                u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                                                                u64 nl12 = m69;  // cold
                                                                u64 nl13 = (u64)v64;  // cold
                                                                l6 = nl6;  // cold
                                                                l7 = nl7;  // cold
                                                                l8 = nl8;  // cold
                                                                l9 = nl9;  // cold
                                                                l10 = nl10;  // cold
                                                                l11 = nl11;  // cold
                                                                l12 = nl12;  // cold
                                                                l13 = nl13;  // cold
                                                                continue;
                                                            } else {
                                                                m78 = t101;  // cold
                                                                m80 = v59;  // cold
                                                                m81 = m68;  // cold
                                                                m84 = (u64)t103;  // cold
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 t105 = (u64)((u8*)&ret + 0x4) + ((u64)(s32)(u32)l9 << 2);
                                            At<f32>((void*)t105, 0x0) = v5;
                                            u32 v65 = ret.mUnk00;
                                            u32 t106 = (u32)(v65 + 0x1u);
                                            ret.mUnk00 = t106;
                                            m78 = m76;
                                            m80 = v59;
                                            m81 = m68;
                                            m84 = (u64)t106;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m89 = m78;
                    m90 = m80;
                    m91 = m81;
                    m92 = m84;
                }
                u64 v66 = (u64)(s32)At<u32>(a1, 0x0);
                if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v66) {
                    m96 = m91;  // cold
                    m94 = m89;  // cold
                    m95 = m90;  // cold
                    break;
                } else {
                    u32 v67 = self->mUnk10;
                    f32 nl0 = m89;
                    f32 nl1 = m90;
                    u64 nl2 = m91;
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    u64 nl4 = m92;
                    u64 nl5 = (u64)v67;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m102 = m96;
            m100 = m94;
            m101 = m95;
        }
        m107 = m102;
        m105 = m100;
        m106 = m101;
    }
    return ret;
}
