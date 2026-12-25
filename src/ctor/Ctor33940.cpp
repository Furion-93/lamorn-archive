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

extern u8 G_71013BE538[] __asm__("g_71013BE538") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
Floats3f Fn_Init32FD0(u64, void*) __asm__("_Z9Init32FD0P8Obj32FD0Ph");

struct Obj33940 {
    u64 mUnk00;  // 0x00
};

u32 Init33940(Obj33940* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7100033940
u32 Init33940(Obj33940* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(8) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    Floats3f r0 = Fn_Init32FD0(v0, a4);
    u64 v1 = At<u64>(a1, 0x0);
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    f32 v3 = At<f32>(a4, 0x0);
    f32 v4 = At<f32>(a4, 0x4);
    f32 v5 = At<f32>(a4, 0x8);
    f32 v6 = At<f32>((void*)v1, 0x0);
    f32 v7 = At<f32>((void*)v1, 0xC);
    f32 t0 = __builtin_fabsf(v6 - v7);
    f32 m22;
    f32 m21;
    f32 m15;
    f32 m17;
    if (t0 < v2) {
        f32 v8 = At<f32>((void*)v1, 0x4);
        f32 v9 = At<f32>((void*)v1, 0x10);
        f32 t1 = __builtin_fabsf(v8 - v9);
        f32 m14;
        f32 m13;
        f32 m7;
        f32 m9;
        if (!(t1 < v2)) {
            f32 v10 = At<f32>((void*)v1, 0x14);
            f32 v11 = At<f32>((void*)v1, 0x18);
            f32 v12 = At<f32>((void*)v1, 0x8);
            f32 t2 = v7 - v6;
            f32 t3 = v9 - v8;
            f32 t4 = v10 - v12;
            f32 t5 = -(v3);
            f32 t6 = v6 + v7;
            f32 t7 = v12 + v10;
            f32 t8 = v8 + v9;
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t10 = t6 * 0.5f;
            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
            f32 t12 = t8 * 0.5f;
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t14 = t7 * 0.5f;
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t16)), vdup_n_f32(0));
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t9, 1);
            f32 t19 = -(v4);
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t18, 2);
            f32 t21 = -(v5);
            v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vmulxq_laneq_f32(t20, t29, 0);
            f32 t32 = t19 * vgetq_lane_f32(t31, 1);
            f32 t33 = __builtin_elementwise_fma(t5, vgetq_lane_f32(t31, 0), t32);
            f32 t34 = 0.5f * vgetq_lane_f32(t30, 0);
            f32 t35 = __builtin_elementwise_fma(t21, vgetq_lane_f32(t31, 2), t33);
            f32 t36 = (t35 >= 0.0f) ? 1.0f : -1.0f;
            f32 t37 = t36 * vgetq_lane_f32(t31, 0);
            f32 t38 = t36 * vgetq_lane_f32(t31, 1);
            f32 t39 = t36 * vgetq_lane_f32(t31, 2);
            f32 t40 = t34 * t37;
            f32 t41 = t34 * t38;
            f32 t42 = t34 * t39;
            f32 t43 = t10 + t40;
            f32 t44 = t12 + t41;
            f32 t45 = t14 + t42;
            m14 = v11;
            m13 = t43;
            m7 = t44;
            m9 = t45;
        } else {
            f32 v13 = At<f32>((void*)v1, 0x8);
            f32 v14 = At<f32>((void*)v1, 0x14);
            f32 v15 = At<f32>((void*)v1, 0x18);
            f32 t46 = __builtin_fabsf(v13 - v14);
            f32 m6;
            f32 m0;
            f32 m2;
            if (!(t46 < v2)) {
                f32 t47 = v7 - v6;
                f32 t48 = v9 - v8;
                f32 t49 = v14 - v13;
                f32 t50 = -(v3);
                f32 t51 = v6 + v7;
                f32 t52 = v13 + v14;
                f32 t53 = v8 + v9;
                v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t55 = t51 * 0.5f;
                v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 1);
                f32 t57 = t53 * 0.5f;
                v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t59 = t52 * 0.5f;
                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t61)), vdup_n_f32(0));
                v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t54, 1);
                f32 t64 = -(v4);
                v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), t63, 2);
                f32 t66 = -(v5);
                v4f t67 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                v4f t68 = vcombine_f32(vrsqrte_f32(vget_low_f32(t67)), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t74)), vdup_n_f32(0));
                v4f t76 = vmulxq_laneq_f32(t65, t74, 0);
                f32 t77 = t64 * vgetq_lane_f32(t76, 1);
                f32 t78 = __builtin_elementwise_fma(t50, vgetq_lane_f32(t76, 0), t77);
                f32 t79 = 0.5f * vgetq_lane_f32(t75, 0);
                f32 t80 = __builtin_elementwise_fma(t66, vgetq_lane_f32(t76, 2), t78);
                f32 t81 = (t80 >= 0.0f) ? 1.0f : -1.0f;
                f32 t82 = t81 * vgetq_lane_f32(t76, 0);
                f32 t83 = t81 * vgetq_lane_f32(t76, 1);
                f32 t84 = t81 * vgetq_lane_f32(t76, 2);
                f32 t85 = t79 * t82;
                f32 t86 = t79 * t83;
                f32 t87 = t79 * t84;
                f32 t88 = t55 + t85;
                f32 t89 = t57 + t86;
                f32 t90 = t59 + t87;
                m6 = t88;
                m0 = t89;
                m2 = t90;
            } else {
                m6 = v6;
                m0 = v8;
                m2 = v13;
            }
            m14 = v15;
            m13 = m6;
            m7 = m0;
            m9 = m2;
        }
        m22 = m14;
        m21 = m13;
        m15 = m7;
        m17 = m9;
    } else {
        f32 v16 = At<f32>((void*)v1, 0x10);
        f32 v17 = At<f32>((void*)v1, 0x4);
        f32 v18 = At<f32>((void*)v1, 0x14);
        f32 v19 = At<f32>((void*)v1, 0x18);
        f32 v20 = At<f32>((void*)v1, 0x8);
        f32 t91 = v7 - v6;
        f32 t92 = v16 - v17;
        f32 t93 = v18 - v20;
        f32 t94 = -(v3);
        f32 t95 = v6 + v7;
        f32 t96 = v20 + v18;
        f32 t97 = v17 + v16;
        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t99 = t95 * 0.5f;
        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 1);
        f32 t101 = t97 * 0.5f;
        v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t103 = t96 * 0.5f;
        v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
        v4f t106 = vcombine_f32(vget_low_f32(vaddq_f32(t104, t105)), vdup_n_f32(0));
        v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t98, 1);
        f32 t108 = -(v4);
        v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), t107, 2);
        f32 t110 = -(v5);
        v4f t111 = vcombine_f32(vpadd_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
        v4f t112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t111)), vdup_n_f32(0));
        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
        v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
        v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
        v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
        v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t116)), vdup_n_f32(0));
        v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
        v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t118)), vdup_n_f32(0));
        v4f t120 = vmulxq_laneq_f32(t109, t118, 0);
        f32 t121 = t108 * vgetq_lane_f32(t120, 1);
        f32 t122 = __builtin_elementwise_fma(t94, vgetq_lane_f32(t120, 0), t121);
        f32 t123 = 0.5f * vgetq_lane_f32(t119, 0);
        f32 t124 = __builtin_elementwise_fma(t110, vgetq_lane_f32(t120, 2), t122);
        f32 t125 = (t124 >= 0.0f) ? 1.0f : -1.0f;
        f32 t126 = t125 * vgetq_lane_f32(t120, 0);
        f32 t127 = t125 * vgetq_lane_f32(t120, 1);
        f32 t128 = t125 * vgetq_lane_f32(t120, 2);
        f32 t129 = t123 * t126;
        f32 t130 = t123 * t127;
        f32 t131 = t123 * t128;
        f32 t132 = t99 + t129;
        f32 t133 = t101 + t130;
        f32 t134 = t103 + t131;
        m22 = v19;
        m21 = t132;
        m15 = t133;
        m17 = t134;
    }
    f32 t135 = v3 * m22;
    f32 t136 = v4 * m22;
    u64 v21 = (u64)(s32)At<u32>(a2, 0x40);
    f32 t137 = v5 * m22;
    u64 t138 = (u64)((u64)(u64)a2 + (v21 << 4));
    f32 t139 = m21 - t135;
    f32 t140 = m15 - t136;
    f32 t141 = m17 - t137;
    f32 t142 = r0.f0 - t139;
    f32 t143 = r0.f1 - t140;
    f32 t144 = r0.f2 - t141;
    At<f32>((void*)t138, 0x0) = t142;
    At<f32>((void*)t138, 0x4) = t143;
    At<f32>((void*)t138, 0x8) = t144;
    f32 t145 = -(t142);
    f32 t146 = -(t143);
    f32 t147 = -(t144);
    u32 v22 = At<u32>(a2, 0x40);
    At<f32>(frame, 0x0) = t145;
    At<f32>(frame, 0x4) = t146;
    At<f32>(frame, 0x8) = t147;
    u32 t148 = (u32)(v22 + 0x1u);
    At<u32>(a2, 0x40) = t148;
    u32 m49;
    if (t148 == 0x4u) {
        m49 = 0x1;
    } else {
        f32 v23 = At<f32>(G_71013BE538, 0);
        u32 m46;
        f32 l0 = t142;
        u64 l1 = 0x22;
        u64 l2 = (u64)t148;
        for (;;) {
            f32 v24 = At<f32>(frame, 0x0);
            f32 v25 = At<f32>(frame, 0x4);
            f32 t149 = v25 * v25;
            f32 t150 = __builtin_elementwise_fma(v24, v24, t149);
            f32 v26 = At<f32>(frame, 0x8);
            f32 t151 = __builtin_elementwise_fma(v26, v26, t150);
            if (t151 <= v23) {
                m46 = 0x1;
                break;
            } else {
                u64 v27 = self->mUnk00;
                v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 v28 = At<f64>(frame, 0x0);
                v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t154 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t152), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), 1));
                v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
                v4f t156 = vcombine_f32(vget_low_f32(vaddq_f32(t155, t153)), vdup_n_f32(0));
                v4f t157 = vcombine_f32(vpadd_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
                v4f t158 = vcombine_f32(vrsqrte_f32(vget_low_f32(t157)), vdup_n_f32(0));
                v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
                v4f t160 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
                v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
                v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
                v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t162)), vdup_n_f32(0));
                v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
                v4f t165 = vmulxq_laneq_f32(t154, t164, 0);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t165), 0);
                f32 t166 = vgetq_lane_f32(t165, 2);
                At<f32>(frame, 0x8) = vgetq_lane_f32(t165, 2);
                u64 t167 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t165), 0));
                Floats3f r1 = Fn_Init32FD0(v27, (frame + 0x0));
                u64 t168 = (u64)(t167 >> 32);
                f32 t169 = __builtin_bit_cast(f32, (u32)t167);
                f32 t170 = __builtin_bit_cast(f32, (u32)t168);
                u64 v29 = At<u64>(a1, 0x0);
                f32 v30 = At<f32>((void*)v29, 0x0);
                f32 v31 = At<f32>((void*)v29, 0xC);
                f32 t171 = __builtin_fabsf(v30 - v31);
                f32 m44;
                f32 m43;
                f32 m45;
                f32 m39;
                if (t171 < v2) {
                    f32 v32 = At<f32>((void*)v29, 0x4);
                    f32 v33 = At<f32>((void*)v29, 0x10);
                    f32 t172 = __builtin_fabsf(v32 - v33);
                    f32 m36;
                    f32 m35;
                    f32 m37;
                    f32 m31;
                    if (!(t172 < v2)) {
                        f32 v34 = At<f32>((void*)v29, 0x14);
                        f32 v35 = At<f32>((void*)v29, 0x18);
                        f32 v36 = At<f32>((void*)v29, 0x8);
                        f32 t173 = v31 - v30;
                        f32 t174 = v33 - v32;
                        f32 t175 = v34 - v36;
                        f32 t176 = -(t169);
                        f32 t177 = v30 + v31;
                        f32 t178 = v36 + v34;
                        f32 t179 = v32 + v33;
                        v4f t180 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t181 = t177 * 0.5f;
                        v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 1);
                        f32 t183 = t179 * 0.5f;
                        v4f t184 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t185 = t178 * 0.5f;
                        v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
                        v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
                        v4f t188 = vcombine_f32(vget_low_f32(vaddq_f32(t186, t187)), vdup_n_f32(0));
                        v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), t180, 1);
                        f32 t190 = -(t170);
                        v4f t191 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), t189, 2);
                        f32 t192 = -(t166);
                        v4f t193 = vcombine_f32(vpadd_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
                        v4f t194 = vcombine_f32(vrsqrte_f32(vget_low_f32(t193)), vdup_n_f32(0));
                        v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
                        v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t193), vget_low_f32(t195)), vdup_n_f32(0));
                        v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
                        v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
                        v4f t199 = vcombine_f32(vrsqrts_f32(vget_low_f32(t193), vget_low_f32(t198)), vdup_n_f32(0));
                        v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
                        v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t200)), vdup_n_f32(0));
                        v4f t202 = vmulxq_laneq_f32(t191, t200, 0);
                        f32 t203 = t190 * vgetq_lane_f32(t202, 1);
                        f32 t204 = __builtin_elementwise_fma(t176, vgetq_lane_f32(t202, 0), t203);
                        f32 t205 = 0.5f * vgetq_lane_f32(t201, 0);
                        f32 t206 = __builtin_elementwise_fma(t192, vgetq_lane_f32(t202, 2), t204);
                        f32 t207 = (t206 >= 0.0f) ? 1.0f : -1.0f;
                        f32 t208 = t207 * vgetq_lane_f32(t202, 0);
                        f32 t209 = t207 * vgetq_lane_f32(t202, 1);
                        f32 t210 = t207 * vgetq_lane_f32(t202, 2);
                        f32 t211 = t205 * t208;
                        [[gnu::nodebug]] f32 t212 = t205 * t209;
                        f32 t213 = t205 * t210;
                        f32 t214 = t181 + t211;
                        f32 t215 = t183 + t212;
                        f32 t216 = t185 + t213;
                        m36 = v35;
                        m35 = t214;
                        m37 = t215;
                        m31 = t216;
                    } else {
                        f32 v37 = At<f32>((void*)v29, 0x8);
                        f32 v38 = At<f32>((void*)v29, 0x14);
                        f32 v39 = At<f32>((void*)v29, 0x18);
                        f32 t217 = __builtin_fabsf(v37 - v38);
                        f32 m28;
                        f32 m29;
                        f32 m24;
                        if (!(t217 < v2)) {
                            f32 t218 = v31 - v30;
                            f32 t219 = v33 - v32;
                            f32 t220 = v38 - v37;
                            f32 t221 = -(t169);
                            f32 t222 = v30 + v31;
                            f32 t223 = v37 + v38;
                            f32 t224 = v32 + v33;
                            v4f t225 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f32 t226 = t222 * 0.5f;
                            v4f t227 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 1);
                            f32 t228 = t224 * 0.5f;
                            v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f32 t230 = t223 * 0.5f;
                            v4f t231 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t229)), vdup_n_f32(0));
                            v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                            v4f t233 = vcombine_f32(vget_low_f32(vaddq_f32(t231, t232)), vdup_n_f32(0));
                            v4f t234 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t225, 1);
                            f32 t235 = -(t170);
                            v4f t236 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), t234, 2);
                            f32 t237 = -(t166);
                            v4f t238 = vcombine_f32(vpadd_f32(vget_low_f32(t233), vget_low_f32(t233)), vdup_n_f32(0));
                            v4f t239 = vcombine_f32(vrsqrte_f32(vget_low_f32(t238)), vdup_n_f32(0));
                            v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
                            v4f t241 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
                            v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
                            v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
                            v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t243)), vdup_n_f32(0));
                            v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
                            v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t245)), vdup_n_f32(0));
                            v4f t247 = vmulxq_laneq_f32(t236, t245, 0);
                            f32 t248 = t235 * vgetq_lane_f32(t247, 1);
                            f32 t249 = __builtin_elementwise_fma(t221, vgetq_lane_f32(t247, 0), t248);
                            f32 t250 = 0.5f * vgetq_lane_f32(t246, 0);
                            f32 t251 = __builtin_elementwise_fma(t237, vgetq_lane_f32(t247, 2), t249);
                            f32 t252 = (t251 >= 0.0f) ? 1.0f : -1.0f;
                            f32 t253 = t252 * vgetq_lane_f32(t247, 0);
                            f32 t254 = t252 * vgetq_lane_f32(t247, 1);
                            f32 t255 = t252 * vgetq_lane_f32(t247, 2);
                            f32 t256 = t250 * t253;
                            [[gnu::nodebug]] f32 t257 = t250 * t254;
                            f32 t258 = t250 * t255;
                            f32 t259 = t226 + t256;
                            f32 t260 = t228 + t257;
                            f32 t261 = t230 + t258;
                            m28 = t259;
                            m29 = t260;
                            m24 = t261;
                        } else {
                            m28 = v30;
                            m29 = v32;
                            m24 = v37;
                        }
                        m36 = v39;
                        m35 = m28;
                        m37 = m29;
                        m31 = m24;
                    }
                    m44 = m36;
                    m43 = m35;
                    m45 = m37;
                    m39 = m31;
                } else {
                    f32 v40 = At<f32>((void*)v29, 0x10);
                    f32 v41 = At<f32>((void*)v29, 0x4);
                    f32 v42 = At<f32>((void*)v29, 0x14);
                    f32 v43 = At<f32>((void*)v29, 0x18);
                    f32 v44 = At<f32>((void*)v29, 0x8);
                    f32 t262 = v31 - v30;
                    f32 t263 = v40 - v41;
                    f32 t264 = v42 - v44;
                    f32 t265 = -(t169);
                    f32 t266 = v30 + v31;
                    f32 t267 = v44 + v42;
                    f32 t268 = v41 + v40;
                    v4f t269 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t262, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t270 = t266 * 0.5f;
                    v4f t271 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t263, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t262, vdupq_n_f32(0), 0), 1);
                    f32 t272 = t268 * 0.5f;
                    v4f t273 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t264, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t274 = t267 * 0.5f;
                    v4f t275 = vcombine_f32(vmul_f32(vget_low_f32(t273), vget_low_f32(t273)), vdup_n_f32(0));
                    v4f t276 = vcombine_f32(vmul_f32(vget_low_f32(t271), vget_low_f32(t271)), vdup_n_f32(0));
                    v4f t277 = vcombine_f32(vget_low_f32(vaddq_f32(t275, t276)), vdup_n_f32(0));
                    v4f t278 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t263, vdupq_n_f32(0), 0), 0), t269, 1);
                    f32 t279 = -(t170);
                    v4f t280 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t264, vdupq_n_f32(0), 0), 0), t278, 2);
                    f32 t281 = -(t166);
                    v4f t282 = vcombine_f32(vpadd_f32(vget_low_f32(t277), vget_low_f32(t277)), vdup_n_f32(0));
                    v4f t283 = vcombine_f32(vrsqrte_f32(vget_low_f32(t282)), vdup_n_f32(0));
                    v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
                    v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t282), vget_low_f32(t284)), vdup_n_f32(0));
                    v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
                    v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t286)), vdup_n_f32(0));
                    v4f t288 = vcombine_f32(vrsqrts_f32(vget_low_f32(t282), vget_low_f32(t287)), vdup_n_f32(0));
                    v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t286), vget_low_f32(t288)), vdup_n_f32(0));
                    v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(t282), vget_low_f32(t289)), vdup_n_f32(0));
                    v4f t291 = vmulxq_laneq_f32(t280, t289, 0);
                    f32 t292 = t279 * vgetq_lane_f32(t291, 1);
                    f32 t293 = __builtin_elementwise_fma(t265, vgetq_lane_f32(t291, 0), t292);
                    f32 t294 = 0.5f * vgetq_lane_f32(t290, 0);
                    f32 t295 = __builtin_elementwise_fma(t281, vgetq_lane_f32(t291, 2), t293);
                    f32 t296 = (t295 >= 0.0f) ? 1.0f : -1.0f;
                    f32 t297 = t296 * vgetq_lane_f32(t291, 0);
                    f32 t298 = t296 * vgetq_lane_f32(t291, 1);
                    f32 t299 = t296 * vgetq_lane_f32(t291, 2);
                    f32 t300 = t294 * t297;
                    f32 t301 = t294 * t298;
                    f32 t302 = t294 * t299;
                    f32 t303 = t270 + t300;
                    f32 t304 = t272 + t301;
                    f32 t305 = t274 + t302;
                    m44 = v43;
                    m43 = t303;
                    m45 = t304;
                    m39 = t305;
                }
                f32 t306 = m44 * t169;
                f32 t307 = m44 * t170;
                f32 t308 = t166 * m44;
                f32 t309 = m43 - t306;
                f32 t310 = m45 - t307;
                f32 t311 = m39 - t308;
                f32 t312 = r1.f0 - t309;
                f32 t313 = r1.f1 - t310;
                f32 t314 = r1.f2 - t311;
                [[gnu::nodebug]] f32 t315 = t313 * t170;
                f32 t316 = __builtin_elementwise_fma(t312, t169, t315);
                f32 t317 = __builtin_elementwise_fma(t314, t166, t316);
                if (t317 < 0.0f) {
                    m46 = 0x0;
                    break;
                } else {
                    u64 t318 = (u64)((u64)(u64)a2 + ((u64)(s32)(u32)l2 << 4));
                    At<f32>((void*)t318, 0x0) = t312;
                    At<f32>((void*)t318, 0x4) = t313;
                    At<f32>((void*)t318, 0x8) = t314;
                    u32 v45 = At<u32>(a2, 0x40);
                    u32 t319 = (u32)(v45 + 0x1u);
                    At<u32>(a2, 0x40) = t319;
                    if (v45 > 0x3u) {
                        u32 t320 = (u32)((u32)l1 - 0x1u);
                        if ((u32)l1 == 0x1u) {
                            m46 = 0x0;
                            break;
                        } else {
                            u32 v46 = At<u32>(a2, 0x40);
                            if (v46 != 0x4u) {
                                f32 nl0 = t312;
                                u64 nl1 = (u64)t320;
                                u64 nl2 = (u64)v46;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m46 = 0x1;
                                break;
                            }
                        }
                    } else {
                        switch (v45) {
                        case 3:
                            {
                                u64 r2 = Fn_Init32BDC(a2, (frame + 0x0));
                                if ((((u32)r2 >> 0) & 1) != 0) {
                                    m46 = 0x1;
                                    goto brk0;
                                } else {
                                    u32 t321 = (u32)((u32)l1 - 0x1u);
                                    if ((u32)l1 == 0x1u) {
                                        m46 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v47 = At<u32>(a2, 0x40);
                                        if (v47 != 0x4u) {
                                            u64 nl1 = (u64)t321;
                                            u64 nl2 = (u64)v47;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m46 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                }
                            }
                        case 1:
                            {
                                u64 r3 = Fn_Init32078(a2, (frame + 0x0));
                                if ((((u32)r3 >> 0) & 1) == 0) {
                                    u32 t322 = (u32)((u32)l1 - 0x1u);
                                    if ((u32)l1 == 0x1u) {
                                        m46 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v48 = At<u32>(a2, 0x40);
                                        if (v48 != 0x4u) {
                                            u64 nl1 = (u64)t322;
                                            u64 nl2 = (u64)v48;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m46 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m46 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 2:
                            {
                                u64 r4 = Fn_710003225C(a2, (frame + 0x0));
                                if ((((u32)r4 >> 0) & 1) == 0) {
                                    u32 t323 = (u32)((u32)l1 - 0x1u);
                                    if ((u32)l1 == 0x1u) {
                                        m46 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v49 = At<u32>(a2, 0x40);
                                        if (v49 != 0x4u) {
                                            u64 nl1 = (u64)t323;
                                            u64 nl2 = (u64)v49;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m46 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m46 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 0:
                            {
                                f32 v50 = At<f32>(a2, 0x44);
                                f32 v51 = At<f32>(a2, 0x48);
                                f32 v52 = At<f32>(a2, 0x4C);
                                f32 v53 = At<f32>(a2, 0x0);
                                f32 v54 = At<f32>(a2, 0x4);
                                f32 t324 = v51 - v54;
                                f32 v55 = At<f32>(a2, 0x8);
                                f32 t325 = v50 - v53;
                                At<f32>(frame, 0x0) = t325;
                                At<f32>(frame, 0x4) = t324;
                                f32 t326 = v52 - v55;
                                At<f32>(frame, 0x8) = t326;
                                u32 t327 = (u32)((u32)l1 - 0x1u);
                                if ((u32)l1 == 0x1u) {
                                    m46 = 0x0;
                                    goto brk0;
                                } else {
                                    u32 v56 = At<u32>(a2, 0x40);
                                    if (v56 != 0x4u) {
                                        f32 nl0 = t326;
                                        u64 nl1 = (u64)t327;
                                        u64 nl2 = (u64)v56;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m46 = 0x1;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m49 = m46;
    }
    return m49;
}
