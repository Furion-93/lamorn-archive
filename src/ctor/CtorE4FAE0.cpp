// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct ObjE4FAE0 {
    u16 mUnk00;  // 0x00
};

Floats3f InitE4FAE0(ObjE4FAE0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2);

// 0x7100E4FAE0
Floats3f InitE4FAE0(ObjE4FAE0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = (u32)self->mUnk00;
    f32 m49;
    f32 m50;
    v4f m51;
    if (!(f0 == 1.0f)) {
        f32 m18;
        v4f m19;
        if (v0 < 0x20u) {
            m18 = 1.0f;
            m19 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        } else {
            f32 t0 = 1.0f - f0;
            v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v1 = G_71013BF2E0;
            u64 l0 = 0x0;
            u64 l1 = 0x14;
            for (;;) {
                u64 t2 = (u64)((u64)a2 + l1);
                u64 t3 = (u64)((u64)a1 + l1);
                f32 v2 = At<f32>((void*)t2, 0xC);
                f32 v3 = At<f32>((void*)t2, 0x10);
                f32 v4 = At<f32>((void*)t2, 0x14);
                f32 v5 = At<f32>((void*)t3, 0xC);
                f32 v6 = At<f32>((void*)t3, 0x10);
                u64 t4 = (u64)((u64)(u64)self + l1);
                u32 t5 = (u32)((u32)l0 + 0x1u);
                f32 t6 = v3 * f0;
                f32 t7 = v2 * f0;
                f32 t8 = v4 * f0;
                f32 t9 = t6 + v6;
                f32 t10 = t7 + v5;
                f32 v7 = At<f32>((void*)t3, 0x14);
                f32 t11 = t8 + v7;
                At<f32>((void*)t4, 0xC) = t10;
                At<f32>((void*)t4, 0x10) = t9;
                At<f32>((void*)t4, 0x14) = t11;
                f32 v8 = At<f32>((void*)t2, 0x0);
                f32 v9 = At<f32>((void*)t3, 0x0);
                f32 t12 = __builtin_elementwise_fma(v8, f0, t0);
                f32 t13 = v9 * t12;
                At<f32>((void*)t4, 0x0) = t13;
                f32 v10 = At<f32>((void*)t2, 0x4);
                f32 v11 = At<f32>((void*)t3, 0x4);
                f32 t14 = __builtin_elementwise_fma(v10, f0, t0);
                f32 t15 = v11 * t14;
                At<f32>((void*)t4, 0x4) = t15;
                f32 v12 = At<f32>((void*)t2, 0x8);
                f32 v13 = At<f32>((void*)t3, 0x8);
                f32 t16 = __builtin_elementwise_fma(v12, f0, t0);
                f32 t17 = v13 * t16;
                At<f32>((void*)t4, 0x8) = t17;
                f32 v14 = At<f32>((void*)t2, -0x10);
                f32 v15 = At<f32>((void*)t2, -0xC);
                f32 t18 = v15 * f0;
                f32 v16 = At<f32>((void*)t2, -0x8);
                f32 v17 = At<f32>((void*)t2, -0x4);
                f32 t19 = v17 * f0;
                f32 v18 = At<f32>((void*)t3, -0x8);
                f32 v19 = At<f32>((void*)t3, -0x4);
                f32 t20 = __builtin_elementwise_fma(v14, f0, t0);
                f32 t21 = v16 * f0;
                f32 t22 = t18 * t18;
                f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                f32 t25 = __builtin_elementwise_fma(t19, t19, t24);
                v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t1, 0);
                v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t26, vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                f32 v20 = At<f32>((void*)t3, -0x10);
                f32 v21 = At<f32>((void*)t3, -0xC);
                f32 t35 = t20 * vgetq_lane_f32(t34, 0);
                f32 t36 = t18 * vgetq_lane_f32(t34, 0);
                f32 t37 = t21 * vgetq_lane_f32(t34, 0);
                f32 t38 = t19 * vgetq_lane_f32(t34, 0);
                f32 t39 = t37 * v18;
                f32 t40 = __builtin_elementwise_fma(v21, t36, t39);
                f32 t41 = v21 * t35;
                f32 t42 = __builtin_elementwise_fma(v20, t36, t41);
                f32 t43 = t35 * v18;
                f32 t44 = __builtin_elementwise_fma(v20, t37, t43);
                f32 t45 = t35 * v19;
                f32 t46 = __builtin_elementwise_fma(v20, t38, t45);
                f32 t47 = __builtin_elementwise_fma(v19, t38, t40);
                f32 t48 = __builtin_elementwise_fma(v18, t38, t42);
                f32 t49 = __builtin_elementwise_fma(v19, t36, t44);
                f32 t50 = __builtin_elementwise_fma(v21, t37, t46);
                f32 t51 = __builtin_elementwise_fma(v20, t35, -(t47));
                f32 t52 = __builtin_elementwise_fma(-(t37), v19, t48);
                f32 t53 = __builtin_elementwise_fma(-(t38), v21, t49);
                f32 t54 = __builtin_elementwise_fma(-(t36), v18, t50);
                At<f32>((void*)t4, -0x10) = t51;
                At<f32>((void*)t4, -0xC) = t52;
                At<f32>((void*)t4, -0x8) = t53;
                At<f32>((void*)t4, -0x4) = t54;
                u32 v22 = (u32)self->mUnk00;
                if (t5 < (v22 >> 5)) {
                    u64 nl0 = (u64)t5;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m18 = t0;
            m19 = t1;
        }
        m49 = f0;
        m50 = m18;
        m51 = m19;
    } else {
        f32 m40;
        f32 m41;
        f32 m42;
        if (v0 < 0x20u) {
            m40 = f0;
            m41 = 1.0f;
            m42 = f2;
        } else {
            f32 m25;
            f32 m26;
            f32 m30;
            f32 l2 = f0;
            u64 l3 = 0x0;
            u64 l4 = 0x28;
            for (;;) {
                u64 t55 = (u64)((u64)a1 + l4);
                u64 t56 = (u64)((u64)a2 + l4);
                f32 v23 = At<f32>((void*)t56, -0xC);
                f32 v24 = At<f32>((void*)t55, -0x14);
                f32 v25 = At<f32>((void*)t55, -0x10);
                u64 t57 = (u64)((u64)(u64)self + l4);
                f32 v26 = At<f32>((void*)t56, -0x14);
                f32 v27 = At<f32>((void*)t56, -0x10);
                u32 t58 = (u32)((u32)l3 + 0x1u);
                f32 t59 = v25 * v27;
                f32 t60 = v24 * v26;
                f32 v28 = At<f32>((void*)t55, -0xC);
                f32 t61 = v28 * v23;
                At<f32>((void*)t57, -0x14) = t60;
                At<f32>((void*)t57, -0x10) = t59;
                At<f32>((void*)t57, -0xC) = t61;
                f32 v29 = At<f32>((void*)t55, -0x8);
                f32 v30 = At<f32>((void*)t55, -0x4);
                f32 v31 = At<f32>((void*)t56, -0x8);
                f32 v32 = At<f32>((void*)t56, -0x4);
                f32 v33 = At<f32>((void*)t56, 0x0);
                f32 t62 = v30 + v32;
                f32 t63 = v29 + v31;
                f32 v34 = At<f32>((void*)t55, 0x0);
                f32 t64 = v34 + v33;
                At<f32>((void*)t57, -0x8) = t63;
                At<f32>((void*)t57, -0x4) = t62;
                At<f32>((void*)t57, 0x0) = t64;
                f32 v35 = At<f32>((void*)t55, -0x1C);
                f32 v36 = At<f32>((void*)t55, -0x18);
                f32 v37 = At<f32>((void*)t56, -0x1C);
                f32 v38 = At<f32>((void*)t56, -0x18);
                f32 t65 = v35 * v37;
                f32 v39 = At<f32>((void*)t55, -0x24);
                f32 v40 = At<f32>((void*)t55, -0x20);
                f32 v41 = At<f32>((void*)t56, -0x24);
                f32 v42 = At<f32>((void*)t56, -0x20);
                f32 t66 = __builtin_elementwise_fma(v40, v42, t65);
                f32 t67 = v40 * v41;
                f32 t68 = __builtin_elementwise_fma(v39, v42, t67);
                f32 t69 = v35 * v41;
                f32 t70 = __builtin_elementwise_fma(v39, v37, t69);
                f32 t71 = __builtin_elementwise_fma(v36, v38, t66);
                f32 t72 = __builtin_elementwise_fma(v35, v38, t68);
                f32 t73 = __builtin_elementwise_fma(v36, v42, t70);
                f32 t74 = __builtin_elementwise_fma(v39, v41, -(t71));
                f32 t75 = v36 * v41;
                f32 t76 = __builtin_elementwise_fma(v39, v38, t75);
                f32 t77 = __builtin_elementwise_fma(-(v37), v36, t72);
                f32 t78 = __builtin_elementwise_fma(v40, v37, t76);
                f32 t79 = __builtin_elementwise_fma(-(v38), v40, t73);
                f32 t80 = __builtin_elementwise_fma(-(v42), v35, t78);
                At<f32>((void*)t57, -0x24) = t74;
                At<f32>((void*)t57, -0x20) = t77;
                At<f32>((void*)t57, -0x1C) = t79;
                At<f32>((void*)t57, -0x18) = t80;
                u32 v43 = (u32)self->mUnk00;
                if (t58 < (v43 >> 5)) {
                    f32 nl2 = t80;
                    u64 nl3 = (u64)t58;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x28;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m25 = t80;
                    m26 = t79;
                    m30 = v35;
                    break;
                }
            }
            m40 = m25;
            m41 = m26;
            m42 = m30;
        }
        m49 = m40;
        m50 = m41;
        m51 = vsetq_lane_f32(m42, vdupq_n_f32(0), 0);
    }
    return {m49, m50, vgetq_lane_f32(m51, 0)};
}
