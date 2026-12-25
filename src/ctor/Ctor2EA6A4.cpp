// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj2EA6A4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Floats3f Fn_71002EA6A4(Obj2EA6A4* self, u8* a1) __asm__("Fn_71002EA6A4");

// 0x71002EA6A4
Floats3f Fn_71002EA6A4(Obj2EA6A4* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 t0 = v3 - v0;
    f32 v4 = self->mUnk10;
    f32 v5 = self->mUnk14;
    f32 t1 = v4 - v1;
    f32 t2 = v5 - v2;
    u32 t3 = __builtin_bit_cast(u32, t0);
    At<f32>(loc0, 0x0) = t0;
    At<f32>(loc0, 0x4) = t1;
    At<f32>(loc0, 0x8) = t2;
    u32 t4 = (u32)(0x7F800000u & ~ t3);
    u32 t5 = __builtin_bit_cast(u32, t2);
    u32 t6 = __builtin_bit_cast(u32, t1);
    u32 t7 = (u32)(t5 & 0x7F800000u);
    u32 t8 = (u32)(0x7F800000u & ~ t6);
    u64 m102;
    if (((t4 != 0x0u) ? t8 != 0x0u : 0) ? t7 == 0x7F800000u : 1) {
        goto tail0;  // cold
    }
    {
        f32 t9 = t1 * t1;
        f32 t10 = __builtin_elementwise_fma(t0, t0, t9);
        f32 t11 = __builtin_elementwise_fma(t2, t2, t10);
        f32 v6 = At<f32>(G_71013BE960, 0);
        if (!(t11 >= v6)) {
            goto tail0;  // cold
        }
        f32 v7 = At<f32>(a1, 0x0);
        f32 v8 = At<f32>(a1, 0x4);
        f32 t12 = v8 - v1;
        f32 v9 = At<f32>(a1, 0x8);
        f32 t13 = v7 - v0;
        f32 t14 = v9 - v2;
        f32 t15 = t1 * t12;
        f32 t16 = __builtin_elementwise_fma(t0, t13, t15);
        f32 t17 = __builtin_elementwise_fma(t2, t14, t16);
        v4f m20;
        v4f m37;
        f32 m38;
        f32 m42;
        u64 m68;
        if (t17 < 0.0f) {
            u32 t18 = __builtin_bit_cast(u32, t13);  // cold
            if ((u32)(0x7F800000u & (u32)~t18) == 0) {  // cold
                goto tail5;  // cold
            } else {
                u32 t19 = __builtin_bit_cast(u32, t12);  // cold
                if ((u32)(0x7F800000u & (u32)~t19) == 0) {  // cold
                    goto tail5;  // cold
                } else {
                    u32 t20 = __builtin_bit_cast(u32, t14);  // cold
                    if ((u32)(0x7F800000u & (u32)~t20) == 0) {  // cold
                        goto tail5;  // cold
                    } else {
                        f32 t21 = t12 * t12;  // cold
                        f32 t22 = __builtin_elementwise_fma(t13, t13, t21);  // cold
                        f32 t23 = __builtin_elementwise_fma(t14, t14, t22);  // cold
                        if (!(t23 >= v6)) {  // cold
                            goto tail5;  // cold
                        } else {
                            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 1);  // cold
                            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));  // cold
                            v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0), vreinterpretq_u64_f32(t24), 1));  // cold
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));  // cold
                            v4f t29 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t26)), vdup_n_f32(0));  // cold
                            v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));  // cold
                            v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));  // cold
                            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));  // cold
                            v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));  // cold
                            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));  // cold
                            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));  // cold
                            v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));  // cold
                            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));  // cold
                            v4f t38 = vmulxq_laneq_f32(t27, t37, 0);  // cold
                            m20 = t38;  // cold
                            goto tail2;  // cold
                        }
                    }
                }
            }
        }
        {
            f32 t39 = v7 - v3;
            f32 t40 = v8 - v4;
            f32 t41 = v9 - v5;
            f32 t42 = t1 * t40;
            f32 t43 = __builtin_elementwise_fma(t0, t39, t42);
            f32 t44 = __builtin_elementwise_fma(t2, t41, t43);
            if (t44 > 0.0f) {
                u32 t45 = __builtin_bit_cast(u32, t39);
                if ((u32)(0x7F800000u & (u32)~t45) == 0) {
                    goto tail5;  // cold
                } else {
                    u32 t46 = __builtin_bit_cast(u32, t40);
                    if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                        goto tail5;  // cold
                    } else {
                        u32 t47 = __builtin_bit_cast(u32, t41);
                        if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                            goto tail5;  // cold
                        } else {
                            f32 t48 = t40 * t40;
                            f32 t49 = __builtin_elementwise_fma(t39, t39, t48);
                            f32 t50 = __builtin_elementwise_fma(t41, t41, t49);
                            if (!(t50 >= v6)) {
                                goto tail5;  // cold
                            } else {
                                v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
                                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0), vreinterpretq_u64_f32(t51), 1));
                                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
                                v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                                v4f t58 = vcombine_f32(vrsqrte_f32(vget_low_f32(t57)), vdup_n_f32(0));
                                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                                v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                                v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                                v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t62)), vdup_n_f32(0));
                                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                                v4f t65 = vmulxq_laneq_f32(t54, t64, 0);
                                m20 = t65;
                                goto tail2;
                            }
                        }
                    }
                }
            }
            f64 v10 = At<f64>(loc0, 0x0);
            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t67 = __builtin_bit_cast(f64, (u64)t5);
            v4f t68 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t66)), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
            v4f t72 = vcombine_f32(vrsqrte_f32(vget_low_f32(t71)), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t76)), vdup_n_f32(0));
            v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
            v4f t79 = vmulxq_laneq_f32(t68, t78, 0);
            f32 t80 = vgetq_lane_f32(t79, 1);
            f32 t81 = -(t80 * t14);
            f32 t82 = vgetq_lane_f32(t79, 2);
            f32 t83 = -(t82 * t13);
            f32 t84 = __builtin_elementwise_fma(t12, vgetq_lane_f32(t79, 2), t81);
            f32 t85 = __builtin_elementwise_fma(t14, vgetq_lane_f32(t79, 0), t83);
            f32 t86 = -(vgetq_lane_f32(t79, 0) * t12);
            f32 t87 = __builtin_elementwise_fma(t13, vgetq_lane_f32(t79, 1), t86);
            u32 t88 = __builtin_bit_cast(u32, t84);
            u32 t89 = (u32)(0x7F800000u & ~ t88);
            u32 t90 = __builtin_bit_cast(u32, t85);
            u32 t91 = (u32)(0x7F800000u & ~ t90);
            u32 t92 = __builtin_bit_cast(u32, t87);
            u32 t93 = (u32)(0x7F800000u & ~ t92);
            f32 m6;
            f32 m5;
            f32 m1;
            f32 m4;
            if (((t89 != 0x0u) ? t91 != 0x0u : 0) ? t93 == 0x0u : 1) {
                goto tail12;  // cold
            }
            {
                f32 t94 = t85 * t85;
                f32 t95 = __builtin_elementwise_fma(t84, t84, t94);
                f32 t96 = __builtin_elementwise_fma(t87, t87, t95);
                if (!(t96 >= v6)) {
                    goto tail12;  // cold
                }
                v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
                v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t98), 0), vreinterpretq_u64_f32(t97), 1));
                v4f t102 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t99)), vdup_n_f32(0));
                v4f t103 = vcombine_f32(vpadd_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                v4f t104 = vcombine_f32(vrsqrte_f32(vget_low_f32(t103)), vdup_n_f32(0));
                v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t108)), vdup_n_f32(0));
                v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                v4f t111 = vmulxq_laneq_f32(t101, t110, 0);
                f32 t112 = -(vgetq_lane_f32(t111, 0) * t80);
                f32 t113 = vgetq_lane_f32(t111, 2);
                f32 t114 = __builtin_elementwise_fma(vgetq_lane_f32(t79, 0), vgetq_lane_f32(t111, 1), t112);
                f32 t115 = vgetq_lane_f32(t111, 1);
                f32 t116 = -(t115 * t82);
                f32 t117 = -(t113 * vgetq_lane_f32(t79, 0));
                f32 t118 = __builtin_elementwise_fma(t80, vgetq_lane_f32(t111, 2), t116);
                f32 t119 = __builtin_elementwise_fma(t82, vgetq_lane_f32(t111, 0), t117);
                At<f32>(loc10, 0x8) = t114;
                At<f32>(loc10, 0x0) = t118;
                At<f32>(loc10, 0x4) = t119;
                goto tail15;
            }
            tail12:;
            {
                v4f t120 = vsubq_f32(t79, t79);
                f32 t121 = -(t80);
                f32 t122 = __builtin_fabsf(vgetq_lane_f32(t120, 0));
                f32 v11 = At<f32>(G_71013BEE0C, 0);
                if (!(t122 < v11)) {
                    m1 = t121;
                    goto tail13;
                }
                f32 t123 = __builtin_fabsf(t82 - t80);
                if (!(t123 < v11)) {
                    m1 = t121;
                    goto tail13;
                }
                f32 t124 = __builtin_fabsf(t121 - t82);
                if (!(t124 < v11)) {
                    m1 = t121;
                    goto tail13;
                }
                f32 t125 = -(vgetq_lane_f32(t79, 0));
                m6 = t80;
                m5 = t125;
                m4 = t82;
                goto tail14;
            }
            tail13:;
            {
                m6 = vgetq_lane_f32(t79, 0);
                m5 = t82;
                m4 = m1;
                goto tail14;
            }
            tail14:;
            {
                At<f32>(loc10, 0x0) = m6;
                At<f32>(loc10, 0x4) = m5;
                At<f32>(loc10, 0x8) = m4;
                goto tail15;
            }
            tail15:;
            m68 = (u64)(u64)self;
            goto tail16;
        }
        tail2:;
        {
            u32 t126 = __builtin_bit_cast(u32, vgetq_lane_f32(m20, 0));
            if ((u32)(0x7F800000u & (u32)~t126) == 0) {
                goto tail3;  // cold
            }
            f32 t127 = vgetq_lane_f32(m20, 1);
            u32 t128 = __builtin_bit_cast(u32, t127);
            if ((u32)(0x7F800000u & (u32)~t128) == 0) {
                goto tail3;  // cold
            }
            f32 t129 = vgetq_lane_f32(m20, 2);
            u32 t130 = __builtin_bit_cast(u32, t129);
            if ((u32)(0x7F800000u & (u32)~t130) == 0) {
                goto tail3;  // cold
            }
            f32 t131 = t127 * t127;
            f32 t132 = __builtin_elementwise_fma(vgetq_lane_f32(m20, 0), vgetq_lane_f32(m20, 0), t131);
            f32 t133 = __builtin_elementwise_fma(t129, t129, t132);
            v4f m25;
            f32 m26;
            f32 m28;
            if (!(t133 >= v6)) {
                m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m26 = 0.0f;
                m28 = 0.0f;
            } else {
                f64 t134 = __builtin_bit_cast(f64, (u64)t130);
                v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(m20), vget_low_f32(m20)), vdup_n_f32(0));
                v4f t136 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m20), 1));
                v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t135)), vdup_n_f32(0));
                v4f t139 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                v4f t140 = vcombine_f32(vrsqrte_f32(vget_low_f32(t139)), vdup_n_f32(0));
                v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
                v4f t142 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
                v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t144)), vdup_n_f32(0));
                v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                v4f t147 = vmulxq_laneq_f32(t136, t146, 0);
                f32 t148 = vgetq_lane_f32(t147, 2);
                f32 t149 = vgetq_lane_f32(t147, 1);
                m25 = t147;
                m26 = t149;
                m28 = t148;
            }
            m37 = m25;
            m38 = m26;
            m42 = m28;
            goto tail4;
        }
        tail3:;
        {
            m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m38 = 0.0f;
            m42 = 0.0f;
            goto tail4;
        }
        tail4:;
        {
            At<f32>(loc10, 0x0) = vgetq_lane_f32(m37, 0);
            At<f32>(loc10, 0x4) = m38;
            At<f32>(loc10, 0x8) = m42;
            m68 = (u64)(u64)self;
            goto tail16;
        }
        tail5:;
        {
            u64 r0 = Fn_NormalizedSafe((loc10 + 0x0), (loc0 + 0x0));
            m68 = r0;
            goto tail16;
        }
        tail16:;
        m102 = m68;
        goto tail19;
    }
    tail0:;
    {
        f32 v12 = At<f32>(a1, 0x0);
        f32 t150 = v12 - v0;
        u32 t151 = __builtin_bit_cast(u32, t150);
        if ((u32)(0x7F800000u & (u32)~t151) == 0) {
            goto tail1;
        }
        f32 v13 = At<f32>(a1, 0x4);
        f32 t152 = v13 - v1;
        u32 t153 = __builtin_bit_cast(u32, t152);
        if ((u32)(0x7F800000u & (u32)~t153) == 0) {
            goto tail1;
        }
        f32 v14 = At<f32>(a1, 0x8);
        f32 t154 = v14 - v2;
        u32 t155 = __builtin_bit_cast(u32, t154);
        if ((u32)(0x7F800000u & (u32)~t155) == 0) {
            goto tail1;
        }
        f32 t156 = t152 * t152;
        f32 t157 = __builtin_elementwise_fma(t150, t150, t156);
        f32 t158 = __builtin_elementwise_fma(t154, t154, t157);
        f32 v15 = At<f32>(G_71013BE960, 0);
        if (!(t158 >= v15)) {
            goto tail1;
        }
        v4f t159 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t152, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t150, vdupq_n_f32(0), 0), 1);
        v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
        f64 t161 = __builtin_bit_cast(f64, (u64)t155);
        v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t163 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t159), 1));
        v4f t164 = vcombine_f32(vget_low_f32(vaddq_f32(t162, t160)), vdup_n_f32(0));
        v4f t165 = vcombine_f32(vpadd_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
        v4f t166 = vcombine_f32(vrsqrte_f32(vget_low_f32(t165)), vdup_n_f32(0));
        v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
        v4f t168 = vcombine_f32(vrsqrts_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
        v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
        v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));
        v4f t171 = vcombine_f32(vrsqrts_f32(vget_low_f32(t165), vget_low_f32(t170)), vdup_n_f32(0));
        v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t171)), vdup_n_f32(0));
        v4f t173 = vmulxq_laneq_f32(t163, t172, 0);
        At<f64>(loc10, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t173), 0);
        At<f32>(loc10, 0x8) = vgetq_lane_f32(t173, 2);
        m102 = (u64)(u64)self;
        goto tail19;
    }
    tail1:;
    {
        u64 v16 = At<u64>(G_71013BFA88, 0);
        u32 v17 = At<u32>(G_71013BFA88, 0x8);
        At<u64>(loc10, 0x0) = v16;
        At<u32>(loc10, 0x8) = v17;
        m102 = (u64)(u64)self;
        goto tail19;
    }
    tail19:;
    f32 v18 = At<f32>(loc10, 0x0);
    f32 v19 = At<f32>(loc10, 0x4);
    f32 v20 = At<f32>(loc10, 0x8);
    return {v18, v19, v20};
}

