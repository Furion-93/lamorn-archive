// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003C0878(u64, f32) __asm__("Fn_71003C0878");
f64 Fn_acos(f64) __asm__("acos");
f64 Fn_sin(f64) __asm__("sin");

struct ObjBA8874 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 InitBA8874(ObjBA8874* self, u64 a1, f32 f0);

// 0x7100BA8874
u32 InitBA8874(ObjBA8874* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    if (!(f0 == 1.0f)) {
        f32 m3;
        if ((((u32)a1 >> 0) & 1) == 0) {
            m3 = f0;
        } else {
            f32 t0 = f0 * f0;
            f32 t1 = t0 - f0;
            f32 t2 = __builtin_elementwise_fma(t1, 2.0f, 1.0f);
            f32 t3 = t0 / t2;
            f32 t4 = 0.0f - t3;
            f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
            f32 t6 = t5 + -1.0f;
            f32 t7 = (t6 >= 0.0f) ? 1.0f : t5;
            m3 = t7;
        }
        u64 v0 = self->mUnk48;
        u32 v1 = At<u32>((void*)v0, 0x1C);
        if (!((s32)v1 < (s32)0x1u)) {
            f32 t8 = 1.0f - m3;
            f64 t9 = (f64)m3;
            f64 t10 = (f64)t8;
            f32 l0 = 1.0f;
            f64 l1 = 1.0;
            f64 l2 = -1.0;
            u64 l3 = (u64)(u64)self;
            u64 l4 = 0x0;
            u64 l5 = 0x0;
            u64 l6 = v0;
            for (;;) {
                u64 v2 = self->mUnk50;
                u64 t11 = (u64)(v2 + l4);
                u32 v3 = (u32)At<u8>((void*)t11, 0x60);
                u64 m35;
                f64 m27;
                u64 m32;
                if (v3 != 0) {
                    u64 v4 = At<u64>((void*)t11, 0x0);
                    u32 v5 = At<u32>((void*)v4, 0x14);
                    u64 m7;
                    if ((u32)(v5 + 0x1u) == 0) {
                        goto tail0;
                    }
                    {
                        u64 v6 = self->mUnk40;
                        u32 v7 = (u32)At<u16>((void*)v6, 0x16);
                        u64 t12 = (u64)(v6 + (u64)v7);
                        u64 t13 = (u64)(((u64)v5 >> 21) & 0x7);
                        u64 t14 = (u64)&((u64*)(t12))[t13];
                        u32 t15 = (u32)(v5 & 0x1F0000u);
                        u64 v8 = At<u64>((void*)t14, 0x30);
                        if ((t15 == (0x30u << 12)) ? v8 == 0x0ull : 1) {
                            goto tail0;
                        }
                        u64 t16 = (u64)((u64)v5 & 0x3Full);
                        u32 t17 = (u32)((v5 >> 6) & 0x3FF);
                        u64 t18 = (u64)&((u64*)(v8))[t16];
                        u64 v9 = At<u64>((void*)t18, 0x0);
                        u64 t19 = (u64)&((u64*)(v9))[(u64)(u32)t17];
                        u64 t20 = (u64)(t19 + 0x4ull);
                        m7 = t20;
                        goto tail1;
                    }
                    tail0:;
                    {
                        m7 = 0x0;
                    }
                    tail1:;
                    f32 v10 = At<f32>((void*)m7, 0x0);
                    f32 v11 = At<f32>((void*)m7, 0x4);
                    f32 v12 = At<f32>((void*)t11, 0x38);
                    f32 v13 = At<f32>((void*)t11, 0x3C);
                    f32 t21 = v11 * v13;
                    f32 v14 = At<f32>((void*)m7, 0x8);
                    f32 v15 = At<f32>((void*)m7, 0xC);
                    f32 t22 = __builtin_elementwise_fma(v10, v12, t21);
                    f32 v16 = At<f32>((void*)t11, 0x40);
                    f32 v17 = At<f32>((void*)t11, 0x44);
                    [[gnu::nodebug]] f32 t23 = __builtin_elementwise_fma(v14, v16, t22);
                    f32 t24 = __builtin_elementwise_fma(v15, v17, t23);
                    f32 t25 = __builtin_fabsf(t24);
                    f32 m11;
                    f32 m10;
                    f64 m12;
                    if (t25 < 0.9921875f) {
                        f64 t26 = (f64)t25;
                        f64 t27 = l2 - t26;
                        f64 t28 = (t27 >= 0.0) ? l2 : t26;
                        f64 t29 = t28 + l2;
                        f64 t30 = (t29 >= 0.0) ? l1 : t28;
                        f64 r0 = Fn_acos(t30);
                        f64 r1 = Fn_sin(r0);
                        At<f64>(frame, 0x58) = r1;
                        f64 t31 = r0 * t9;
                        f64 r2 = Fn_sin(t31);
                        f32 t32 = (f32)r2;
                        f64 t33 = r0 * t10;
                        f64 r3 = Fn_sin(t33);
                        f64 v18 = At<f64>(frame, 0x58);
                        f32 t34 = (f32)r3;
                        f64 t35 = (f64)t32;
                        f64 t36 = 1.0 / v18;
                        f64 t37 = (f64)t34;
                        f64 t38 = t36 * t37;
                        f64 t39 = t36 * t35;
                        f32 t40 = (f32)t38;
                        f32 t41 = (f32)t39;
                        m11 = t41;
                        m10 = t40;
                        m12 = 1.0;
                    } else {
                        m11 = m3;
                        m10 = t8;
                        m12 = l1;
                    }
                    f32 t42 = -(m11);
                    u64 v19 = At<u64>((void*)m7, 0x0);
                    u64 v20 = At<u64>((void*)m7, 0x8);
                    u64 t43 = (u64)(t11 + 0x44ull);
                    At<u8>((void*)t11, 0x60) = 0x1;
                    f32 t44 = (t24 >= 0.0f) ? m11 : t42;
                    u64 v21 = At<u64>((void*)t11, 0x38);
                    u64 v22 = At<u64>((void*)t11, 0x40);
                    v4f t45 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vsetq_lane_f32(m10, vdupq_n_f32(0), 0), 0);
                    v4f t46 = vfmaq_laneq_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0);
                    v4f t47 = vmulq_f32(t46, t46);
                    v4f t48 = vextq_f32(t47, t47, 2);
                    v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t47)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vmulxq_laneq_f32(t46, t57, 0);
                    v4f t59 = vextq_f32(t58, t58, 1);
                    At<f32>((void*)t11, 0x38) = vgetq_lane_f32(t58, 0);
                    At<f32>((void*)t43, 0x0) = vgetq_lane_f32(t58, 3);
                    At<f64>((void*)t11, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0);
                    u64 r4 = Fn_71003C0878(t11, vgetq_lane_f32(t58, 0));
                    u64 v23 = self->mUnk48;
                    m35 = v23;
                    m27 = m12;
                    m32 = r4;
                } else {
                    m35 = l6;
                    m27 = l1;
                    m32 = l3;
                }
                u64 v24 = (u64)(s32)At<u32>((void*)m35, 0x1C);
                if ((s64)(u64)((u64)l5 + 0x1) < (s64)v24) {
                    f64 nl1 = m27;
                    u64 nl3 = m32;
                    u64 nl4 = (u64)((u64)l4 + 0x68);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    u64 nl6 = m35;
                    l1 = nl1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return 0x1;
}
