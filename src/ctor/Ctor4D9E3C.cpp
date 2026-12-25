// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF34 __asm__("g_71013BEF34");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct Obj4D9E3C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

Floats4f Init4D9E3C(Obj4D9E3C* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71004D9E3C
Floats4f Init4D9E3C(Obj4D9E3C* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk20;
    f32 m54;
    f32 m55;
    f32 m56;
    f32 m57;
    if (v0 == 0) {
        m54 = f0;
        m55 = f1;
        m56 = f2;
        m57 = f3;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x0);
        f32 m22;
        f32 m21;
        f32 m20;
        f32 m19;
        if ((s32)v1 < (s32)0x3u) {
            m22 = 0.0f;
            m21 = 0.0f;
            m20 = 0.0f;
            m19 = 0.0f;
        } else {
            u64 v2 = At<u64>((void*)v0, 0x200);
            v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u32 t1 = (u32)(v1 - 0x2u);
            f32 v3 = At<f32>((void*)v2, 0x0);
            f32 v4 = At<f32>((void*)v2, 0x4);
            f32 v5 = At<f32>((void*)v2, 0x8);
            f32 v6 = At<f32>((void*)v2, 0x30);
            f32 v7 = At<f32>((void*)v2, 0x28);
            f32 v8 = At<f32>((void*)v2, 0x2C);
            f64 v9 = G_71013BF2E0;
            f32 v10 = G_71013BEF34;
            f32 m17;
            f32 m7;
            f32 m3;
            f32 m2;
            f32 l0 = 0.0f;
            f32 l1 = 0.0f;
            f32 l2 = v7;
            f32 l3 = v8;
            f32 l4 = v6;
            f32 l5 = 0.0f;
            f32 l6 = 0.0f;
            u64 l7 = (u64)t1;
            u64 l8 = (u64)(u64)(u8*)v2 + 0x58;
            for (;;) {
                f32 t2 = l2 - v3;
                f32 t3 = l3 - v4;
                f32 t4 = l4 - v5;
                f32 v11 = At<f32>((void*)l8, -0x8);
                f32 v12 = At<f32>((void*)l8, -0x4);
                f32 v13 = At<f32>((void*)l8, 0x0);
                f32 t5 = v12 - v4;
                f32 t6 = v11 - v3;
                f32 t7 = v13 - v5;
                f32 t8 = -(t5 * t4);
                f32 t9 = __builtin_elementwise_fma(t3, t7, t8);
                f32 t10 = -(t7 * t2);
                f32 t11 = __builtin_elementwise_fma(t4, t6, t10);
                f32 t12 = -(t6 * t3);
                f32 t13 = __builtin_elementwise_fma(t2, t5, t12);
                f32 t14 = t9 * t9;
                f32 t15 = __builtin_elementwise_fma(t11, t11, t14);
                f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
                f32 m0;
                if (!(t16 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t0, 0);
                    v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    f32 t26 = t16 * vgetq_lane_f32(t25, 0);
                    m0 = t26;
                }
                f32 t27 = t2 + t6;
                f32 t28 = t3 + t5;
                f32 t29 = t4 + t7;
                f32 t30 = l6 + m0;
                u64 t31 = (u64)(l7 - 0x1ull);
                f32 t32 = t27 * v10;
                f32 t33 = t28 * v10;
                f32 t34 = t29 * v10;
                f32 t35 = v3 + t32;
                f32 t36 = v4 + t33;
                f32 t37 = v5 + t34;
                f32 t38 = t35 * m0;
                f32 t39 = t36 * m0;
                f32 t40 = t37 * m0;
                f32 t41 = l5 + t38;
                f32 t42 = l1 + t39;
                f32 t43 = l0 + t40;
                if (l7 != 0x1ull) {
                    f32 nl0 = t43;
                    f32 nl1 = t42;
                    f32 nl2 = v11;
                    f32 nl3 = v12;
                    f32 nl4 = v13;
                    f32 nl5 = t41;
                    f32 nl6 = t30;
                    u64 nl7 = t31;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m17 = t30;
                    m7 = t41;
                    m3 = t42;
                    m2 = t43;
                    break;
                }
            }
            m22 = m17;
            m21 = m7;
            m20 = m3;
            m19 = m2;
        }
        f32 t44 = __builtin_fabsf(m22);
        f32 v14 = G_71013BEEAC;
        f32 m28;
        f32 m27;
        f32 m29;
        f32 m30;
        if (t44 < v14) {
            m28 = m20;
            m27 = m19;
            m29 = m21;
            m30 = m22;
        } else {
            f32 t45 = 1.0f / m22;
            f32 t46 = m21 * t45;
            f32 t47 = m20 * t45;
            f32 t48 = m19 * t45;
            m28 = t47;
            m27 = t48;
            m29 = t46;
            m30 = t45;
        }
        f32 m47;
        f32 m48;
        if ((s32)v1 < (s32)0x1u) {
            m47 = m28;
            m48 = m30;
        } else {
            u64 v15 = At<u64>((void*)v0, 0x200);
            f32 v16 = self->mUnk4C;
            f32 v17 = self->mUnk50;
            f32 v18 = self->mUnk54;
            f32 m37;
            f32 m36;
            f32 l9 = 0.0f;
            f32 l10 = 0.0f;
            u64 l11 = (u64)v1;
            u64 l12 = (u64)(u64)(u8*)v15 + 0x8;
            for (;;) {
                f32 v19 = At<f32>((void*)l12, -0x8);
                f32 v20 = At<f32>((void*)l12, -0x4);
                f32 t49 = v20 - m28;
                f32 v21 = At<f32>((void*)l12, 0x0);
                f32 t50 = v21 - m27;
                f32 t51 = v19 - m29;
                f32 t52 = v17 * t49;
                f32 t53 = __builtin_elementwise_fma(t51, v16, t52);
                f32 t54 = __builtin_elementwise_fma(t50, v18, t53);
                f32 t55 = t54 - l10;
                f32 t56 = t54 - l9;
                f32 t57 = (t55 >= 0.0f) ? l10 : t54;
                f32 t58 = (t56 >= 0.0f) ? t54 : l9;
                u64 t59 = (u64)(l11 - 0x1ull);
                if (l11 != 0x1ull) {
                    f32 nl9 = t58;
                    f32 nl10 = t57;
                    u64 nl11 = t59;
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x28;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m37 = t57;
                    m36 = t58;
                    break;
                }
            }
            f32 t60 = __builtin_fabsf(v17);
            f32 m41;
            if (!(m37 < 0.0f)) {
                m41 = m28;
            } else {
                f32 m39;
                if (t60 < v14) {
                    m39 = m28;
                } else {
                    f32 t61 = m37 / v17;
                    f32 t62 = m28 + t61;
                    m39 = t62;
                }
                m41 = m39;
            }
            f32 m45;
            f32 m46;
            if (!(m36 > 0.0f)) {
                m45 = m41;
                m46 = v17;
            } else {
                f32 m43;
                f32 m44;
                if (t60 < v14) {
                    m43 = m41;
                    m44 = v17;
                } else {
                    f32 t63 = m36 / v17;
                    f32 t64 = t63 + m41;
                    m43 = t64;
                    m44 = t63;
                }
                m45 = m43;
                m46 = m44;
            }
            m47 = m45;
            m48 = m46;
        }
        self->mUnk60 = m29;
        self->mUnk64 = m47;
        self->mUnk68 = m27;
        m54 = m27;
        m55 = m47;
        m56 = m29;
        m57 = m48;
    }
    return {m54, m55, m56, m57};
}
