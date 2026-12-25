// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj510084 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xB70];
    f32 mUnkB8C;  // 0xB8C
};

Floats2f Fn_7100510084(Obj510084* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100510084");

// 0x7100510084
Floats2f Fn_7100510084(Obj510084* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk18;
    f32 m48;
    v4f m49;
    f32 m50;
    if ((s32)v0 < (s32)0x2u) {
        m48 = 0.0f;  // cold
        m49 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);  // cold
        m50 = f3;  // cold
    } else {
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v1 = At<f64>(G_71013BF2E0, 0);
        u32 t1 = (u32)(v0 - 0x1u);
        f32 m40;
        f32 l0 = 0.0f;
        u64 l1 = 0x0;
        for (;;) {
            u64 t2 = (u64)((u64)((u64)self + 0x20) + (u64)((u64)l1 + 0x1) * 0x58ull);
            u32 v2 = At<u32>((void*)t2, 0x8);
            v4f m14;
            f32 m16;
            f32 m15;
            if ((u32)(v2 + 0x1u) == 0) {
                u64 t3 = (u64)((u64)((u64)self + 0x20) + (u64)((u64)l1 + 0x1) * 0x58ull);
                f32 v3 = At<f32>((void*)t3, 0xC);
                f32 v4 = At<f32>((void*)t3, 0x10);
                f32 v5 = At<f32>((void*)t3, 0x14);
                m14 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
                m16 = v4;
                m15 = v5;
            } else {
                u64 t4 = (u64)((u64)((u64)l1 + 0x1) * 0x58ull);
                u64 t5 = (u64)((u8*)self + 0x20) + t4;
                u64 v6 = At<u64>((void*)t5, 0x0);
                u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x0);
                v4f m8;
                f32 m10;
                f32 m9;
                if ((u32)v7 == 0) {
                    u64 t6 = (u64)((u64)((u64)self + 0x20) + (u64)((u64)l1 + 0x1) * 0x58ull);
                    f32 v8 = At<f32>((void*)t6, 0xC);
                    f32 v9 = At<f32>((void*)t6, 0x10);
                    f32 v10 = At<f32>((void*)t6, 0x14);
                    m8 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);
                    m10 = v9;
                    m9 = v10;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0x8);
                    u64 t7 = (u64)(v7 << 3);
                    v4f m0;
                    f32 m2;
                    f32 m1;
                    u64 l2 = v11;
                    u64 l3 = t7;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l2, 0x0);
                        u64 t8 = (u64)(v12 + 0x235F0ull);
                        u32 v13 = At<u32>((void*)t8, 0x34);
                        if (v13 == v2) {
                            u64 v14 = At<u64>((void*)t8, 0x0);
                            u64 v15 = At<u64>((void*)t8, 0x8);
                            u64 v16 = At<u64>((void*)t8, 0x10);
                            u64 v17 = At<u64>((void*)t8, 0x18);
                            u64 t9 = (u64)((u64)((u64)self + 0x20) + (u64)((u64)l1 + 0x1) * 0x58ull);
                            u64 v18 = At<u64>((void*)t8, 0x20);
                            u64 v19 = At<u64>((void*)t8, 0x28);
                            v4f t10 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
                            v4f t11 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
                            v4f t12 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t13 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t14 = vzip1q_f32(t10, t12);
                            v4f t15 = vzip2q_f32(t10, t12);
                            v4f t16 = vzip1q_f32(t11, t13);
                            v4f t17 = vzip2q_f32(t11, t13);
                            f64 v20 = At<f64>((void*)t9, 0xC);
                            u32 v21 = At<u32>((void*)t9, 0x14);
                            v4f t18 = vmulq_laneq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 0);
                            v4f t19 = vfmaq_laneq_f32(t18, t15, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
                            f64 t20 = __builtin_bit_cast(f64, (u64)v21);
                            v4f t21 = vfmaq_laneq_f32(t19, t16, vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), 0);
                            v4f t22 = vaddq_f32(t17, t21);
                            f32 t23 = vgetq_lane_f32(t22, 2);
                            f32 t24 = vgetq_lane_f32(t22, 1);
                            m0 = t22;
                            m2 = t24;
                            m1 = t23;
                            break;
                        } else {
                            u64 t25 = (u64)(l3 - 0x8ull);
                            if (l3 != 0x8ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                u64 nl3 = t25;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                u64 t26 = (u64)((u64)((u64)self + 0x20) + (u64)((u64)l1 + 0x1) * 0x58ull);
                                f32 v22 = At<f32>((void*)t26, 0xC);
                                f32 v23 = At<f32>((void*)t26, 0x10);
                                f32 v24 = At<f32>((void*)t26, 0x14);
                                m0 = vsetq_lane_f32(v22, vdupq_n_f32(0), 0);
                                m2 = v23;
                                m1 = v24;
                                break;
                            }
                        }
                    }
                    m8 = m0;
                    m10 = m2;
                    m9 = m1;
                }
                m14 = m8;
                m16 = m10;
                m15 = m9;
            }
            u64 t27 = (u64)((u64)((u64)self + 0x20) + l1 * 0x58ull);
            u32 v25 = At<u32>((void*)t27, 0x8);
            v4f m34;
            f32 m33;
            f32 m32;
            if ((u32)(v25 + 0x1u) == 0) {
                u64 t28 = (u64)((u64)((u64)self + 0x20) + l1 * 0x58ull);
                f32 v26 = At<f32>((void*)t28, 0xC);
                f32 v27 = At<f32>((void*)t28, 0x10);
                f32 v28 = At<f32>((void*)t28, 0x14);
                m34 = vsetq_lane_f32(v26, vdupq_n_f32(0), 0);
                m33 = v27;
                m32 = v28;
            } else {
                u64 t29 = (u64)(l1 * 0x58ull);
                u64 t30 = (u64)((u8*)self + 0x20) + t29;
                u64 v29 = At<u64>((void*)t30, 0x0);
                u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x0);
                v4f m28;
                f32 m27;
                f32 m26;
                if ((u32)v30 == 0) {
                    u64 t31 = (u64)((u64)((u64)self + 0x20) + l1 * 0x58ull);
                    f32 v31 = At<f32>((void*)t31, 0xC);
                    f32 v32 = At<f32>((void*)t31, 0x10);
                    f32 v33 = At<f32>((void*)t31, 0x14);
                    m28 = vsetq_lane_f32(v31, vdupq_n_f32(0), 0);
                    m27 = v32;
                    m26 = v33;
                } else {
                    u64 v34 = At<u64>((void*)v29, 0x8);
                    u64 t32 = (u64)(v30 << 3);
                    v4f m20;
                    f32 m19;
                    f32 m18;
                    u64 l4 = v34;
                    u64 l5 = t32;
                    for (;;) {
                        u64 v35 = At<u64>((void*)l4, 0x0);
                        u64 t33 = (u64)(v35 + 0x235F0ull);
                        u32 v36 = At<u32>((void*)t33, 0x34);
                        if (v36 == v25) {
                            u64 v37 = At<u64>((void*)t33, 0x0);
                            u64 v38 = At<u64>((void*)t33, 0x8);
                            u64 v39 = At<u64>((void*)t33, 0x10);
                            u64 v40 = At<u64>((void*)t33, 0x18);
                            u64 t34 = (u64)((u64)((u64)self + 0x20) + l1 * 0x58ull);
                            u64 v41 = At<u64>((void*)t33, 0x20);
                            u64 v42 = At<u64>((void*)t33, 0x28);
                            v4f t35 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
                            v4f t36 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
                            v4f t37 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t38 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t39 = vzip1q_f32(t35, t37);
                            v4f t40 = vzip2q_f32(t35, t37);
                            v4f t41 = vzip1q_f32(t36, t38);
                            v4f t42 = vzip2q_f32(t36, t38);
                            f64 v43 = At<f64>((void*)t34, 0xC);
                            u32 v44 = At<u32>((void*)t34, 0x14);
                            v4f t43 = vmulq_laneq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)), 0);
                            v4f t44 = vfmaq_laneq_f32(t43, t40, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)), 1);
                            f64 t45 = __builtin_bit_cast(f64, (u64)v44);
                            v4f t46 = vfmaq_laneq_f32(t44, t41, vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)), 0);
                            v4f t47 = vaddq_f32(t42, t46);
                            f32 t48 = vgetq_lane_f32(t47, 2);
                            f32 t49 = vgetq_lane_f32(t47, 1);
                            m20 = t47;
                            m19 = t49;
                            m18 = t48;
                            break;
                        } else {
                            u64 t50 = (u64)(l5 - 0x8ull);
                            if (l5 != 0x8ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x8);
                                u64 nl5 = t50;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                u64 t51 = (u64)((u64)((u64)self + 0x20) + l1 * 0x58ull);
                                f32 v45 = At<f32>((void*)t51, 0xC);
                                f32 v46 = At<f32>((void*)t51, 0x10);
                                f32 v47 = At<f32>((void*)t51, 0x14);
                                m20 = vsetq_lane_f32(v45, vdupq_n_f32(0), 0);
                                m19 = v46;
                                m18 = v47;
                                break;
                            }
                        }
                    }
                    m28 = m20;
                    m27 = m19;
                    m26 = m18;
                }
                m34 = m28;
                m33 = m27;
                m32 = m26;
            }
            f32 t52 = vgetq_lane_f32(m14, 0) - vgetq_lane_f32(m34, 0);
            f32 t53 = m16 - m33;
            f32 t54 = m15 - m32;
            f32 t55 = t52 * t52;
            f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
            f32 t57 = __builtin_elementwise_fma(t54, t54, t56);
            f32 m36;
            if (!(t57 > 0.0f)) {
                m36 = 0.0f;  // cold
            } else {
                v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t0, 0);
                v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t59)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t59, t61)), vdup_n_f32(0));
                v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t62)), vdup_n_f32(0));
                v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                v4f t65 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t59, t64)), vdup_n_f32(0));
                v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t65)), vdup_n_f32(0));
                f32 t67 = t57 * vgetq_lane_f32(t66, 0);
                m36 = t67;
            }
            f32 t68 = l0 + m36;
            if ((u64)((u64)l1 + 0x1) != (u64)t1) {
                f32 nl0 = t68;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m40 = t68;
                break;
            }
        }
        m48 = m40;
        m49 = t0;
        m50 = 0.0f;
    }
    self->mUnkB8C = m48;
    return {m48, vgetq_lane_f32(m49, 0)};
}
