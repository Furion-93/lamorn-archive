// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj233A90 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC4];
    u8 mUnkC8;  // 0xC8
};

u32 Fn_7100233A90(Obj233A90* self, u8* a1) __asm__("Fn_7100233A90");

// 0x7100233A90
u32 Fn_7100233A90(Obj233A90* self, u8* a1) {
    u32 v0 = self->mUnk00;
    f32 k0 = JUNK_S(0), k1 = JUNK_S(1), k2 = JUNK_S(2), k3 = JUNK_S(3);  // the original leaves a1[0x1C], a1[0x2C], a1[0xC], 0 in s0-s3
    u64 m34;
    u64 m57;
    u32 m61;
    if (v0 == 0) {
        m34 = 0x0;  // cold
        goto tail0;  // cold
    }
    {
        f32 v1 = At<f32>(a1, 0x8);
        f32 v2 = At<f32>(a1, 0xC);
        f32 v3 = At<f32>(a1, 0x1C);
        f32 v4 = At<f32>(a1, 0x2C);
        k0 = v3;
        k1 = v4;
        k2 = v2;
        k3 = 0.0f;
        f32 v5 = At<f32>(a1, 0x18);
        v4f t0 = vsetq_lane_f32(v5, vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 1);
        f32 v6 = At<f32>(a1, 0x28);
        v4f t1 = vsetq_lane_f32(v6, t0, 2);
        f32 v7 = At<f32>(a1, 0x0);
        v4f t2 = vsetq_lane_f32(v7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v8 = At<f32>(a1, 0x4);
        f32 v9 = At<f32>(a1, 0x14);
        v4f t3 = vsetq_lane_f32(v9, vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 1);
        v4f t4 = vzip1q_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        f32 v10 = At<f32>(a1, 0x24);
        v4f t5 = vsetq_lane_f32(v10, t3, 2);
        f32 v11 = At<f32>(a1, 0x10);
        v4f t6 = vsetq_lane_f32(v11, t2, 1);
        v4f t7 = vzip2q_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t8 = vzip1q_f32(t6, t0);
        f32 v12 = At<f32>(a1, 0x20);
        v4f t9 = vsetq_lane_f32(v12, t6, 2);
        u32 v13 = (u32)self->mUnkC8;
        v4f t10 = vzip1q_f32(t8, t4);
        v4f t11 = vzip2q_f32(t9, t1);
        v4f t12 = vzip2q_f32(t8, t4);
        f32 v14 = At<f32>(a1, 0x38);
        v4f t13 = vzip1q_f32(t11, t7);
        f32 v15 = At<f32>(a1, 0x30);
        f32 v16 = At<f32>(a1, 0x34);
        u64 m13;
        u64 m11;
        u64 l0 = (u64)v13;
        u64 l1 = 0x1;
        u64 l2 = (u64)((u64)self + 0x8);
        u64 l3 = 0x1;
        u64 l4 = 0x0;
        for (;;) {
            if ((((u32)l0 >> 0) & 1) == 0) {
                goto tail1;  // cold
            } else {
                f32 v17 = At<f32>((void*)l2, -0x4);
                f32 v18 = At<f32>((void*)l2, 0x0);
                if (!(v17 == 0.0f)) {
                    goto tail2;
                } else {
                    u32 m1;
                    f32 m0;
                    if (!(v18 == 0.0f)) {
                        goto tail2;
                    } else {
                        f32 v19 = At<f32>((void*)l2, 0x4);
                        if (v19 == 0.0f) {
                            goto tail1;  // cold
                        } else {
                            u32 t14 = __builtin_bit_cast(u32, v19);
                            m1 = t14;
                            m0 = v19;
                            goto tail3;
                        }
                    }
                    tail3:;
                    {
                        f64 v20 = At<f64>((void*)l2, -0x4);
                        f32 t15 = v3 * v18;
                        f32 t16 = __builtin_elementwise_fma(v2, vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 0), t15);
                        f64 t17 = __builtin_bit_cast(f64, (u64)m1);
                        v4f t18 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 0);
                        v4f t19 = vfmaq_laneq_f32(t18, t12, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
                        v4f t20 = vfmaq_laneq_f32(t19, t13, vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)), 0);
                        f32 t21 = __builtin_elementwise_fma(m0, v4, t16);
                        f32 v21 = At<f32>((void*)l2, 0x8);
                        v4f t22 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t20);
                        f32 t23 = t21 - v21;
                        u32 t24 = __builtin_bit_cast(u32, vgetq_lane_f32(t22, 2));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        f64 t26 = __builtin_bit_cast(f64, (u64)t24);
                        v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t22), 1));
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t25)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t38 = vmulxq_laneq_f32(t27, t37, 0);
                        f32 t39 = vgetq_lane_f32(t38, 1);
                        f32 t40 = __builtin_fabsf(t39);
                        f32 t41 = vgetq_lane_f32(t38, 2);
                        f32 t42 = __builtin_fabsf(vgetq_lane_f32(t38, 0));
                        f32 t43 = __builtin_fabsf(t41);
                        f32 t44 = v16 * t40;
                        f32 t45 = __builtin_elementwise_fma(v15, t42, t44);
                        f32 t46 = __builtin_elementwise_fma(v14, t43, t45);
                        f32 t47 = t23 - t46;
                        f32 t48 = t46 + t23;
                        u32 t49 = (u32)((t48 <= 0.0f) ? 1 : 0);
                        u32 t50 = (u32)((u32)l3 & t49);
                        if (t47 < 0.0f) {
                            goto tail6;
                        } else {
                            if (!(t48 <= 0.0f)) {
                                m13 = l3;
                                m11 = l1;
                                break;
                            } else {
                                goto tail6;
                            }
                        }
                        tail6:;
                        {
                            u32 t51 = (u32)((u32)l0 >> 1);
                            u32 t52 = (u32)(((u64)((u64)l4 + 0x1) < (u64)v0) ? 1 : 0);
                            if ((u64)v0 != (u64)((u64)l4 + 0x1)) {
                                u64 nl0 = (u64)t51;
                                u64 nl1 = (u64)t52;
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                u64 nl3 = (u64)t50;
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m13 = (u64)t50;
                                m11 = (u64)t52;
                                break;
                            }
                        }
                    }
                }
                tail2:;
                {
                    u32 v22 = At<u32>((void*)l2, 0x4);
                    f32 t53 = __builtin_bit_cast(f32, v22);
                    f64 v23 = At<f64>((void*)l2, -0x4);
                    f32 t54 = v3 * v18;
                    f32 t55 = __builtin_elementwise_fma(v2, vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 0), t54);
                    f64 t56 = __builtin_bit_cast(f64, (u64)v22);
                    v4f t57 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 0);
                    v4f t58 = vfmaq_laneq_f32(t57, t12, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 1);
                    v4f t59 = vfmaq_laneq_f32(t58, t13, vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0)), 0);
                    f32 t60 = __builtin_elementwise_fma(t53, v4, t55);
                    f32 v24 = At<f32>((void*)l2, 0x8);
                    v4f t61 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t59);
                    f32 t62 = t60 - v24;
                    u32 t63 = __builtin_bit_cast(u32, vgetq_lane_f32(t61, 2));
                    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                    f64 t65 = __builtin_bit_cast(f64, (u64)t63);
                    v4f t66 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t61), 1));
                    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vget_low_f32(vaddq_f32(t67, t64)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vpadd_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vrsqrte_f32(vget_low_f32(t69)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vmulxq_laneq_f32(t66, t76, 0);
                    f32 t78 = vgetq_lane_f32(t77, 1);
                    f32 t79 = __builtin_fabsf(t78);
                    f32 t80 = vgetq_lane_f32(t77, 2);
                    f32 t81 = __builtin_fabsf(vgetq_lane_f32(t77, 0));
                    f32 t82 = __builtin_fabsf(t80);
                    f32 t83 = v16 * t79;
                    f32 t84 = __builtin_elementwise_fma(v15, t81, t83);
                    f32 t85 = __builtin_elementwise_fma(v14, t82, t84);
                    f32 t86 = t62 - t85;
                    f32 t87 = t85 + t62;
                    u32 t88 = (u32)((t87 <= 0.0f) ? 1 : 0);
                    u32 t89 = (u32)((u32)l3 & t88);
                    if (t86 < 0.0f) {
                        goto tail9;
                    } else {
                        if (!(t87 <= 0.0f)) {
                            m13 = l3;
                            m11 = l1;
                            break;
                        } else {
                            goto tail9;
                        }
                    }
                    tail9:;
                    {
                        u32 t90 = (u32)((u32)l0 >> 1);
                        u32 t91 = (u32)(((u64)((u64)l4 + 0x1) < (u64)v0) ? 1 : 0);
                        if ((u64)v0 != (u64)((u64)l4 + 0x1)) {
                            u64 nl0 = (u64)t90;
                            u64 nl1 = (u64)t91;
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            u64 nl3 = (u64)t89;
                            u64 nl4 = (u64)((u64)l4 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m13 = (u64)t89;
                            m11 = (u64)t91;
                            break;
                        }
                    }
                }
            }
            tail1:;
            {
                u32 t92 = (u32)((u32)l0 >> 1);
                u32 t93 = (u32)(((u64)((u64)l4 + 0x1) < (u64)v0) ? 1 : 0);
                if ((u64)v0 != (u64)((u64)l4 + 0x1)) {
                    u64 nl0 = (u64)t92;
                    u64 nl1 = (u64)t93;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    u64 nl3 = (u64)(u32)l3;
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m13 = (u64)(u32)l3;
                    m11 = (u64)t93;
                    break;
                }
            }
        }
        if (!((((u32)m13 >> 0) & 1) == 0)) {
            m34 = m11;
            goto tail0;
        }
        m57 = m11;
        m61 = 0x2;
        goto tail12;
    }
    tail0:;
    {
        m57 = m34;
        m61 = 0x1;
    }
    tail12:;
    u32 t94 = (u32)(((u32)((u32)m57 & 0x1u) != 0) ? 0x0u : m61);
    register f32 r0 __asm__("s0") = k0;
    register f32 r1 __asm__("s1") = k1;
    register f32 r2 __asm__("s2") = k2;
    register f32 r3 __asm__("s3") = k3;
    __asm__ volatile("" :: "w"(r0), "w"(r1), "w"(r2), "w"(r3));
    return t94;
}
