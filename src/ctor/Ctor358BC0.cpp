// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_ShrinkVec359E28(void*, void*, f32, f32) __asm__("_Z15ShrinkVec359E28PvfP9AudioVec3f");

struct Obj358BC0 {
    u8 mPad0[0xEF8];
    u32 mUnkEF8;  // 0xEF8
};

u64 Fn_7100358BC0(Obj358BC0* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100358BC0");

// 0x7100358BC0
u64 Fn_7100358BC0(Obj358BC0* self, u8* a1, f32 f0, f32 f1) {
    u32 v0 = self->mUnkEF8;
    f32 m23;
    if ((v0 != 0x6u) ? v0 == 0x4u : 1) {
        f32 v1 = At<f32>(a1, 0x0);
        f32 t0 = f1 * 60.0f;
        f32 v2 = At<f32>(a1, 0x8);
        f32 t1 = t0 * f0;
        f32 t2 = v1 * v1;
        f32 t3 = __builtin_elementwise_fma(v2, v2, t2);
        f32 m1;
        if (!(t3 > 0.0f)) {
            m1 = 0.0f;
        } else {
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v3 = G_71013BF2E0;
            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
            f32 t14 = t3 * vgetq_lane_f32(t13, 0);
            m1 = t14;
        }
        f32 v4 = At<f32>(a1, 0x4);
        f32 m14;
        f32 m13;
        f32 m10;
        if (!(t1 < m1)) {
            m14 = 0.0f;
            m13 = 0.0f;
            m10 = 0.0f;
        } else {
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0), vreinterpretq_u64_f32(t16), 1));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
            f32 t30 = vgetq_lane_f32(t29, 2);
            f32 t31 = vgetq_lane_f32(t29, 1);
            f32 m4;
            if (!(t3 > 0.0f)) {
                m4 = 0.0f;
            } else {
                v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v5 = G_71013BF2E0;
                v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t32, 0);
                v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                f32 t42 = t3 * vgetq_lane_f32(t41, 0);
                m4 = t42;
            }
            f32 t43 = m4 - t1;
            f32 t44 = vgetq_lane_f32(t29, 0) * t43;
            f32 t45 = t31 * t43;
            f32 t46 = t30 * t43;
            m14 = t45;
            m13 = t44;
            m10 = t46;
        }
        f32 t47 = v4 + m14;
        f32 t48 = v4 * 0.0f;
        f32 t49 = t48 + m13;
        f32 t50 = t48 + m10;
        At<f32>(a1, 0x0) = t49;
        At<f32>(a1, 0x4) = t47;
        m23 = t50;
        goto tail0;
    } else {
        if (v0 < 0x4u) {
            return Fn_ShrinkVec359E28(self, a1, f0, f1);
        } else {
            f32 v6 = At<f32>(a1, 0x8);
            f32 t51 = f1 * 60.0f;
            f32 t52 = t51 * f0;
            f32 v7 = At<f32>(a1, 0x0);
            f32 v8 = At<f32>(a1, 0x4);
            f32 t53 = v7 * v7;
            f32 t54 = __builtin_elementwise_fma(v8, v8, t53);
            f32 t55 = __builtin_elementwise_fma(v6, v6, t54);
            v4f t56 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 m16;
            if (!(t55 > 0.0f)) {
                m16 = 0.0f;
            } else {
                f64 v9 = G_71013BF2E0;
                v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), t56, 0);
                v4f t58 = vcombine_f32(vget_low_f32(vmaxq_f32(t57, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));
                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                f32 t66 = t55 * vgetq_lane_f32(t65, 0);
                m16 = t66;
            }
            if (!(t52 < m16)) {
                At<u32>(a1, 0x8) = 0x0;
                At<u64>(a1, 0x0) = 0x0;
                return (u64)(u64)self;
            } else {
                f64 v10 = At<f64>(a1, 0x0);
                v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t69 = __builtin_elementwise_fma(v8, v8, vgetq_lane_f32(t67, 0));
                v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t68), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
                v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                f32 t72 = __builtin_elementwise_fma(v6, v6, t69);
                v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t67)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
                v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                v4f t82 = vmulxq_laneq_f32(t70, t81, 0);
                f32 t83 = vgetq_lane_f32(t82, 2);
                f32 t84 = vgetq_lane_f32(t82, 1);
                f32 m20;
                if (!(t72 > 0.0f)) {
                    m20 = 0.0f;
                } else {
                    v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t56, 0);
                    f64 v11 = G_71013BF2E0;
                    v4f t86 = vcombine_f32(vget_low_f32(vmaxq_f32(t85, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                    f32 t94 = t72 * vgetq_lane_f32(t93, 0);
                    m20 = t94;
                }
                f32 t95 = m20 - t52;
                f32 t96 = vgetq_lane_f32(t82, 0) * t95;
                f32 t97 = t84 * t95;
                f32 t98 = t83 * t95;
                At<f32>(a1, 0x0) = t96;
                At<f32>(a1, 0x4) = t97;
                m23 = t98;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        At<f32>(a1, 0x8) = m23;
        return (u64)(u64)self;
    }
}
