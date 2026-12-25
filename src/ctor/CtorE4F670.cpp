// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f64 Fn_acos(f64) __asm__("acos");
f64 Fn_sin(f64) __asm__("sin");

struct ObjE4F670 {
    u16 mUnk00;  // 0x00
};

void InitE4F670(ObjE4F670* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E4F670
void InitE4F670(ObjE4F670* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk00;
    u64 m23;
    v4f m19;
    v4f m20;
    v4f m21;
    v4f m22;
    if (v0 < 0x20u) {
        m23 = (u64)(u64)self;
        m19 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m20 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m21 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m22 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        f32 t0 = 1.0f - f0;
        f64 t1 = (f64)f0;
        f64 t2 = (f64)t0;
        u64 m13;
        v4f m6;
        v4f m7;
        v4f m11;
        v4f m12;
        f32 l0 = 1.0f;
        f64 l1 = -1.0;
        f64 l2 = 1.0;
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        for (;;) {
            u64 t3 = (u64)((u64)a2 + l4);
            u64 t4 = (u64)((u64)a1 + l4);
            f32 v1 = At<f32>((void*)t4, 0x1C);
            f32 v2 = At<f32>((void*)t4, 0x14);
            f32 v3 = At<f32>((void*)t4, 0x18);
            u64 t5 = (u64)((u64)(u64)self + l4);
            f32 v4 = At<f32>((void*)t3, 0x14);
            f32 v5 = At<f32>((void*)t3, 0x18);
            f32 t6 = t0 * v3;
            f32 v6 = At<f32>((void*)t3, 0x1C);
            f32 t7 = v5 * f0;
            f32 t8 = t0 * v2;
            f32 t9 = t0 * v1;
            f32 t10 = v4 * f0;
            f32 t11 = v6 * f0;
            f32 t12 = t6 + t7;
            f32 t13 = t8 + t10;
            f32 t14 = t9 + t11;
            At<f32>((void*)t5, 0x18) = t12;
            At<f32>((void*)t5, 0x14) = t13;
            At<f32>((void*)t5, 0x1C) = t14;
            f32 v7 = At<f32>((void*)t4, 0x20);
            f32 v8 = At<f32>((void*)t4, 0x24);
            f32 v9 = At<f32>((void*)t4, 0x28);
            f32 v10 = At<f32>((void*)t3, 0x20);
            f32 v11 = At<f32>((void*)t3, 0x24);
            f32 v12 = At<f32>((void*)t3, 0x28);
            f32 t15 = t0 * v8;
            f32 t16 = v11 * f0;
            f32 t17 = t0 * v7;
            f32 t18 = t0 * v9;
            f32 t19 = v10 * f0;
            f32 t20 = v12 * f0;
            f32 t21 = t15 + t16;
            f32 t22 = t17 + t19;
            f32 t23 = t18 + t20;
            At<f32>((void*)t5, 0x24) = t21;
            At<f32>((void*)t5, 0x20) = t22;
            At<f32>((void*)t5, 0x28) = t23;
            f32 v13 = At<f32>((void*)t4, 0x4);
            f32 v14 = At<f32>((void*)t4, 0x8);
            f32 v15 = At<f32>((void*)t3, 0x4);
            f32 v16 = At<f32>((void*)t3, 0x8);
            f32 t24 = v14 * v16;
            f32 v17 = At<f32>((void*)t4, 0xC);
            f32 v18 = At<f32>((void*)t4, 0x10);
            f32 t25 = __builtin_elementwise_fma(v13, v15, t24);
            f32 v19 = At<f32>((void*)t3, 0xC);
            f32 v20 = At<f32>((void*)t3, 0x10);
            f32 t26 = __builtin_elementwise_fma(v17, v19, t25);
            f32 t27 = __builtin_elementwise_fma(v18, v20, t26);
            f32 t28 = __builtin_fabsf(t27);
            f32 m1;
            f32 m0;
            f64 m2;
            f64 m3;
            u64 m5;
            if (t28 < 0.9921875f) {
                f64 t29 = (f64)t28;
                f64 t30 = l1 - t29;
                f64 t31 = (t30 >= 0.0) ? l1 : t29;
                f64 t32 = t31 + l1;
                f64 t33 = (t32 >= 0.0) ? l2 : t31;
                f64 r0 = Fn_acos(t33);
                f64 r1 = Fn_sin(r0);
                f64 t34 = r0 * t1;
                f64 r2 = Fn_sin(t34);
                f32 t35 = (f32)r2;
                f64 t36 = r0 * t2;
                f64 r3 = Fn_sin(t36);
                u64 xj3_0 = JUNK_X(0);
                f32 t37 = (f32)r3;
                f64 t38 = (f64)t35;
                f64 t39 = (f64)t37;
                f64 t40 = 1.0 / r1;
                f64 t41 = t40 * t39;
                f64 t42 = t40 * t38;
                f32 t43 = (f32)t41;
                f32 t44 = (f32)t42;
                m1 = t44;
                m0 = t43;
                m2 = -1.0;
                m3 = 1.0;
                m5 = xj3_0;
            } else {
                m1 = f0;
                m0 = t0;
                m2 = l1;
                m3 = l2;
                m5 = l3;
            }
            f32 t45 = -(m1);
            u64 v21 = At<u64>((void*)t4, 0x4);
            u64 v22 = At<u64>((void*)t4, 0xC);
            u64 t46 = (u64)(t5 + 0x10ull);
            u32 t47 = (u32)((u32)l5 + 0x1u);
            f32 t48 = (t27 >= 0.0f) ? m1 : t45;
            u64 v23 = At<u64>((void*)t3, 0x4);
            u64 v24 = At<u64>((void*)t3, 0xC);
            v4f t49 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0);
            v4f t50 = vfmaq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0);
            v4f t51 = vmulq_f32(t50, t50);
            v4f t52 = vextq_f32(t51, t51, 2);
            v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t52, t51)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
            v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
            v4f t62 = vmulxq_laneq_f32(t50, t61, 0);
            At<f32>((void*)t46, 0x0) = vgetq_lane_f32(t62, 3);
            u32 v25 = (u32)self->mUnk00;
            v4f t63 = vextq_f32(t62, t62, 1);
            At<f32>((void*)t5, 0x4) = vgetq_lane_f32(t62, 0);
            At<f64>((void*)t5, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
            if (t47 < (v25 >> 5)) {
                f32 nl0 = vgetq_lane_f32(t62, 0);
                f64 nl1 = m2;
                f64 nl2 = m3;
                u64 nl3 = m5;
                u64 nl4 = (u64)((u64)l4 + 0x28);
                u64 nl5 = (u64)t47;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m13 = m5;
                m6 = t62;
                m7 = t63;
                m11 = t58;
                m12 = t59;
                break;
            }
        }
        m23 = m13;
        m19 = m6;
        m20 = m7;
        m21 = m11;
        m22 = m12;
    }

}
