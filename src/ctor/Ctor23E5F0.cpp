// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
u64 Fn_Plane23EC24_SetFromPoints(void*, void*, void*, void*) __asm__("_ZN11Plane23EC2413SetFromPointsEPK9AudioVec3S2_S2_");

struct Obj23E5F0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
};

Floats4f Fn_710023E5F0(Obj23E5F0* self, u8* a1) __asm__("Fn_710023E5F0");

// 0x710023E5F0
Floats4f Fn_710023E5F0(Obj23E5F0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    u32 v2 = (u32)self->mUnk00;
    f32 m136;
    f32 m127;
    f32 m143;
    void* m169;
    void* m170;
    void* m171;
    u64 m182;
    if (v2 != 0) {
        f32 v3 = self->mUnk14;
        f32 v4 = self->mUnk18;
        f32 t0 = v1 - v4;
        f32 t1 = v0 - v3;
        if (v0 > v3) {
            f32 v5 = self->mUnk2C;
            f32 t2 = v5 - v3;
            f32 v6 = self->mUnk30;
            f32 t3 = -(t2 * t0);
            f32 t4 = v6 - v4;
            f32 t5 = __builtin_elementwise_fma(t4, t1, t3);
            if (t5 > 0.0f) {
                m169 = (u8*)self + 0x14;
                m170 = (u8*)self + 0x38;
                m171 = (u8*)self + 0x2C;
                goto tail2;
            } else {
                f32 v7 = self->mUnk34;
                f32 v8 = self->mUnk1C;
                f32 t6 = v7 - v8;
                f32 v9 = self->mUnk24;
                f32 v10 = self->mUnk28;
                f32 t7 = v10 - v8;
                f32 t8 = v9 - v4;
                f32 t9 = -(t8 * t6);
                f32 t10 = __builtin_elementwise_fma(t4, t7, t9);
                u32 t11 = __builtin_bit_cast(u32, t10);
                f32 m12;
                v4f m14;
                f32 m15;
                if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                    goto tail3;
                }
                {
                    f32 v11 = self->mUnk20;
                    f32 t12 = -(t7 * t2);
                    f32 t13 = v11 - v3;
                    f32 t14 = __builtin_elementwise_fma(t6, t13, t12);
                    u32 t15 = __builtin_bit_cast(u32, t14);
                    if ((u32)(0x7F800000u & (u32)~t15) == 0) {
                        goto tail3;
                    }
                    f32 t16 = -(t13 * t4);
                    f32 t17 = __builtin_elementwise_fma(t2, t8, t16);
                    u32 t18 = __builtin_bit_cast(u32, t17);
                    if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                        goto tail3;
                    }
                    f32 t19 = t14 * t14;
                    f32 t20 = __builtin_elementwise_fma(t10, t10, t19);
                    f32 v12 = At<f32>(G_71013BE960, 0);
                    f32 t21 = __builtin_elementwise_fma(t17, t17, t20);
                    f32 m0;
                    v4f m2;
                    f32 m3;
                    if (!(t21 >= v12)) {
                        m0 = 0.0f;
                        m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m3 = 0.0f;
                    } else {
                        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 1);
                        f64 t23 = __builtin_bit_cast(f64, (u64)t18);
                        v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                        v4f t25 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t22), 1));
                        v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t24)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t28)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
                        v4f t36 = vmulxq_laneq_f32(t25, t35, 0);
                        f32 t37 = vgetq_lane_f32(t36, 2);
                        f32 t38 = vgetq_lane_f32(t36, 1);
                        m0 = t38;
                        m2 = t36;
                        m3 = t37;
                    }
                    m12 = m0;
                    m14 = m2;
                    m15 = m3;
                    goto tail5;
                }
                tail3:;
                {
                    m12 = 0.0f;
                    m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m15 = 0.0f;
                }
                tail5:;
                f32 t39 = v4 * m12;
                f32 t40 = __builtin_elementwise_fma(vgetq_lane_f32(m14, 0), v3, t39);
                At<f32>(frame, 0x0) = vgetq_lane_f32(m14, 0);
                At<f32>(frame, 0x4) = m12;
                f32 t41 = __builtin_elementwise_fma(m15, v8, t40);
                m136 = m15;
                m127 = t41;
                goto tail0;
            }
        } else {
            f32 v13 = self->mUnk20;
            f32 v14 = self->mUnk24;
            f32 t42 = v13 - v3;
            f32 t43 = v14 - v4;
            f32 t44 = -(t42 * t0);
            f32 t45 = __builtin_elementwise_fma(t43, t1, t44);
            f32 m23;
            f32 m26;
            f32 m25;
            f32 m47;
            v4f m46;
            f32 m48;
            f32 m22;
            f32 m35;
            f32 m45;
            if (t45 > 0.0f) {
                f32 v15 = self->mUnk30;
                f32 v16 = self->mUnk34;
                f32 t46 = v15 - v4;
                f32 v17 = self->mUnk1C;
                f32 t47 = v16 - v17;
                f32 v18 = self->mUnk28;
                f32 t48 = v18 - v17;
                f32 t49 = -(t43 * t47);
                f32 t50 = __builtin_elementwise_fma(t46, t48, t49);
                u32 t51 = __builtin_bit_cast(u32, t50);
                if ((u32)(0x7F800000u & (u32)~t51) == 0) {
                    m35 = v17;
                    goto tail7;
                } else {
                    f32 v19 = self->mUnk2C;
                    f32 t52 = v19 - v3;
                    f32 t53 = -(t48 * t52);
                    f32 t54 = __builtin_elementwise_fma(t47, t42, t53);
                    u32 t55 = __builtin_bit_cast(u32, t54);
                    if ((u32)(0x7F800000u & (u32)~t55) == 0) {
                        m35 = v17;
                        goto tail7;
                    } else {
                        f32 t56 = -(t42);
                        f32 t57 = t46 * t56;
                        f32 t58 = __builtin_elementwise_fma(t52, t43, t57);
                        m23 = t58;
                        m26 = t54;
                        m25 = t50;
                        m22 = v17;
                        goto tail6;
                    }
                }
            } else {
                f32 v20 = self->mUnk28;
                f32 v21 = self->mUnk1C;
                f32 t59 = v20 - v21;
                f32 v22 = self->mUnk0C;
                f32 v23 = self->mUnk10;
                f32 t60 = v23 - v21;
                f32 t61 = v22 - v4;
                f32 t62 = -(t61 * t59);
                f32 t63 = __builtin_elementwise_fma(t43, t60, t62);
                u32 t64 = __builtin_bit_cast(u32, t63);
                if ((u32)(0x7F800000u & (u32)~t64) == 0) {
                    m35 = v21;
                    goto tail7;
                } else {
                    f32 v24 = self->mUnk08;
                    f32 t65 = -(t60 * t42);
                    f32 t66 = v24 - v3;
                    f32 t67 = __builtin_elementwise_fma(t59, t66, t65);
                    u32 t68 = __builtin_bit_cast(u32, t67);
                    if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                        m35 = v21;
                        goto tail7;
                    } else {
                        f32 t69 = -(t66 * t43);
                        f32 t70 = __builtin_elementwise_fma(t42, t61, t69);
                        m23 = t70;
                        m26 = t67;
                        m25 = t63;
                        m22 = v21;
                        goto tail6;
                    }
                }
            }
            tail6:;
            {
                u32 t71 = __builtin_bit_cast(u32, m23);
                if ((u32)(0x7F800000u & (u32)~t71) == 0) {
                    m35 = m22;
                    goto tail7;
                }
                f32 t72 = m26 * m26;
                f32 t73 = __builtin_elementwise_fma(m25, m25, t72);
                f32 t74 = __builtin_elementwise_fma(m23, m23, t73);
                f32 v25 = At<f32>(G_71013BE960, 0);
                f32 m29;
                v4f m28;
                f32 m30;
                if (!(t74 >= v25)) {
                    m29 = 0.0f;
                    m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m30 = 0.0f;
                } else {
                    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m26, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m25, vdupq_n_f32(0), 0), 1);
                    f64 t76 = __builtin_bit_cast(f64, (u64)t71);
                    v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
                    v4f t78 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t76, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t75), 1));
                    v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t76, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t76, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vget_low_f32(vaddq_f32(t79, t77)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vpadd_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t81, t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t81, t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t87)), vdup_n_f32(0));
                    v4f t89 = vmulxq_laneq_f32(t78, t88, 0);
                    f32 t90 = vgetq_lane_f32(t89, 2);
                    f32 t91 = vgetq_lane_f32(t89, 1);
                    m29 = t91;
                    m28 = t89;
                    m30 = t90;
                }
                m47 = m29;
                m46 = m28;
                m48 = m30;
                m45 = m22;
                goto tail12;
            }
            tail7:;
            {
                m47 = 0.0f;
                m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m48 = 0.0f;
                m45 = m35;
                goto tail12;
            }
            tail12:;
            f32 t92 = v4 * m47;
            f32 t93 = __builtin_elementwise_fma(vgetq_lane_f32(m46, 0), v3, t92);
            At<f32>(frame, 0x0) = vgetq_lane_f32(m46, 0);
            At<f32>(frame, 0x4) = m47;
            At<f32>(frame, 0x8) = m48;
            f32 t94 = __builtin_elementwise_fma(m48, m45, t93);
            m143 = t94;
            goto tail1;
        }
    } else {
        f32 v26 = self->mUnk2C;
        f32 v27 = self->mUnk30;
        f32 t95 = v1 - v27;
        f32 t96 = v0 - v26;
        if (v0 > v26) {
            f32 v28 = self->mUnk14;
            f32 t97 = v28 - v26;
            f32 v29 = self->mUnk18;
            f32 t98 = v29 - v27;
            f32 t99 = -(t97 * t95);
            f32 t100 = __builtin_elementwise_fma(t98, t96, t99);
            if (!(t100 > 0.0f)) {
                m169 = (u8*)self + 0x2C;
                m170 = (u8*)self + 0x14;
                m171 = (u8*)self + 0x38;
                goto tail2;
            } else {
                f32 v30 = self->mUnk0C;
                f32 v31 = self->mUnk10;
                f32 t101 = v30 - v27;
                f32 v32 = self->mUnk34;
                f32 t102 = v31 - v32;
                f32 v33 = self->mUnk1C;
                f32 t103 = v33 - v32;
                f32 t104 = -(t98 * t102);
                f32 t105 = __builtin_elementwise_fma(t101, t103, t104);
                u32 t106 = __builtin_bit_cast(u32, t105);
                f32 m63;
                v4f m67;
                f32 m68;
                if ((u32)(0x7F800000u & (u32)~t106) == 0) {
                    goto tail13;
                }
                {
                    f32 v34 = self->mUnk08;
                    f32 t107 = v34 - v26;
                    f32 t108 = -(t103 * t107);
                    f32 t109 = __builtin_elementwise_fma(t102, t97, t108);
                    u32 t110 = __builtin_bit_cast(u32, t109);
                    if ((u32)(0x7F800000u & (u32)~t110) == 0) {
                        goto tail13;
                    }
                    f32 t111 = -(t97);
                    f32 t112 = t101 * t111;
                    f32 t113 = __builtin_elementwise_fma(t107, t98, t112);
                    u32 t114 = __builtin_bit_cast(u32, t113);
                    if ((u32)(0x7F800000u & (u32)~t114) == 0) {
                        goto tail13;
                    }
                    f32 t115 = t109 * t109;
                    f32 t116 = __builtin_elementwise_fma(t105, t105, t115);
                    f32 v35 = At<f32>(G_71013BE960, 0);
                    f32 t117 = __builtin_elementwise_fma(t113, t113, t116);
                    f32 m53;
                    v4f m55;
                    f32 m56;
                    if (!(t117 >= v35)) {
                        m53 = 0.0f;
                        m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m56 = 0.0f;
                    } else {
                        v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 1);
                        f64 t119 = __builtin_bit_cast(f64, (u64)t114);
                        v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t118)), vdup_n_f32(0));
                        v4f t121 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t119, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t118), 1));
                        v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t119, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t119, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t123 = vcombine_f32(vget_low_f32(vaddq_f32(t122, t120)), vdup_n_f32(0));
                        v4f t124 = vcombine_f32(vpadd_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                        v4f t125 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t124)), vdup_n_f32(0));
                        v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t125)), vdup_n_f32(0));
                        v4f t127 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t124, t126)), vdup_n_f32(0));
                        v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t127)), vdup_n_f32(0));
                        v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(t128, t128)), vdup_n_f32(0));
                        v4f t130 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t124, t129)), vdup_n_f32(0));
                        v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t128, t130)), vdup_n_f32(0));
                        v4f t132 = vmulxq_laneq_f32(t121, t131, 0);
                        f32 t133 = vgetq_lane_f32(t132, 2);
                        f32 t134 = vgetq_lane_f32(t132, 1);
                        m53 = t134;
                        m55 = t132;
                        m56 = t133;
                    }
                    m63 = m53;
                    m67 = m55;
                    m68 = m56;
                    goto tail15;
                }
                tail13:;
                {
                    m63 = 0.0f;
                    m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m68 = 0.0f;
                }
                tail15:;
                f32 t135 = v27 * m63;
                f32 t136 = __builtin_elementwise_fma(vgetq_lane_f32(m67, 0), v26, t135);
                At<f32>(frame, 0x0) = vgetq_lane_f32(m67, 0);
                At<f32>(frame, 0x4) = m63;
                f32 t137 = __builtin_elementwise_fma(m68, v32, t136);
                m136 = m68;
                m127 = t137;
                goto tail0;
            }
        } else {
            f32 v36 = self->mUnk08;
            f32 v37 = self->mUnk0C;
            f32 t138 = v37 - v27;
            f32 t139 = v36 - v26;
            f32 t140 = -(t139 * t95);
            f32 t141 = __builtin_elementwise_fma(t138, t96, t140);
            f32 m124;
            f32 m114;
            if (!(t141 > 0.0f)) {
                f32 v38 = self->mUnk18;
                f32 v39 = self->mUnk1C;
                f32 t142 = v27 - v37;
                f32 v40 = self->mUnk34;
                f32 t143 = v38 - v37;
                f32 v41 = self->mUnk10;
                f32 t144 = v39 - v41;
                f32 t145 = v40 - v41;
                f32 t146 = -(t142 * t144);
                f32 t147 = __builtin_elementwise_fma(t143, t145, t146);
                u32 t148 = __builtin_bit_cast(u32, t147);
                f32 m87;
                v4f m89;
                f32 m90;
                if ((u32)(0x7F800000u & (u32)~t148) == 0) {
                    goto tail16;
                }
                {
                    f32 v42 = self->mUnk14;
                    f32 t149 = v26 - v36;
                    f32 t150 = v42 - v36;
                    f32 t151 = -(t145 * t150);
                    f32 t152 = __builtin_elementwise_fma(t144, t149, t151);
                    u32 t153 = __builtin_bit_cast(u32, t152);
                    if ((u32)(0x7F800000u & (u32)~t153) == 0) {
                        goto tail16;
                    }
                    f32 t154 = -(t149 * t143);
                    f32 t155 = __builtin_elementwise_fma(t150, t142, t154);
                    u32 t156 = __builtin_bit_cast(u32, t155);
                    if ((u32)(0x7F800000u & (u32)~t156) == 0) {
                        goto tail16;
                    }
                    f32 t157 = t152 * t152;
                    f32 t158 = __builtin_elementwise_fma(t147, t147, t157);
                    f32 v43 = At<f32>(G_71013BE960, 0);
                    f32 t159 = __builtin_elementwise_fma(t155, t155, t158);
                    f32 m73;
                    v4f m75;
                    f32 m76;
                    if (!(t159 >= v43)) {
                        m73 = 0.0f;
                        m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m76 = 0.0f;
                    } else {
                        v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t152, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 1);
                        f64 t161 = __builtin_bit_cast(f64, (u64)t156);
                        v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t160)), vdup_n_f32(0));
                        v4f t163 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t160), 1));
                        v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t165 = vcombine_f32(vget_low_f32(vaddq_f32(t164, t162)), vdup_n_f32(0));
                        v4f t166 = vcombine_f32(vpadd_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
                        v4f t167 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t166)), vdup_n_f32(0));
                        v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t167)), vdup_n_f32(0));
                        v4f t169 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t166, t168)), vdup_n_f32(0));
                        v4f t170 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t169)), vdup_n_f32(0));
                        v4f t171 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t170)), vdup_n_f32(0));
                        v4f t172 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t166, t171)), vdup_n_f32(0));
                        v4f t173 = vcombine_f32(vget_low_f32(vmulq_f32(t170, t172)), vdup_n_f32(0));
                        v4f t174 = vmulxq_laneq_f32(t163, t173, 0);
                        f32 t175 = vgetq_lane_f32(t174, 2);
                        f32 t176 = vgetq_lane_f32(t174, 1);
                        m73 = t176;
                        m75 = t174;
                        m76 = t175;
                    }
                    m87 = m73;
                    m89 = m75;
                    m90 = m76;
                    goto tail18;
                }
                tail16:;
                {
                    m87 = 0.0f;
                    m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m90 = 0.0f;
                }
                tail18:;
                f32 t177 = v37 * m87;
                f32 t178 = __builtin_elementwise_fma(vgetq_lane_f32(m89, 0), v36, t177);
                At<f32>(frame, 0x0) = vgetq_lane_f32(m89, 0);
                At<f32>(frame, 0x4) = m87;
                f32 t179 = __builtin_elementwise_fma(m90, v41, t178);
                m124 = m90;
                m114 = t179;
            } else {
                f32 t180 = v27 - v37;
                f32 v44 = self->mUnk34;
                f32 v45 = self->mUnk10;
                f32 t181 = v44 - v45;
                f32 v46 = self->mUnk24;
                f32 v47 = self->mUnk28;
                f32 t182 = v47 - v45;
                f32 t183 = v46 - v37;
                f32 t184 = -(t183 * t181);
                f32 t185 = __builtin_elementwise_fma(t180, t182, t184);
                u32 t186 = __builtin_bit_cast(u32, t185);
                f32 m108;
                v4f m110;
                f32 m111;
                if ((u32)(0x7F800000u & (u32)~t186) == 0) {
                    goto tail19;
                }
                {
                    f32 t187 = v26 - v36;
                    f32 v48 = self->mUnk20;
                    f32 t188 = v48 - v36;
                    f32 t189 = -(t182 * t187);
                    f32 t190 = __builtin_elementwise_fma(t181, t188, t189);
                    u32 t191 = __builtin_bit_cast(u32, t190);
                    if ((u32)(0x7F800000u & (u32)~t191) == 0) {
                        goto tail19;
                    }
                    f32 t192 = -(t188 * t180);
                    f32 t193 = __builtin_elementwise_fma(t187, t183, t192);
                    u32 t194 = __builtin_bit_cast(u32, t193);
                    if ((u32)(0x7F800000u & (u32)~t194) == 0) {
                        goto tail19;
                    }
                    f32 t195 = t190 * t190;
                    f32 t196 = __builtin_elementwise_fma(t185, t185, t195);
                    f32 v49 = At<f32>(G_71013BE960, 0);
                    f32 t197 = __builtin_elementwise_fma(t193, t193, t196);
                    f32 m94;
                    v4f m96;
                    f32 m97;
                    if (!(t197 >= v49)) {
                        m94 = 0.0f;
                        m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m97 = 0.0f;
                    } else {
                        v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t190, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t185, vdupq_n_f32(0), 0), 1);
                        f64 t199 = __builtin_bit_cast(f64, (u64)t194);
                        v4f t200 = vcombine_f32(vget_low_f32(vmulq_f32(t198, t198)), vdup_n_f32(0));
                        v4f t201 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t198), 1));
                        v4f t202 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t203 = vcombine_f32(vget_low_f32(vaddq_f32(t202, t200)), vdup_n_f32(0));
                        v4f t204 = vcombine_f32(vpadd_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
                        v4f t205 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t204)), vdup_n_f32(0));
                        v4f t206 = vcombine_f32(vget_low_f32(vmulq_f32(t205, t205)), vdup_n_f32(0));
                        v4f t207 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t204, t206)), vdup_n_f32(0));
                        v4f t208 = vcombine_f32(vget_low_f32(vmulq_f32(t205, t207)), vdup_n_f32(0));
                        v4f t209 = vcombine_f32(vget_low_f32(vmulq_f32(t208, t208)), vdup_n_f32(0));
                        v4f t210 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t204, t209)), vdup_n_f32(0));
                        v4f t211 = vcombine_f32(vget_low_f32(vmulq_f32(t208, t210)), vdup_n_f32(0));
                        v4f t212 = vmulxq_laneq_f32(t201, t211, 0);
                        f32 t213 = vgetq_lane_f32(t212, 2);
                        f32 t214 = vgetq_lane_f32(t212, 1);
                        m94 = t214;
                        m96 = t212;
                        m97 = t213;
                    }
                    m108 = m94;
                    m110 = m96;
                    m111 = m97;
                    goto tail21;
                }
                tail19:;
                {
                    m108 = 0.0f;
                    m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m111 = 0.0f;
                }
                tail21:;
                f32 t215 = v37 * m108;
                f32 t216 = __builtin_elementwise_fma(vgetq_lane_f32(m110, 0), v36, t215);
                At<f32>(frame, 0x0) = vgetq_lane_f32(m110, 0);
                At<f32>(frame, 0x4) = m108;
                f32 t217 = __builtin_elementwise_fma(m111, v45, t216);
                m124 = m111;
                m114 = t217;
            }
            At<f32>(frame, 0x8) = m124;
            m143 = m114;
            goto tail1;
        }
    }
    tail0:;
    {
        At<f32>(frame, 0x8) = m136;
        m143 = m127;
        goto tail1;
    }
    tail1:;
    {
        At<f32>(frame, 0xC) = m143;
        m182 = (u64)(u64)self;
        goto tail22;
    }
    tail2:;
    {
        u64 r0 = Fn_Plane23EC24_SetFromPoints((frame + 0x0), m169, m170, m171);
        m182 = r0;
        goto tail22;
    }
    tail22:;
    f32 v50 = At<f32>(frame, 0x0);
    f32 v51 = At<f32>(frame, 0x4);
    f32 v52 = At<f32>(frame, 0x8);
    f32 v53 = At<f32>(frame, 0xC);
    return {v50, v51, v52, v53};
}

