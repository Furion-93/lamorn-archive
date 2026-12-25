// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats2f Fn_710019C3D0(u64, void*) __asm__("Fn_710019C3D0");
u64 Fn_71001ED3FC(void*, void*, f32) __asm__("Fn_71001ED3FC");

struct ObjBCD9B4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x220];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x8C];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0xC];
    f32 mUnk2FC;  // 0x2FC
    f32 mUnk300;  // 0x300
    f32 mUnk304;  // 0x304
    u8 mPad308[0x2C];
    f32 mUnk334;  // 0x334
    f32 mUnk338;  // 0x338
    f32 mUnk33C;  // 0x33C
};

struct RetBCD9B4 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

RetBCD9B4 InitBCD9B4(ObjBCD9B4* self, u8* a1, f32 f0);

// 0x7100BCD9B4
RetBCD9B4 InitBCD9B4(ObjBCD9B4* self, u8* a1, f32 f0) {
    RetBCD9B4 ret;
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 m50;
    f32 m46;
    f32 m47;
    u64 m44;
    u64 m48;
    if (t0 != 0xD8u) {
        m44 = (u64)(u64)self;
        goto tail0;
    }
    {
        if (!(f0 > 0.0f)) {
            m44 = (u64)(u64)self;
            goto tail0;
        }
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x109);
        if (v2 == 0) {
            m44 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = self->mUnk258;
        if ((u32)(v3 + 0x1u) == 0) {
            m44 = (u64)(u64)self;
            goto tail0;
        }
        u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v4 = At<u64>((void*)t3, 0x0);
        if (v4 == 0) {
            m44 = (u64)(u64)self;
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != v3) {
            m44 = (u64)(u64)self;
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t4 = (u32)(v6 & 0x6u);
        if (t4 != 0x2u) {
            m44 = (u64)(u64)self;
            goto tail0;
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 r0 = ((u64 (*)(u64))v8)(v4);
        if ((u32)r0 != 0x21C57D2Bu) {
            m44 = r0;
            goto tail0;
        }
        u32 v9 = At<u32>(a1, 0x6F0924);
        f32 m31;
        f32 m32;
        u64 m37;
        if (!(v9 == 0)) {
            goto tail5;
        }
        {
            u32 v10 = At<u32>((void*)v4, 0x1C0);
            u64 m0;
            f32 m11;
            f32 m12;
            u64 m17;
            if (v10 != 0) {
                goto tail5;
            } else {
                u64 v11 = At<u64>(a1, 0x6F02B8);
                if (v11 != 0) {
                    m0 = v11;
                    goto tail6;
                } else {
                    m44 = v11;
                    goto tail0;
                }
            }
            tail6:;
            {
                u32 v12 = At<u32>((void*)v4, 0x140);
                if ((u32)(v12 + 0x1u) == 0) {
                    m44 = m0;
                    goto tail0;
                }
                u64 t5 = (u64)((u64)v12 & 0x7FFull);
                u64 t6 = (u64)&((u64*)(m0))[t5];
                u64 v13 = At<u64>((void*)t6, 0x10);
                if (v13 == 0) {
                    m44 = m0;
                    goto tail0;
                }
                u32 v14 = At<u32>((void*)v13, 0x0);
                if (v14 != v12) {
                    m44 = m0;
                    goto tail0;
                }
                f64 v15 = At<f64>((void*)v13, 0x58);
                f64 v16 = At<f64>((void*)v13, 0x128);
                f64 v17 = At<f64>((void*)v13, 0x30);
                u32 v18 = At<u32>((void*)v13, 0xF00);
                u64 v19 = self->mUnk30;
                f32 m2;
                u64 m5;
                if ((u32)(v18 + 0x1u) != 0) {
                    Floats2f r1 = Fn_710019C3D0(m0, (u8*)v13 + 0xDD8);  // cold
                    u64 xj1_0 = JUNK_X(0);  // cold
                    m2 = r1.f1;  // cold
                    m5 = xj1_0;  // cold
                } else {
                    m2 = 0.0f;
                    m5 = m0;
                }
                f32 v20 = self->mUnk2FC;
                f32 v21 = self->mUnk334;
                f32 t7 = v20 * v21;
                f32 v22 = self->mUnk304;
                f32 v23 = self->mUnk33C;
                f32 t8 = v22 * v23;
                f32 t9 = t7 * t7;
                f32 t10 = __builtin_elementwise_fma(t8, t8, t9);
                f32 m7;
                if (!(t10 > 0.0f)) {
                    m7 = 0.0f;
                } else {
                    v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v24 = G_71013BF2E0;
                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t11, 0);
                    v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    f32 t21 = t10 * vgetq_lane_f32(t20, 0);
                    m7 = t21;
                }
                f32 t22 = m7 / f0;
                f32 v25 = At<f32>((void*)v19, 0xC4);
                if (!(t22 >= v25)) {
                    m44 = m5;
                    goto tail0;
                }
                f32 v26 = self->mUnk300;
                f32 v27 = self->mUnk338;
                f32 t23 = v26 * v27;
                f32 v28 = G_71013BEEAC;
                f32 t24 = __builtin_fabsf(t23);
                if (!(t24 < v28)) {
                    m44 = m5;
                    goto tail0;
                }
                f64 t25 = v15 - v16;
                f64 t26 = v17 - v16;
                f32 t27 = (f32)t25;
                f32 t28 = (f32)t26;
                f32 t29 = t28 - t27;
                f32 v29 = At<f32>((void*)v19, 0xC0);
                f32 t30 = t29 - m2;
                f32 t31 = t22 * v29;
                f32 t32 = __builtin_fabsf(t30);
                f32 t33 = t32 / f0;
                if (!(t33 > t31)) {
                    m44 = m5;
                    goto tail0;
                }
                u64 v30 = self->mUnk2E8;
                f32 t34 = -(t30);
                u64 v31 = At<u64>((void*)v30, 0x0);
                u32 v32 = (u32)At<u8>((void*)v31, 0x56D);
                u64 m9;
                if (v32 == 0) {
                    f32 t35 = t8 / f0;
                    u64 r2 = Fn_71001ED3FC((u8*)v31 + 0x4D0, a1, t35);
                    m9 = r2;
                } else {
                    u32 v33 = At<u32>((void*)v31, 0x4E0);
                    m9 = (u64)v33;
                }
                At<u32>(&ret, 0x0) = 0x0;
                u64 t36 = (u64)(((s32)(u32)m9 < (s32)0x2u) ? 0xD0ull : 0xC8ull);
                At<f32>(&ret, 0x4) = t34;
                u64 t37 = (u64)((u8*)v19) + t36;
                f32 v34 = At<f32>((void*)t37, 0x0);
                u64 t38 = (u64)(((s32)(u32)m9 < (s32)0x2u) ? 0xD4ull : 0xCCull);
                ret.mUnk08 = 0x0;
                u64 t39 = (u64)((u8*)v19) + t38;
                f32 v35 = At<f32>((void*)t39, 0x0);
                m11 = v34;
                m12 = v35;
                m17 = m9;
            }
            m31 = m11;
            m32 = m12;
            m37 = m17;
            goto tail8;
        }
        tail5:;
        {
            u64 v36 = At<u64>(a1, 0x6F02B8);
            if (v36 == 0) {
                m44 = v36;
                goto tail0;
            }
            u32 v37 = At<u32>((void*)v4, 0x140);
            if ((u32)(v37 + 0x1u) == 0) {
                m44 = v36;
                goto tail0;
            }
            u64 t40 = (u64)((u64)v37 & 0x7FFull);
            u64 t41 = (u64)&((u64*)(v36))[t40];
            u64 v38 = At<u64>((void*)t41, 0x10);
            if (v38 == 0) {
                m44 = v36;
                goto tail0;
            }
            u32 v39 = At<u32>((void*)v38, 0x0);
            if (v39 != v37) {
                m44 = v36;
                goto tail0;
            }
            u32 v40 = At<u32>((void*)v38, 0x14C);
            if (v40 != 0x1u) {
                m44 = v36;
                goto tail0;
            }
            u32 v41 = At<u32>((void*)v4, 0x140);
            if ((u32)(v41 + 0x1u) == 0) {
                m44 = v36;
                goto tail0;
            }
            u64 t42 = (u64)((u64)v41 & 0x7FFull);
            u64 t43 = (u64)&((u64*)(v36))[t42];
            u64 v42 = At<u64>((void*)t43, 0x10);
            if (v42 == 0) {
                m44 = v36;
                goto tail0;
            }
            u32 v43 = At<u32>((void*)v42, 0x0);
            if (v43 != v41) {
                m44 = v36;
                goto tail0;
            }
            f64 v44 = At<f64>((void*)v42, 0x58);
            f64 v45 = At<f64>((void*)v42, 0x128);
            f64 v46 = At<f64>((void*)v42, 0x30);
            u32 v47 = At<u32>((void*)v42, 0xF00);
            u64 v48 = self->mUnk30;
            f32 m22;
            u64 m25;
            if ((u32)(v47 + 0x1u) != 0) {
                Floats2f r3 = Fn_710019C3D0(v36, (u8*)v42 + 0xDD8);  // cold
                u64 xj3_0 = JUNK_X(0);  // cold
                m22 = r3.f1;  // cold
                m25 = xj3_0;  // cold
            } else {
                m22 = 0.0f;
                m25 = v36;
            }
            f32 v49 = self->mUnk2FC;
            f32 v50 = self->mUnk334;
            f32 t44 = v49 * v50;
            f32 v51 = self->mUnk304;
            f32 v52 = self->mUnk33C;
            f32 t45 = v51 * v52;
            f32 t46 = t44 * t44;
            f32 t47 = __builtin_elementwise_fma(t45, t45, t46);
            f32 m27;
            if (!(t47 > 0.0f)) {
                m27 = 0.0f;
            } else {
                v4f t48 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v53 = G_71013BF2E0;
                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t48, 0);
                v4f t50 = vcombine_f32(vget_low_f32(vmaxq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                f32 t58 = t47 * vgetq_lane_f32(t57, 0);
                m27 = t58;
            }
            f32 t59 = m27 / f0;
            f32 v54 = At<f32>((void*)v48, 0xC4);
            if (!(t59 >= v54)) {
                m44 = m25;
                goto tail0;
            }
            f32 v55 = self->mUnk300;
            f32 v56 = self->mUnk338;
            f32 t60 = v55 * v56;
            f32 v57 = G_71013BEEAC;
            f32 t61 = __builtin_fabsf(t60);
            if (!(t61 < v57)) {
                m44 = m25;
                goto tail0;
            }
            f64 t62 = v44 - v45;
            f64 t63 = v46 - v45;
            f32 t64 = (f32)t62;
            f32 t65 = (f32)t63;
            f32 t66 = t65 - t64;
            f32 v58 = At<f32>((void*)v48, 0xC0);
            f32 t67 = t66 - m22;
            f32 t68 = t59 * v58;
            f32 t69 = __builtin_fabsf(t67);
            f32 t70 = t69 / f0;
            if (!(t70 > t68)) {
                m44 = m25;
                goto tail0;
            }
            u64 v59 = self->mUnk2E8;
            f32 t71 = -(t67);
            u64 v60 = At<u64>((void*)v59, 0x0);
            u32 v61 = (u32)At<u8>((void*)v60, 0x56D);
            u64 m29;
            if (v61 == 0) {
                f32 t72 = t45 / f0;
                u64 r4 = Fn_71001ED3FC((u8*)v60 + 0x4D0, a1, t72);
                m29 = r4;
            } else {
                u32 v62 = At<u32>((void*)v60, 0x4E0);
                m29 = (u64)v62;
            }
            At<u32>(&ret, 0x0) = 0x0;
            u64 t73 = (u64)(((s32)(u32)m29 < (s32)0x2u) ? 0xD0ull : 0xC8ull);
            At<f32>(&ret, 0x4) = t71;
            u64 t74 = (u64)((u8*)v48) + t73;
            f32 v63 = At<f32>((void*)t74, 0x0);
            u64 t75 = (u64)(((s32)(u32)m29 < (s32)0x2u) ? 0xD4ull : 0xCCull);
            ret.mUnk08 = 0x0;
            u64 t76 = (u64)((u8*)v48) + t75;
            f32 v64 = At<f32>((void*)t76, 0x0);
            m31 = v63;
            m32 = v64;
            m37 = m29;
        }
        tail8:;
        m50 = 0x2;
        m46 = m31;
        m47 = m32;
        m48 = m37;
        goto tail9;
    }
    tail0:;
    {
        ret.mUnk08 = 0x0;
        At<u64>(&ret, 0x0) = 0x0;
        m50 = 0xFFFFFFFF;
        m46 = 0.0f;
        m47 = 0.0f;
        m48 = m44;
    }
    tail9:;
    ret.mUnk0C = m50;
    ret.mUnk10 = m46;
    ret.mUnk14 = m47;
    return ret;
}
