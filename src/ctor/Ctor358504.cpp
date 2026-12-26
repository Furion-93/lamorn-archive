// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 SettingValue(void*, u64, void*) __asm__("Fn_71002F8B58");
Floats2f Fn_710035899C(void*, u64, void*) __asm__("Fn_710035899C");

struct Obj358504 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg2_358504 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
};

struct Arg3_358504 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u64 Fn_7100358504(Obj358504* self, f32 f0, f32 f1, u64 a1, Arg2_358504* a2, Arg3_358504* a3) __asm__("Fn_7100358504");

// 0x7100358504
u64 Fn_7100358504(Obj358504* self, f32 f0, f32 f1, u64 a1, Arg2_358504* a2, Arg3_358504* a3) {
    alignas(16) u8 frame[0x70];
    f32 v0 = a3->mUnk00;
    f32 v1 = a3->mUnk04;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t1 = v0 * v0;
    f32 t2 = __builtin_elementwise_fma(v1, v1, t1);
    f32 v2 = a3->mUnk08;
    f32 t3 = __builtin_elementwise_fma(v2, v2, t2);
    f32 m1;
    if (!(t3 > 0.0f)) {
        m1 = 0.0f;
    } else {
        f64 v3 = G_71013BF2E0;
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t3 * vgetq_lane_f32(t12, 0);
        m1 = t13;
    }
    u64 m27;
    if (m1 > f0) {
        u8* v4 = (u8*)self->mUnk30;
        At<u64>(frame, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        f32 r0 = SettingValue(self, a1, v4 + 0xF0);
        u64 xj0_0 = JUNK_X(0);
        f32 t14 = r0 - f0;
        u64 m20;
        if (!(t14 > 0.0f)) {
            m20 = xj0_0;
        } else {
            Floats2f r1 = Fn_710035899C(self, a1, a2);
            u64 xj1_0 = JUNK_X(0);
            f32 t15 = t14 * t14;
            f32 t16 = r1.f1 / t15;
            f32 t17 = m1 - f0;
            f32 t18 = t17 * t17;
            f32 t19 = t18 * t16;
            f32 v5 = a2->mUnk24;
            f32 t20 = t19 / v5;
            f32 t21 = f1 * -60.0f;
            [[gnu::nodebug]] f32 t22 = t20 * f1;
            f32 t23 = t21 * t22;
            f32 v6 = a3->mUnk00;
            f32 v7 = a3->mUnk04;
            f32 t24 = v6 * v6;
            f32 t25 = __builtin_elementwise_fma(v7, v7, t24);
            f32 v8 = a3->mUnk08;
            f32 t26 = __builtin_elementwise_fma(v8, v8, t25);
            f32 m5;
            v4f m4;
            if (!(t26 > 0.0f)) {
                u64 v9 = At<u64>(frame, 0);
                u64 v10 = At<u64>(frame, 0x8);
                m5 = 0.0f;
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10)));
            } else {
                u64 v11 = At<u64>(frame, 0);
                u64 v12 = At<u64>(frame, 0x8);
                f64 v13 = G_71013BF2E0;
                v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 0);
                v4f t28 = vcombine_f32(vget_low_f32(vmaxq_f32(t27, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                f32 t36 = t26 * vgetq_lane_f32(t35, 0);
                m5 = t36;
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12)));
            }
            if (!(t23 < m5)) {
                At<u32>(a3, 0x8) = 0;
                At<u64>(a3, 0) = 0;
            } else {
                f64 v14 = At<f64>(a3, 0);
                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                f32 t39 = __builtin_elementwise_fma(v7, v7, vgetq_lane_f32(t37, 0));
                v4f t40 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                f32 t42 = __builtin_elementwise_fma(v8, v8, t39);
                v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t37)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vrsqrte_f32(vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vmulxq_laneq_f32(t40, t51, 0);
                f32 t53 = vgetq_lane_f32(t52, 2);
                f32 t54 = vgetq_lane_f32(t52, 1);
                f32 m6;
                if (!(t42 > 0.0f)) {
                    m6 = 0.0f;
                } else {
                    v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), m4, 0);
                    f64 v15 = G_71013BF2E0;
                    v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                    f32 t64 = t42 * vgetq_lane_f32(t63, 0);
                    m6 = t64;
                }
                f32 t65 = m6 - t23;
                f32 t66 = vgetq_lane_f32(t52, 0) * t65;
                f32 t67 = t54 * t65;
                f32 t68 = t53 * t65;
                a3->mUnk00 = t66;
                a3->mUnk04 = t67;
                a3->mUnk08 = t68;
            }
            m20 = xj1_0;
        }
        m27 = m20;
    } else {
        m27 = (u64)self;
    }
    return m27;
}
