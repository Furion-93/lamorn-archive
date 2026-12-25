// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
u64 Fn_71005EFB34(void*, u64, void*) __asm__("Fn_71005EFB34");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");

struct Obj5EF36C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x10];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x38];
    u8 mUnk69;  // 0x69
};

Floats4f Fn_71005EF36C(Obj5EF36C* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71005EF36C");

// 0x71005EF36C
Floats4f Fn_71005EF36C(Obj5EF36C* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 locC[0x44];
    alignas(16) u8 loc50[0xB0];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)(t0 << 4);
    u64 t2 = (u64)((u8*)a2 + 0x570160) + t1;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = self->mUnk1C;
    At<void*>(locC, 0x3C) = (u8*)a2 + 0x570160;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 v5 = At<u64>((void*)v1, 0x20);
    u64 t4 = (u64)(t3 << 4);
    u64 t5 = (u64)((u8*)a2 + 0x570160) + t4;
    u64 v6 = At<u64>((void*)t5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    ((void (*)(u64))v8)(v6);
    u64 v9 = (u64)(s32)At<u32>((void*)v6, 0x100);
    u64 t6 = (u64)(v9 << 4);
    u64 v10 = At<u64>((void*)v6, 0xF8);
    u64 t7 = (u64)((u8*)v10) + t6;
    u64 v11 = At<u64>((void*)t7, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x60);
    f32 r2 = ((f32 (*)(u64, void*))v13)(v11, a2);
    u64 xj2_0 = JUNK_X(0);
    f32 t8 = r2 * f0;
    u64 v14 = At<u64>((void*)v5, 0x38);
    f32 v15 = At<f32>(a1, 0x0);
    f32 t9 = t8 + -15.0f;
    f32 v16 = At<f32>((void*)v14, 0x3C);
    f32 t10 = (t9 >= 0.0f) ? t8 : 15.0f;
    f32 v17 = At<f32>(a1, 0x8);
    f32 t11 = v15 - v16;
    f32 v18 = At<f32>((void*)v14, 0x44);
    f32 t12 = v17 - v18;
    u32 t13 = __builtin_bit_cast(u32, t12);
    v4f m17;
    f32 m13;
    f32 m14;
    if ((u32)(0x7F800000u & (u32)~t13) == 0) {
        goto tail0;
    }
    {
        f32 v19 = At<f32>(a1, 0x4);
        f32 v20 = At<f32>((void*)v14, 0x40);
        f32 t14 = v19 - v20;
        u32 t15 = __builtin_bit_cast(u32, t14);
        if ((u32)(0x7F800000u & (u32)~t15) == 0) {
            goto tail0;
        }
        f32 t16 = -(t11);
        u32 t17 = __builtin_bit_cast(u32, t16);
        if ((u32)(0x7F800000u & (u32)~t17) == 0) {
            goto tail0;
        }
        f32 t18 = t14 * t14;
        f32 t19 = __builtin_elementwise_fma(t12, t12, t18);
        f32 v21 = G_71013BE960;
        f32 t20 = __builtin_elementwise_fma(t11, t11, t19);
        v4f m6;
        f32 m2;
        f32 m3;
        if (!(t20 >= v21)) {
            m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m2 = 0.0f;
            m3 = 0.0f;
        } else {
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 1);
            f64 t22 = __builtin_bit_cast(f64, (u64)t17);
            v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
            v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
            v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
            f32 t36 = vgetq_lane_f32(t35, 2);
            f32 t37 = vgetq_lane_f32(t35, 1);
            m6 = t35;
            m2 = t37;
            m3 = t36;
        }
        m17 = m6;
        m13 = m2;
        m14 = m3;
        goto tail2;
    }
    tail0:;
    {
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m13 = 0.0f;
        m14 = 0.0f;
    }
    tail2:;
    f32 v22 = At<f32>((void*)v14, 0x8);
    f32 v23 = At<f32>((void*)v14, 0x18);
    f32 v24 = At<f32>((void*)v14, 0x28);
    At<u64>(locC, 0x24) = (u64)__builtin_bit_cast(u32, t12);
    At<u64>(locC, 0x2C) = 0x0;
    u32 v25 = (u32)self->mUnk69;
    f32 m45;
    f32 m44;
    v4f m47;
    f32 m46;
    u64 m48;
    if (v25 != 0) {
        At<u64>(locC, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 0);
        At<u64>(locC, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 1);
        u64 r3 = Fn_FindEntity1B7B20(v5, a2);
        f32 m38;
        f32 m37;
        v4f m40;
        f32 m39;
        u64 m41;
        if (r3 == 0) {
            goto tail3;
        }
        {
            u64 v26 = At<u64>(a2, 0x6F02B8);
            if (v26 == 0) {
                goto tail3;
            }
            u32 v27 = At<u32>((void*)r3, 0x140);
            u64 v28 = At<u64>(locC, 0x14);
            u64 v29 = At<u64>(locC, 0x1C);
            f32 m30;
            f32 m29;
            v4f m32;
            f32 m31;
            u64 m33;
            if ((u32)(v27 + 0x1u) == 0) {
                m30 = v23;
                m29 = v22;
                m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));
                m31 = v24;
                m33 = r3;
            } else {
                u64 t38 = (u64)((u64)v27 & 0x7FFull);
                u64 t39 = (u64)(v26 + (t38 << 3));
                u64 v30 = At<u64>((void*)t39, 0x10);
                f32 m24;
                f32 m23;
                v4f m26;
                f32 m25;
                u64 m27;
                if (v30 == 0) {
                    m24 = v23;
                    m23 = v22;
                    m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));
                    m25 = v24;
                    m27 = r3;
                } else {
                    u32 v31 = At<u32>((void*)v30, 0x0);
                    if (v31 != v27) {
                        goto tail3;
                    }
                    u64 r4 = Fn_CanNormalizeVec((u8*)v30 + 0x84);
                    u64 v32 = At<u64>(locC, 0x14);
                    u64 v33 = At<u64>(locC, 0x1C);
                    f32 m21;
                    f32 m20;
                    f32 m22;
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        m21 = v23;
                        m20 = v22;
                        m22 = v24;
                    } else {
                        f32 v34 = At<f32>((void*)v30, 0x84);
                        f32 v35 = At<f32>((void*)v30, 0x88);
                        f32 v36 = At<f32>((void*)v30, 0x8C);
                        m21 = v35;
                        m20 = v34;
                        m22 = v36;
                    }
                    m24 = m21;
                    m23 = m20;
                    m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33)));
                    m25 = m22;
                    m27 = r4;
                }
                m30 = m24;
                m29 = m23;
                m32 = m26;
                m31 = m25;
                m33 = m27;
            }
            m38 = m30;
            m37 = m29;
            m40 = m32;
            m39 = m31;
            m41 = m33;
            goto tail5;
        }
        tail3:;
        {
            u64 v37 = At<u64>(locC, 0x14);
            u64 v38 = At<u64>(locC, 0x1C);
            m38 = v23;
            m37 = v22;
            m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38)));
            m39 = v24;
            m41 = r3;
        }
        tail5:;
        m45 = m38;
        m44 = m37;
        m47 = m40;
        m46 = m39;
        m48 = m41;
    } else {
        m45 = v23;
        m44 = v22;
        m47 = m17;
        m46 = v24;
        m48 = xj2_0;
    }
    f32 t40 = m13 * m45;
    f32 t41 = __builtin_elementwise_fma(m44, vgetq_lane_f32(m47, 0), t40);
    u64 v39 = At<u64>((void*)v5, 0x38);
    f32 t42 = -(vgetq_lane_f32(m47, 0));
    f32 t43 = -(m14);
    u64 v40 = At<u64>(a2, 0x6F0178);
    f32 t44 = -(m13);
    At<void*>(locC, 0x34) = (u8*)a2 + 0x6F0178;
    f32 t45 = __builtin_elementwise_fma(m46, m14, t41);
    f32 t46 = (t45 < 0.0f) ? t42 : vgetq_lane_f32(m47, 0);
    f32 t47 = (t45 < 0.0f) ? t43 : m14;
    f32 v41 = At<f32>((void*)v39, 0x3C);
    f32 v42 = At<f32>((void*)v39, 0x40);
    f32 t48 = (t45 < 0.0f) ? t44 : m13;
    f32 t49 = t10 * t46;
    f32 v43 = At<f32>((void*)v39, 0x44);
    u64 v44 = self->mUnk08;
    f32 v45 = At<f32>((void*)v44, 0x90);
    u64 v46 = (u64)(s32)At<u32>((void*)v40, 0x60);
    At<f32>(locC, 0x14) = v43;
    f32 m138;
    f32 m137;
    u64 m144;
    f32 m142;
    f32 m140;
    f32 m141;
    f32 m139;
    if ((u32)v46 == 0) {
        goto tail6;
    }
    {
        u64 v47 = At<u64>((void*)v40, 0x68);
        u64 t50 = (u64)(v47 + (v46 << 4));
        u64 t51 = (u64)(v46 << 4);
        f32 m123;
        f32 m122;
        u64 m129;
        f32 m127;
        f32 m125;
        f32 m126;
        f32 m124;
        u64 l0 = v47;
        u64 l1 = t51;
        for (;;) {
            u64 v48 = At<u64>((void*)l0, 0x0);
            if (v48 == 0) {
                goto tail7;
            } else {
                u64 v49 = At<u64>((void*)v48, 0x10);
                if (v49 != 0) {
                    At<f32>(locC, 0x10) = t47;
                    At<u64>(locC, 0x4) = t50;
                    At<f32>(locC, 0x0) = t10;
                    f32 m112;
                    u64 m116;
                    f32 m114;
                    f32 m113;
                    f32 l2 = 3.4028234663852886e+38f;
                    f32 l3 = t42;
                    f32 l4 = v41;
                    f32 l5 = t48;
                    f32 l6 = v42;
                    f32 l7 = t44;
                    f32 l8 = t43;
                    f32 l9 = t10;
                    u64 l10 = m48;
                    u64 l11 = 0x1;
                    u64 l12 = (u64)((u64)v48 + 0x10);
                    u64 l13 = v49;
                    u64 l14 = t50;
                    u64 l15 = l0;
                    for (;;) {
                        u64 t52 = (u64)((l13 != 0x0ull) ? (u64)((u64)l13 + 0x40) : l12);
                        u64 v50 = At<u64>((void*)t52, 0x0);
                        u64 m55;
                        u32 m57;
                        u64 m56;
                        u64 m58;
                        if (v50 == 0) {
                            u64 m51;
                            u32 m53;
                            u64 m52;
                            u64 m54;
                            u64 l16 = l15;
                            for (;;) {
                                if ((u64)((u64)l16 + 0x10) == l14) {
                                    m51 = l12;
                                    m53 = 0x1;
                                    m52 = 0x0;
                                    m54 = l14;
                                    break;
                                } else {
                                    u64 v51 = At<u64>((void*)l16, 0x10);
                                    if (v51 == 0) {
                                        l16 = (u64)((u64)l16 + 0x10);
                                        continue;
                                    } else {
                                        u64 v52 = At<u64>((void*)v51, 0x10);
                                        if (v52 == 0) {
                                            l16 = (u64)((u64)l16 + 0x10);
                                            continue;
                                        } else {
                                            m51 = (u64)((u64)v51 + 0x10);
                                            m53 = 0x0;
                                            m52 = v52;
                                            m54 = (u64)((u64)l16 + 0x10);
                                            break;
                                        }
                                    }
                                }
                            }
                            m55 = m51;
                            m57 = m53;
                            m56 = m52;
                            m58 = m54;
                        } else {
                            m55 = l12;
                            m57 = 0x0;
                            m56 = v50;
                            m58 = l15;
                        }
                        u32 v53 = (u32)At<u8>((void*)l13, 0x1C);
                        u32 t53 = (u32)(v53 & 0xF8u);
                        f32 m106;
                        f32 m107;
                        u64 m108;
                        u64 m109;
                        u64 m110;
                        u64 m111;
                        if (t53 != 0xD8u) {
                            m106 = l2;
                            m107 = l9;
                            m108 = l10;
                            m109 = l11;
                            m110 = m55;
                            m111 = l14;
                        } else {
                            u64 v54 = At<u64>((void*)l13, 0x20);
                            u64 v55 = At<u64>((void*)v54, 0xF0);
                            u64 v56 = (u64)(s32)At<u32>((void*)v54, 0xE8);
                            u64 m61;
                            u64 m66;
                            if ((u32)v56 == 0) {
                                m61 = v55;
                                goto tail8;
                            }
                            {
                                u64 t54 = (u64)(v56 << 2);
                                u64 l17 = v55;
                                u64 l18 = t54;
                                for (;;) {
                                    u32 v57 = At<u32>((void*)l17, 0x0);
                                    if (v57 == 0x1F4352A4u) {
                                        m61 = l17;
                                        goto tail8;
                                    } else {
                                        u64 t55 = (u64)(l18 - 0x4ull);
                                        if (l18 != 0x4ull) {
                                            u64 nl17 = (u64)((u64)l17 + 0x4);
                                            u64 nl18 = t55;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m66 = (u64)(u64)G_71013CE3C0;
                                goto tail9;
                            }
                            tail8:;
                            {
                                u64 t56 = (u64)(v55 + (v56 << 2));
                                u64 m62;
                                if ((u8*)m61 == (u8*)t56) {
                                    m62 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v58 = At<u64>((void*)v54, 0xB0);
                                    u64 t57 = (u64)(m61 - v55);
                                    u64 t58 = (u64)(v58 + t57);
                                    m62 = t58;
                                }
                                m66 = m62;
                            }
                            tail9:;
                            u32 v59 = At<u32>((void*)m66, 0x0);
                            f32 m100;
                            f32 m101;
                            u64 m102;
                            u64 m103;
                            u64 m104;
                            u64 m105;
                            if ((u32)(v59 + 0x1u) != 0) {
                                u64 v60 = At<u64>(locC, 0x3C);
                                u64 t59 = (u64)((u64)v59 & 0x1FFFFull);
                                u64 t60 = (u64)(t59 << 4);
                                u64 t61 = (u64)((u8*)v60) + t60;
                                u64 v61 = At<u64>((void*)t61, 0x0);
                                f32 m95;
                                f32 m96;
                                u64 m97;
                                u32 m98;
                                u64 m99;
                                if (v61 == 0) {
                                    u64 v62 = At<u64>(locC, 0x4);
                                    m95 = l2;
                                    m96 = l9;
                                    m97 = l10;
                                    m98 = (u32)l11;
                                    m99 = v62;
                                } else {
                                    u32 v63 = At<u32>((void*)v61, 0x18);
                                    f32 m90;
                                    f32 m91;
                                    u64 m88;
                                    u64 m92;
                                    u32 m93;
                                    u64 m89;
                                    u64 m94;
                                    if (v63 != v59) {
                                        u64 v64 = At<u64>(locC, 0x4);
                                        m88 = l10;
                                        m89 = v64;
                                        goto tail10;
                                    }
                                    {
                                        u32 v65 = (u32)At<u8>((void*)v61, 0x1C);
                                        u32 t62 = (u32)(v65 & 0x6u);
                                        f32 m77;
                                        f32 m79;
                                        u64 m80;
                                        u64 m76;
                                        u32 m82;
                                        u64 m83;
                                        if (t62 != 0x2u) {
                                            m76 = l10;
                                            goto tail11;
                                        }
                                        {
                                            u64 v66 = At<u64>((void*)v61, 0x0);
                                            u64 v67 = At<u64>((void*)v66, 0x10);
                                            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v67)(v61, l2, l3, l7, l8, JUNK_S(4), JUNK_S(5));
                                            if ((u32)r5 != 0x1F4352A4u) {
                                                m76 = r5;
                                                goto tail11;
                                            }
                                            u64 v68 = At<u64>((void*)v61, 0x0);
                                            u64 v69 = At<u64>((void*)v68, 0x10);
                                            u64 r6 = ((u64 (*)(u64))v69)(v61);
                                            if ((u32)r6 != 0x1F4352A4u) {
                                                m76 = r6;
                                                goto tail11;
                                            }
                                            u64 v70 = At<u64>((void*)v61, 0x20);
                                            f32 v71 = At<f32>(a1, 0x0);
                                            u64 v72 = At<u64>(locC, 0x4);
                                            u64 v73 = At<u64>((void*)v70, 0x38);
                                            f32 v74 = At<f32>((void*)v73, 0x3C);
                                            f32 v75 = At<f32>((void*)v73, 0x44);
                                            f32 t63 = v71 - v74;
                                            f32 v76 = At<f32>(a1, 0x8);
                                            f32 t64 = v76 - v75;
                                            f32 t65 = __builtin_elementwise_fma(t63, t63, 0.0f);
                                            f32 t66 = __builtin_elementwise_fma(t64, t64, t65);
                                            f32 v77 = At<f32>(locC, 0x0);
                                            f32 m68;
                                            u64 m69;
                                            u32 m71;
                                            if (!(t66 < l2)) {
                                                m68 = l2;
                                                m69 = r6;
                                                m71 = (u32)l11;
                                            } else {
                                                u64 r7 = Fn_71005EFB34(a2, v70, a1);
                                                m68 = t66;
                                                m69 = r7;
                                                m71 = (u32)r7;
                                            }
                                            m77 = m68;
                                            m79 = v77;
                                            m80 = m69;
                                            m82 = m71;
                                            m83 = v72;
                                            goto tail13;
                                        }
                                        tail11:;
                                        {
                                            u64 v78 = At<u64>(locC, 0x4);
                                            m88 = m76;
                                            m89 = v78;
                                            goto tail10;
                                        }
                                        tail13:;
                                        m90 = m77;
                                        m91 = m79;
                                        m92 = m80;
                                        m93 = m82;
                                        m94 = m83;
                                        goto tail14;
                                    }
                                    tail10:;
                                    {
                                        f32 v79 = At<f32>(locC, 0x0);
                                        m90 = l2;
                                        m91 = v79;
                                        m92 = m88;
                                        m93 = (u32)l11;
                                        m94 = m89;
                                    }
                                    tail14:;
                                    m95 = m90;
                                    m96 = m91;
                                    m97 = m92;
                                    m98 = m93;
                                    m99 = m94;
                                }
                                m100 = m95;
                                m101 = m96;
                                m102 = m97;
                                m103 = (u64)m98;
                                m104 = m55;
                                m105 = m99;
                            } else {
                                m100 = l2;
                                m101 = l9;
                                m102 = l10;
                                m103 = l11;
                                m104 = m55;
                                m105 = l14;
                            }
                            m106 = m100;
                            m107 = m101;
                            m108 = m102;
                            m109 = m103;
                            m110 = m104;
                            m111 = m105;
                        }
                        f32 v80 = At<f32>(locC, 0x10);
                        if (m57 == 0) {
                            f32 nl2 = m106;
                            f32 nl9 = m107;
                            u64 nl10 = m108;
                            u64 nl11 = m109;
                            u64 nl12 = m110;
                            u64 nl13 = m56;
                            u64 nl14 = m111;
                            u64 nl15 = m58;
                            l2 = nl2;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m112 = m106;
                            m116 = m109;
                            m114 = m107;
                            m113 = v80;
                            break;
                        }
                    }
                    m123 = l4;
                    m122 = m112;
                    m129 = m116;
                    m127 = m114;
                    m125 = l5;
                    m126 = l6;
                    m124 = m113;
                    break;
                } else {
                    goto tail7;
                }
            }
            tail7:;
            {
                u64 t67 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t67;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    goto tail6;
                }
            }
        }
        m138 = m123;
        m137 = m122;
        m144 = m129;
        m142 = m127;
        m140 = m125;
        m141 = m126;
        m139 = m124;
        goto tail16;
    }
    tail6:;
    {
        m138 = v41;
        m137 = v43;
        m144 = 0x1;
        m142 = t10;
        m140 = t48;
        m141 = v42;
        m139 = t47;
    }
    tail16:;
    u32 v81 = self->mUnk18;
    f32 t68 = m138 + t49;
    u64 t69 = (u64)((u64)v81 & 0x1FFFFull);
    u64 v82 = At<u64>(locC, 0x3C);
    u64 t70 = (u64)(t69 << 4);
    u64 t71 = (u64)((u8*)v82) + t70;
    u64 v83 = At<u64>((void*)t71, 0x0);
    u64 v84 = At<u64>((void*)v83, 0x0);
    u64 v85 = At<u64>((void*)v84, 0x10);
    ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32))v85)(v83, JUNK_X(1), m137, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
    u64 v86 = At<u64>((void*)v83, 0x20);
    u64 r9 = Fn_71005EFB34(a2, v86, a1);
    u32 t72 = (u32)((u32)r9 & 0x1u);
    u32 t73 = (u32)((u32)m144 & 0x1u);
    f32 m147;
    if (t73 != t72) {
        u64 v87 = self->mUnk08;
        f32 v88 = At<f32>((void*)v87, 0x90);
        f32 v89 = At<f32>((void*)v87, 0x94);
        f32 t74 = v89 - v88;
        f32 t75 = v45 + t74;
        m147 = t75;
    } else {
        m147 = v45;
    }
    f32 v90 = At<f32>(a1, 0x0);
    f32 v91 = At<f32>(a1, 0x4);
    u64 v92 = At<u64>(locC, 0x24);
    u64 v93 = At<u64>(locC, 0x2C);
    f32 v94 = At<f32>(a1, 0x8);
    f32 t76 = t68 - v90;
    u32 t77 = __builtin_bit_cast(u32, t76);
    v4f m159;
    f32 m157;
    f32 m160;
    u64 m154;
    u64 m161;
    if ((u32)(0x7F800000u & (u32)~t77) == 0) {
        u64 v95 = At<u64>(locC, 0x34);
        m154 = v95;
        goto tail17;
    }
    {
        f32 t78 = m142 * m140;
        u64 v96 = At<u64>(locC, 0x34);
        f32 t79 = m141 + t78;
        f32 t80 = t79 - v91;
        u32 t81 = __builtin_bit_cast(u32, t80);
        if ((u32)(0x7F800000u & (u32)~t81) == 0) {
            m154 = v96;
            goto tail17;
        }
        f32 t82 = m142 * m139;
        f32 v97 = At<f32>(locC, 0x14);
        f32 t83 = v97 + t82;
        f32 t84 = t83 - v94;
        u32 t85 = __builtin_bit_cast(u32, t84);
        if ((u32)(0x7F800000u & (u32)~t85) == 0) {
            m154 = v96;
            goto tail17;
        }
        f32 t86 = t80 * t80;
        f32 t87 = __builtin_elementwise_fma(t76, t76, t86);
        f32 v98 = G_71013BE960;
        f32 t88 = __builtin_elementwise_fma(t84, t84, t87);
        v4f m152;
        f32 m149;
        f32 m153;
        if (!(t88 >= v98)) {
            m152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m149 = 0.0f;
            m153 = 0.0f;
        } else {
            v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 1);
            f64 t90 = __builtin_bit_cast(f64, (u64)t85);
            v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t89)), vdup_n_f32(0));
            v4f t92 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t90, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t89), 1));
            v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t90, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t93, t91)), vdup_n_f32(0));
            v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
            v4f t96 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t95)), vdup_n_f32(0));
            v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t96)), vdup_n_f32(0));
            v4f t98 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t95, t97)), vdup_n_f32(0));
            v4f t99 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t98)), vdup_n_f32(0));
            v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));
            v4f t101 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t95, t100)), vdup_n_f32(0));
            v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t101)), vdup_n_f32(0));
            v4f t103 = vmulxq_laneq_f32(t92, t102, 0);
            f32 t104 = vgetq_lane_f32(t103, 2);
            f32 t105 = vgetq_lane_f32(t103, 1);
            m152 = t103;
            m149 = t105;
            m153 = t104;
        }
        m159 = m152;
        m157 = m149;
        m160 = m153;
        m161 = v96;
        goto tail19;
    }
    tail17:;
    {
        m159 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m157 = 0.0f;
        m160 = 0.0f;
        m161 = m154;
    }
    tail19:;
    f32 t106 = m147 * vgetq_lane_f32(m159, 0);
    f32 t107 = m147 * m157;
    f32 t108 = m147 * m160;
    f32 t109 = v90 + t106;
    f32 t110 = v91 + t107;
    f32 t111 = v94 + t108;
    At<f32>(self, 0x24) = t109;
    At<f32>(self, 0x28) = t110;
    u32 v99 = (u32)self->mUnk30;
    At<f32>(self, 0x2C) = t111;
    if (!(v99 != 0)) {
        self->mUnk30 = 0x1;
    }
    f32 t112 = t11 * t11;
    f32 t113 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v92), __builtin_bit_cast(f32, (u32)v92), t112);
    f32 m165;
    v4f m166;
    v4f m167;
    if (!(t113 > 0.0f)) {
        m165 = 0.0f;
        m166 = vsetq_lane_f32(t110, vdupq_n_f32(0), 0);
        m167 = vsetq_lane_f32(t111, vdupq_n_f32(0), 0);
    } else {
        v4f t114 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v100 = G_71013BF2E0;
        v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t114, 0);
        v4f t116 = vcombine_f32(vget_low_f32(vmaxq_f32(t115, vreinterpretq_f32_f64(vsetq_lane_f64(v100, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t117 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t116)), vdup_n_f32(0));
        v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t117)), vdup_n_f32(0));
        v4f t119 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t116, t118)), vdup_n_f32(0));
        v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t119)), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t120)), vdup_n_f32(0));
        v4f t122 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t116, t121)), vdup_n_f32(0));
        v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t122)), vdup_n_f32(0));
        f32 t124 = t113 * vgetq_lane_f32(t123, 0);
        m165 = t124;
        m166 = t123;
        m167 = t120;
    }
    u64 v101 = self->mUnk08;
    f32 r10 = Fn_EvaluateCurveRaw((u8*)v101 + 0x38, 0x0, m165, vgetq_lane_f32(m166, 0), vgetq_lane_f32(m167, 0));
    u32 v102 = (u32)(s8)At<u8>((void*)v101, 0x62);
    f32 m192;
    if (v102 == 0x1u) {
        f32 v103 = At<f32>((void*)v101, 0x58);
        f32 v104 = At<f32>((void*)v101, 0x5C);
        f32 t125 = v103 - r10;
        f32 t126 = (t125 >= 0.0f) ? v103 : r10;
        f32 t127 = t126 - v104;
        f32 t128 = (t127 >= 0.0f) ? v104 : t126;
        m192 = t128;
    } else {
        f32 m186;
        if (v102 == 0x2u) {
            f32 v105 = At<f32>((void*)v101, 0x58);
            f32 v106 = At<f32>((void*)v101, 0x5C);
            f32 t129 = v106 - v105;
            f32 m180;
            if (!(t129 > 0.0f)) {
                m180 = v105;
            } else {
                f32 t130 = v106 + 1.1920928955078125e-07f;
                f32 m175;
                if (r10 > t130) {
                    f32 t131 = r10 - v106;
                    f32 t132 = t131 / t129;
                    u32 t133 = (u32)(t132 != t132 ? 0 : t132 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t132 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t132);
                    u32 t134 = (u32)(t133 + 0x1u);
                    f32 t135 = (f32)(s32)t134;
                    f32 t136 = __builtin_elementwise_fma(-(t129), t135, r10);
                    m175 = t136;
                } else {
                    f32 t137 = v105 + -1.1920928955078125e-07f;
                    f32 m171;
                    if (!(r10 < t137)) {
                        m171 = r10;
                    } else {
                        f32 t138 = r10 - v105;
                        f32 t139 = t138 / t129;
                        u32 t140 = (u32)(t139 != t139 ? 0 : t139 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t139 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t139);
                        u32 t141 = (u32)(((s32)(t140 - 0x0u) < 0) ? -t140 : t140);
                        u32 t142 = (u32)(t141 + 0x1u);
                        f32 t143 = (f32)(s32)t142;
                        f32 t144 = __builtin_elementwise_fma(t129, t143, r10);
                        m171 = t144;
                    }
                    m175 = m171;
                }
                m180 = m175;
            }
            m186 = m180;
        } else {
            m186 = r10;
        }
        m192 = m186;
    }
    u64 v107 = At<u64>(self, 0x24);
    At<u64>(loc50, 0x0) = v107;
    u32 v108 = At<u32>(self, 0x2C);
    u64 v109 = At<u64>((void*)m161, 0x138);
    At<u32>(loc50, 0x8) = v108;
    Fn_71002DB3E0(v109, (loc50 + 0x0));
    f32 v110 = At<f32>(loc50, 0x0);
    f32 v111 = At<f32>(loc50, 0x4);
    f32 v112 = At<f32>(loc50, 0x8);
    f32 t145 = m192 * 0.0f;
    u32 v113 = (u32)self->mUnk30;
    f32 t146 = m192 + v111;
    f32 t147 = t145 + v110;
    f32 t148 = t145 + v112;
    At<f32>(self, 0x28) = t146;
    At<f32>(self, 0x24) = t147;
    At<f32>(self, 0x2C) = t148;
    if (!(v113 != 0)) {
        self->mUnk30 = 0x1;
    }
    return {t148, t147, t146, v112};
}
