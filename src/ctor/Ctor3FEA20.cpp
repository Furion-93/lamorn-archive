// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
void Fn_71001AAD50(void*, void*, u64) __asm__("Fn_71001AAD50");
void Fn_71002C813C(u64, void*, void*) __asm__("Fn_71002C813C");
void Fn_71003FE758(u64, void*) __asm__("Fn_71003FE758");
Floats4f Fn_71003FF060(u64, void*, u64, u32, u32) __asm__("Fn_71003FF060");
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
f32 Fn_EvaluateCurveRaw(void*, u32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");
u64 Fn_TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");

struct Obj3FEA20 {
 u8 mPad0[0x6F0260];
 u64 mUnk6F0260;  // 0x6F0260
 u64 mUnk6F0268;  // 0x6F0268
 u64 mUnk6F0270;  // 0x6F0270
 u8 mPad6F0278[0x20];
 u64 mUnk6F0298;  // 0x6F0298
 u64 mUnk6F02A0;  // 0x6F02A0
};

void Fn_71003FEA20(Obj3FEA20* self, u32 a1) __asm__("Fn_71003FEA20");

// 0x71003FEA20
void Fn_71003FEA20(Obj3FEA20* self, u32 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk6F0268;
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m6;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x48DC4314u) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m6 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)(v2 + (v3 << 2));
            u64 m3;
            if (m2 == t2) {
                m3 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m2 - v2);
                u64 t4 = (u64)(v5 + t3);
                m3 = t4;
            }
            m6 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m6, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v6, 0x48DC4314u);
        if (ent0) {
            u64 v7 = (u64)ent0;
            u64 v14 = self->mUnk6F0270;
            u64 v15 = At<u64>((void*)v14, 0x20);
            u64 t9 = (u64)((u8*)v15) + 0x6F0178ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x350);
            if (!((u32)v17 == 0)) {
                u64 v18 = At<u64>((void*)v16, 0x358);
                v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                At<u64>(frame, 0x8) = v14;
                At<u64>(frame, 0x10) = v7;
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
                u64 t11 = (u64)(v18 + (v17 << 4));
                At<u64>(frame, 0x18) = t11;
                f64 v19 = At<f64>(G_71013BF2E0, 0);
                f32 m62;
                f32 m63;
                v4f l2 = t10;
                f32 l3 = 0.0f;
                f32 l4 = 3.4028234663852886e+38f;
                u64 l5 = v18;
                for (;;) {
                    u64 v20 = At<u64>((void*)l5, 0x0);
                    f32 m60;
                    f32 m61;
                    if (v20 == 0) {
                        m60 = l3;
                        m61 = l4;
                    } else {
                        u64 v21 = At<u64>((void*)v20, 0x10);
                        f32 m57;
                        f32 m58;
                        if (v21 != 0) {
                            f32 m52;
                            f32 m53;
                            v4f l6 = l2;
                            f32 l7 = l3;
                            f32 l8 = l4;
                            u64 l9 = v21;
                            for (;;) {
                                if ((u32)a1 == 0x1u) {
                                    u64 v22 = At<u64>((void*)l9, 0x20);
                                    u64 v23 = self->mUnk6F0260;
                                    u64 v24 = At<u64>((void*)v22, 0x90);
                                    u64 v25 = At<u64>((void*)v23, 0x0);
                                    u64 v26 = At<u64>((void*)v24, 0x10);
                                    u64 v27 = At<u64>((void*)v25, 0x10);
                                    u32 m13;
                                    u32 m16;
                                    u32 m15;
                                    if (v26 == v27) {
                                        u64 v28 = At<u64>((void*)v24, 0x18);
                                        u64 v29 = At<u64>((void*)v25, 0x18);
                                        if (v28 != v29) {
                                            goto tail2;
                                        } else {
                                            u32 v30 = (u32)At<u16>((void*)l9, 0x2D8);
                                            m13 = v30;
                                            goto tail3;
                                        }
                                    } else {
                                        goto tail2;
                                    }
                                    tail2:;
                                    {
                                        u64 v31 = At<u64>(G_7101874DF8, 0);
                                        u64 r2 = Fn_IsDerived0D9714(v31, (u8*)v25 + 0x10, (u8*)v24 + 0x10);
                                        u32 v32 = (u32)At<u16>((void*)l9, 0x2D8);
                                        if (!((((u32)r2 >> 0) & 1) == 0)) {
                                            m13 = v32;
                                            goto tail3;
                                        }
                                        m16 = v32;
                                        m15 = 0x0;
                                        goto tail4;
                                    }
                                    tail3:;
                                    {
                                        m16 = m13;
                                        m15 = 0x40;
                                        goto tail4;
                                    }
                                    tail4:;
                                    u32 t12 = (u32)(m16 & 0xFFFFFFBFu);
                                    u32 t13 = (u32)(m15 | t12);
                                    At<u16>((void*)l9, 0x2D8) = (u16)t13;
                                } else {
                                    if (!((u32)a1 != 0)) {
                                        u32 v33 = (u32)At<u16>((void*)l9, 0x2D8);
                                        u32 t14 = (u32)(v33 | 0x20u);
                                        At<u16>((void*)l9, 0x2D8) = (u16)t14;
                                    }
                                }
                                Floats4f r3 = Fn_71003FF060(l9, self, v1, 0x0, 0x0);
                                u32 v34 = (u32)At<u8>((void*)l9, 0x1C);
                                u32 t15 = (u32)(v34 & 0xF8u);
                                f32 m48;
                                f32 m49;
                                if (t15 != 0xD8u) {
                                    m48 = l7;
                                    m49 = l8;
                                } else {
                                    u32 v35 = (u32)At<u16>((void*)l9, 0x2D8);
                                    u32 t16 = (u32)(v35 & 0x30u);
                                    f32 m44;
                                    f32 m45;
                                    if (t16 == 0x20u) {
                                        u64 v36 = At<u64>((void*)l9, 0x20);
                                        Fn_71001AAD50((frame + 0x38), self, v36);
                                        u64 v37 = self->mUnk6F0298;
                                        u64 v38 = self->mUnk6F02A0;
                                        u32 v39 = (u32)At<u8>((void*)v38, 0xF8);
                                        u64 m18;
                                        f32 m31;
                                        f32 m40;
                                        f32 m41;
                                        if ((u32)(0xAu & (u32)~v39) == 0) {
                                            u32 v40 = At<u32>((void*)v38, 0xC4);  // cold
                                            if (v40 != 0) {  // cold
                                                goto tail5;  // cold
                                            } else {
                                                m18 = (u64)((u64)v38 + 0xB0);  // cold
                                                goto tail6;  // cold
                                            }
                                        } else {
                                            goto tail5;
                                        }
                                        tail5:;
                                        {
                                            u64 v41 = At<u64>((void*)v38, 0x20);
                                            if (v41 != 0) {
                                                u64 r5 = Fn_7100EC74A8((u8*)v41 + 0x68);  // cold
                                                m18 = r5;  // cold
                                                goto tail6;  // cold
                                            } else {
                                                goto tail7;
                                            }
                                        }
                                        tail6:;
                                        {
                                            u32 v42 = (u32)At<u8>((void*)m18, 0x8);
                                            if (v42 == 0) {
                                                goto tail7;
                                            } else {
                                                u32 v43 = (u32)At<u8>((void*)v38, 0xF8);
                                                if (!(((v43 >> 1) & 1) != 0)) {
                                                    u64 v44 = At<u64>((void*)v38, 0x20);
                                                    Fn_7100EC74A8((u8*)v44 + 0x68);
                                                }
                                                goto tail8;
                                            }
                                        }
                                        tail7:;
                                        {
                                            u64 r7 = Fn_TestBox1B51E0((u8*)v37 + 0x18, (frame + 0x38));
                                            if (!((((u32)r7 >> 0) & 1) == 0)) {
                                                goto tail8;
                                            }
                                            m40 = l7;
                                            m41 = l8;
                                            goto tail11;
                                        }
                                        tail8:;
                                        {
                                            u64 v45 = At<u64>((void*)l9, 0x20);
                                            u64 v46 = At<u64>((void*)v1, 0x38);
                                            u64 v47 = At<u64>((void*)v45, 0x38);
                                            f32 v48 = At<f32>((void*)v46, 0x3C);
                                            f32 v49 = At<f32>((void*)v46, 0x40);
                                            f32 v50 = At<f32>((void*)v47, 0x3C);
                                            f32 v51 = At<f32>((void*)v47, 0x40);
                                            f32 t17 = v51 - v49;
                                            f32 v52 = At<f32>((void*)v46, 0x44);
                                            f32 t18 = v50 - v48;
                                            f32 v53 = At<f32>((void*)v47, 0x44);
                                            f32 t19 = t17 * t17;
                                            f32 t20 = v53 - v52;
                                            f32 t21 = __builtin_elementwise_fma(t18, t18, t19);
                                            f32 t22 = __builtin_elementwise_fma(t20, t20, t21);
                                            f32 m27;
                                            if (!(t22 > 0.0f)) {
                                                m27 = 0.0f;
                                            } else {
                                                u64 v54 = At<u64>(frame, 0x20);
                                                u64 v55 = At<u64>(frame, 0x28);
                                                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
                                                v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                                                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                                                f32 t32 = t22 * vgetq_lane_f32(t31, 0);
                                                m27 = t32;
                                            }
                                            m31 = m27;
                                            goto tail9;
                                        }
                                        tail9:;
                                        {
                                            f32 t33 = l8 - m31;
                                            f32 t34 = l7 - m31;
                                            f32 t35 = (t33 >= 0.0f) ? m31 : l8;
                                            f32 t36 = (t34 >= 0.0f) ? l7 : m31;
                                            m40 = t36;
                                            m41 = t35;
                                            goto tail11;
                                        }
                                        tail11:;
                                        m44 = m40;
                                        m45 = m41;
                                    } else {
                                        m44 = l7;
                                        m45 = l8;
                                    }
                                    m48 = m44;
                                    m49 = m45;
                                }
                                u64 v56 = At<u64>((void*)l9, 0x2E8);
                                if (v56 != 0) {
                                    f32 nl7 = m48;
                                    f32 nl8 = m49;
                                    u64 nl9 = v56;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m52 = m48;
                                    m53 = m49;
                                    break;
                                }
                            }
                            m57 = m52;
                            m58 = m53;
                        } else {
                            m57 = l3;
                            m58 = l4;
                        }
                        m60 = m57;
                        m61 = m58;
                    }
                    u64 v57 = At<u64>(frame, 0x18);
                    if ((u64)((u64)l5 + 0x10) != v57) {
                        f32 nl3 = m60;
                        f32 nl4 = m61;
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m62 = m60;
                        m63 = m61;
                        break;
                    }
                }
                u64 v58 = At<u64>(frame, 0x8);
                u64 v59 = At<u64>(frame, 0x10);
                u64 v60 = At<u64>((void*)v58, 0x20);
                u64 t37 = (u64)((u8*)v60) + 0x6F0178ull;
                u64 v61 = At<u64>((void*)t37, 0x0);
                u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x350);
                if (!((u32)v62 == 0)) {
                    u64 v63 = At<u64>((void*)v61, 0x358);
                    f32 t38 = m62 - m63;
                    u64 t39 = (u64)(v63 + (v62 << 4));
                    f32 v64 = At<f32>(G_71013BEEAC, 0);
                    f32 t40 = __builtin_fabsf(t38);
                    if (t40 < v64) {
                        f32 l10 = t40;
                        u64 l11 = v63;
                        for (;;) {
                            u64 v65 = At<u64>((void*)l11, 0x0);
                            if (!(v65 == 0)) {
                                u64 v66 = At<u64>((void*)v65, 0x10);
                                if (!(v66 == 0)) {
                                    f32 l12 = l10;
                                    u64 l13 = v66;
                                    for (;;) {
                                        u32 v67 = (u32)At<u8>((void*)l13, 0x1C);
                                        u32 t41 = (u32)(v67 & 0xF8u);
                                        if (t41 != 0xD8u) {
                                            goto tail14;
                                        }
                                        {
                                            u32 v68 = (u32)At<u16>((void*)l13, 0x2D8);
                                            u32 t42 = (u32)(v68 & 0x30u);
                                            if (!(t42 == 0x20u)) {
                                                goto tail14;
                                            }
                                            u32 t43 = (u32)(v68 & 0xFFFFFBFFu);
                                            At<u16>(frame, 0x38) = 0x0;
                                            At<u16>((void*)l13, 0x2D8) = (u16)t43;
                                            At<u32>(frame, 0x3C) = 0x0;
                                            Fn_71002C813C(l13, self, (frame + 0x38));
                                            goto tail15;
                                        }
                                        tail14:;
                                        {
                                            Fn_71003FE758(l13, self);
                                        }
                                        tail15:;
                                        u64 v69 = At<u64>((void*)l13, 0x2E8);
                                        if (v69 != 0) {
                                            l13 = v69;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            if ((u64)((u64)l11 + 0x10) != t39) {
                                l11 = (u64)((u64)l11 + 0x10);
                                continue;
                            } else {
                                break;
                            }
                        }
                    } else {
                        f32 l14 = t40;
                        u64 l15 = v63;
                        u64 l16 = v59;
                        for (;;) {
                            u64 v70 = At<u64>((void*)l15, 0x0);
                            u64 m137;
                            if (v70 == 0) {
                                m137 = l16;
                            } else {
                                u64 v71 = At<u64>((void*)v70, 0x10);
                                u64 m135;
                                if (v71 == 0) {
                                    m135 = l16;
                                } else {
                                    u64 m132;
                                    f32 l17 = l14;
                                    u64 l18 = v71;
                                    u64 l19 = l16;
                                    for (;;) {
                                        u32 v72 = (u32)At<u8>((void*)l18, 0x1C);
                                        u32 t44 = (u32)(v72 & 0xF8u);
                                        f32 m115;
                                        u64 m116;
                                        if (t44 != 0xD8u) {
                                            m115 = 0.0f;
                                            m116 = l19;
                                        } else {
                                            u32 v73 = (u32)At<u16>((void*)l18, 0x2D8);
                                            u32 t45 = (u32)(v73 & 0x30u);
                                            f32 m112;
                                            u64 m113;
                                            if (t45 == 0x20u) {
                                                u64 v74 = At<u64>((void*)l18, 0x20);
                                                u64 v75 = At<u64>((void*)v1, 0x38);
                                                u64 v76 = At<u64>((void*)v74, 0x38);
                                                f32 v77 = At<f32>((void*)v75, 0x3C);
                                                f32 v78 = At<f32>((void*)v75, 0x40);
                                                f32 v79 = At<f32>((void*)v76, 0x3C);
                                                f32 v80 = At<f32>((void*)v76, 0x40);
                                                f32 t46 = v80 - v78;
                                                f32 v81 = At<f32>((void*)v75, 0x44);
                                                f32 t47 = v79 - v77;
                                                f32 v82 = At<f32>((void*)v76, 0x44);
                                                f32 t48 = t46 * t46;
                                                f32 t49 = v82 - v81;
                                                f32 t50 = __builtin_elementwise_fma(t47, t47, t48);
                                                f32 t51 = __builtin_elementwise_fma(t49, t49, t50);
                                                f32 m83;
                                                v4f m85;
                                                if (!(t51 > 0.0f)) {
                                                    m83 = 0.0f;
                                                    m85 = vsetq_lane_f32(t49, vdupq_n_f32(0), 0);
                                                } else {
                                                    u64 v83 = At<u64>(frame, 0x20);
                                                    u64 v84 = At<u64>(frame, 0x28);
                                                    v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 0);
                                                    v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
                                                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                                                    v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                                                    v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
                                                    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                                                    f32 t61 = t51 * vgetq_lane_f32(t60, 0);
                                                    m83 = t61;
                                                    m85 = t57;
                                                }
                                                f32 t62 = m63 - m83;
                                                u64 v85 = At<u64>((void*)l19, 0x30);
                                                f32 t63 = (t62 >= 0.0f) ? m63 : m83;
                                                f32 t64 = t63 - m62;
                                                f32 t65 = (t64 >= 0.0f) ? m62 : t63;
                                                f32 t66 = t65 - m63;
                                                f32 t67 = t66 / t38;
                                                f32 t68 = t67 * 100.0f;
                                                f32 r10 = Fn_EvaluateCurveRaw((u8*)v85 + 0xD8, 0x0, t68);
                                                u32 v86 = (u32)(s8)At<u8>((void*)v85, 0x102);
                                                f32 m106;
                                                u64 m110;
                                                if (v86 == 0x1u) {
                                                    f32 v87 = At<f32>((void*)v85, 0xF8);
                                                    f32 v88 = At<f32>((void*)v85, 0xFC);
                                                    f32 t69 = v87 - r10;
                                                    f32 t70 = (t69 >= 0.0f) ? v87 : r10;
                                                    f32 t71 = t70 - v88;
                                                    f32 t72 = (t71 >= 0.0f) ? v88 : t70;
                                                    m106 = t72;
                                                    m110 = l19;
                                                } else {
                                                    f32 m100;
                                                    u64 m104;
                                                    if (v86 != 0x2u) {
                                                        m100 = r10;
                                                        m104 = l19;
                                                    } else {
                                                        f32 v89 = At<f32>((void*)v85, 0xF8);
                                                        f32 v90 = At<f32>((void*)v85, 0xFC);
                                                        f32 t73 = v90 - v89;
                                                        f32 m95;
                                                        u64 m98;
                                                        if (!(t73 > 0.0f)) {
                                                            u64 v91 = At<u64>(frame, 0x10);
                                                            m95 = v89;
                                                            m98 = v91;
                                                        } else {
                                                            f32 t74 = v90 + 1.1920928955078125e-07f;
                                                            f32 m90;
                                                            u64 m93;
                                                            if (r10 > t74) {
                                                                f32 t75 = r10 - v90;
                                                                u64 v92 = At<u64>(frame, 0x10);
                                                                f32 t76 = t75 / t73;
                                                                u32 t77 = (u32)(t76 != t76 ? 0 : t76 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t76 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t76);
                                                                u32 t78 = (u32)(t77 + 0x1u);
                                                                f32 t79 = (f32)(s32)t78;
                                                                f32 t80 = __builtin_elementwise_fma(-(t73), t79, r10);
                                                                m90 = t80;
                                                                m93 = v92;
                                                            } else {
                                                                u64 v93 = At<u64>(frame, 0x10);
                                                                f32 t81 = v89 + -1.1920928955078125e-07f;
                                                                f32 m87;
                                                                if (!(r10 < t81)) {
                                                                    m87 = r10;
                                                                } else {
                                                                    f32 t82 = r10 - v89;
                                                                    f32 t83 = t82 / t73;
                                                                    u32 t84 = (u32)(t83 != t83 ? 0 : t83 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t83 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t83);
                                                                    u32 t85 = (u32)(((s32)(t84 - 0x0u) < 0) ? -t84 : t84);
                                                                    u32 t86 = (u32)(t85 + 0x1u);
                                                                    f32 t87 = (f32)(s32)t86;
                                                                    f32 t88 = __builtin_elementwise_fma(t73, t87, r10);
                                                                    m87 = t88;
                                                                }
                                                                m90 = m87;
                                                                m93 = v93;
                                                            }
                                                            m95 = m90;
                                                            m98 = m93;
                                                        }
                                                        m100 = m95;
                                                        m104 = m98;
                                                    }
                                                    m106 = m100;
                                                    m110 = m104;
                                                }
                                                m112 = m106;
                                                m113 = m110;
                                            } else {
                                                m112 = 0.0f;
                                                m113 = l19;
                                            }
                                            m115 = m112;
                                            m116 = m113;
                                        }
                                        u32 v94 = (u32)At<u8>((void*)l18, 0x1C);
                                        u32 t89 = (u32)(v94 & 0xF8u);
                                        if (t89 != 0xD8u) {
                                            goto tail16;
                                        }
                                        {
                                            u32 v95 = (u32)At<u16>((void*)l18, 0x2D8);
                                            u32 t90 = (u32)(v95 & 0x30u);
                                            if (!(t90 == 0x20u)) {
                                                goto tail16;
                                            }
                                            u32 t91 = (u32)(v95 & 0xFFFFFBFFu);
                                            At<u16>(frame, 0x38) = 0x0;
                                            At<u16>((void*)l18, 0x2D8) = (u16)t91;
                                            At<f32>(frame, 0x3C) = m115;
                                            Fn_71002C813C(l18, self, (frame + 0x38));
                                            goto tail17;
                                        }
                                        tail16:;
                                        {
                                            Fn_71003FE758(l18, self);
                                        }
                                        tail17:;
                                        u64 v96 = At<u64>((void*)l18, 0x2E8);
                                        if (v96 != 0) {
                                            u64 nl18 = v96;
                                            u64 nl19 = m116;
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m132 = m116;
                                            break;
                                        }
                                    }
                                    m135 = m132;
                                }
                                m137 = m135;
                            }
                            if ((u64)((u64)l15 + 0x10) != t39) {
                                u64 nl15 = (u64)((u64)l15 + 0x10);
                                u64 nl16 = m137;
                                l15 = nl15;
                                l16 = nl16;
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
