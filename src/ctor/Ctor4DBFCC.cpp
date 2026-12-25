// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_Init4DC2C0(void*, void*) __asm__("_Z10Init4DC2C0P9Obj4DC2C0Ph");

struct Obj4DBFCC {
    u8 mPad0[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x18];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
};

u64 Init4DBFCC(Obj4DBFCC* self, u8* a1);

// 0x71004DBFCC
u64 Init4DBFCC(Obj4DBFCC* self, u8* a1) {
    alignas(4) u8 loc14[0x2C];
    alignas(8) u8 loc8[0xC];
    f32 v0 = self->mUnk30;
    f32 v1 = self->mUnk34;
    f32 v2 = self->mUnk38;
    f32 v3 = self->mUnk3C;
    f32 t0 = v1 * v1;
    f32 t1 = v3 + v3;
    f32 v4 = At<f32>(a1, 0xC);
    f32 v5 = At<f32>(a1, 0x10);
    f32 v6 = self->mUnk0C;
    f32 v7 = self->mUnk10;
    f32 v8 = At<f32>(a1, 0x14);
    f32 t2 = v5 - v7;
    f32 t3 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t4 = v2 + v2;
    f32 v9 = self->mUnk14;
    f32 t5 = v4 - v6;
    f32 t6 = v8 - v9;
    f32 v10 = At<f32>(G_71013BEEAC, 0);
    f32 t7 = __builtin_elementwise_fma(-(v3), v3, t3);
    f32 t8 = v0 * t1;
    f32 t9 = v1 * t1;
    f32 t10 = v1 * t4;
    f32 t11 = v0 * t4;
    At<f32>(loc14, 0x0) = t5;
    At<f32>(loc14, 0x4) = t2;
    At<f32>(loc14, 0x8) = t6;
    f32 t12 = __builtin_elementwise_fma(-(v2), v2, t7);
    f32 t13 = t10 + t8;
    f32 t14 = t9 - t11;
    f32 t15 = t2 * t13;
    f32 t16 = __builtin_elementwise_fma(t5, t12, t15);
    f32 t17 = __builtin_elementwise_fma(t6, t14, t16);
    f32 t18 = __builtin_fabsf(t17);
    u64 m67;
    if (t18 < v10) {
        m67 = (u64)(u64)self;
    } else {
        f32 t19 = v1 + v1;
        f32 t20 = v2 * t4;
        f32 t21 = t4 * v3;
        f32 t22 = v0 * t19;
        f32 t23 = v1 * t19;
        f32 t24 = t19 * v3;
        f32 t25 = t21 - t22;
        f32 t26 = t24 + t11;
        f32 t27 = 1.0f - t23;
        f32 t28 = t2 * t25;
        f32 t29 = __builtin_elementwise_fma(t5, t26, t28);
        f32 t30 = t27 - t20;
        f32 t31 = __builtin_elementwise_fma(t6, t30, t29);
        f32 v11 = At<f32>(a1, 0x4);
        f32 v12 = At<f32>(a1, 0x38);
        f32 v13 = At<f32>(a1, 0x3C);
        f32 t32 = v13 + v13;
        f32 v14 = At<f32>(a1, 0x30);
        f32 v15 = At<f32>(a1, 0x34);
        f32 t33 = v12 + v12;
        f32 t34 = v14 * t32;
        f32 t35 = v15 * t32;
        f32 t36 = v14 * t33;
        f32 t37 = v15 * t33;
        f32 t38 = v15 * v15;
        f32 t39 = __builtin_elementwise_fma(v14, v14, t38);
        f32 t40 = __builtin_elementwise_fma(-(v13), v13, t39);
        f32 t41 = t35 - t36;
        f32 t42 = __builtin_elementwise_fma(-(v12), v12, t40);
        f32 t43 = t37 + t34;
        f32 v16 = self->mUnk04;
        f32 v17 = self->mUnk08;
        f32 t44 = -(v17);
        f32 t45 = (t17 > 0.0f) ? v16 : t44;
        f32 v18 = At<f32>(a1, 0x8);
        f32 t46 = -(v18);
        f32 t47 = (t17 > 0.0f) ? v11 : t46;
        f32 t48 = t42 * t47;
        f32 t49 = t43 * t47;
        f32 t50 = t41 * t47;
        f32 t51 = v4 + t48;
        f32 t52 = v5 + t49;
        f32 t53 = v8 + t50;
        f32 t54 = t51 - v6;
        f32 t55 = t52 - v7;
        f32 t56 = t53 - v9;
        f32 t57 = t25 * t55;
        f32 t58 = __builtin_elementwise_fma(t54, t26, t57);
        f32 t59 = __builtin_elementwise_fma(t56, t30, t58);
        f32 t60 = t59 - t31;
        f32 t61 = t45 * t60;
        f32 t62 = __builtin_fabsf(t61);
        u64 m61;
        if (!(t62 < v10)) {
            f32 t63 = t13 * t55;  // warm 1
            f32 t64 = __builtin_elementwise_fma(t54, t12, t63);  // warm 1
            f32 t65 = __builtin_elementwise_fma(t56, t14, t64);  // warm 1
            f32 t66 = t65 - t17;  // warm 1
            v4f t67 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            f32 t68 = -(t66 * t31);  // warm 1
            f32 t69 = __builtin_elementwise_fma(t60, t17, t68);  // warm 1
            v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t67, 0);  // warm 1
            v4f t71 = vcombine_f32(vget_low_f32(vrecpeq_f32(t70)), vdup_n_f32(0));  // warm 1
            v4f t72 = vcombine_f32(vget_low_f32(vrecpsq_f32(t71, t70)), vdup_n_f32(0));  // warm 1
            v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t71, t72)), vdup_n_f32(0));  // warm 1
            v4f t74 = vcombine_f32(vget_low_f32(vrecpsq_f32(t73, t70)), vdup_n_f32(0));  // warm 1
            v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t74)), vdup_n_f32(0));  // warm 1
            f32 t76 = t69 * vgetq_lane_f32(t75, 0);  // warm 1
            u64 m55;  // warm 1
            u64 m49;  // cold
            if ((!(t76 <= 1.0f)) || (!(t76 >= 0.0f))) {
                if (!(!(t76 > 1.0f))) {  // warm 1
                    f32 t77 = t45 * t76;  // warm 1
                    u64 t78 = (u64)((t17 > 0.0f) ? (u64)((u64)a1 + 0x4) : (u64)((u64)a1 + 0x8));  // warm 1
                    f32 v19 = At<f32>((void*)t78, 0x0);  // warm 1
                    f32 t79 = t17 - t77;  // warm 1
                    f32 t80 = v19 * v19;  // warm 1
                    f32 t81 = t79 * t79;  // warm 1
                    f32 t82 = __builtin_elementwise_fma(t31, t31, t81);  // warm 1
                    if (!(!(t82 < t80))) {  // warm 1
                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), t67, 0);  // warm 1
                        v4f t84 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t83)), vdup_n_f32(0));  // warm 1
                        v4f t85 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t83, vdupq_n_f32(0)))), vdup_n_f32(0));  // warm 1
                        v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));  // warm 1
                        v4f t87 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t83, t86)), vdup_n_f32(0));  // warm 1
                        v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t87)), vdup_n_f32(0));  // warm 1
                        v4f t89 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t88), vreinterpretq_u32_f32(t85)))), vdup_n_f32(0));  // warm 1
                        f32 t90 = t82 * vgetq_lane_f32(t89, 0);  // warm 1
                        At<f32>((void*)t78, 0x0) = t90;  // warm 1
                    }
                }
                m55 = (u64)(u64)self;  // cold
            } else {
                f32 t105 = -(t31 * t45);  // cold
                f32 t106 = t105 * vgetq_lane_f32(t75, 0);  // cold
                u64 m43;  // cold
                if ((t106 >= 0.0f) ? !(t106 <= 1.0f) : 1) {  // cold
                    if (!(!(t76 > 1.0f))) {  // cold
                        f32 t107 = t45 * t76;  // cold
                        u64 t108 = (u64)((t17 > 0.0f) ? (u64)((u64)a1 + 0x4) : (u64)((u64)a1 + 0x8));  // cold
                        f32 v21 = At<f32>((void*)t108, 0x0);  // cold
                        f32 t109 = t17 - t107;  // cold
                        f32 t110 = v21 * v21;  // cold
                        f32 t111 = t109 * t109;  // cold
                        f32 t112 = __builtin_elementwise_fma(t31, t31, t111);  // cold
                        if (!(!(t112 < t110))) {  // cold
                            v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), t67, 0);  // cold
                            v4f t114 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t113)), vdup_n_f32(0));  // cold
                            v4f t115 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t113, vdupq_n_f32(0)))), vdup_n_f32(0));  // cold
                            v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t114)), vdup_n_f32(0));  // cold
                            v4f t117 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t113, t116)), vdup_n_f32(0));  // cold
                            v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t117)), vdup_n_f32(0));  // cold
                            v4f t119 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t118), vreinterpretq_u32_f32(t115)))), vdup_n_f32(0));  // cold
                            f32 t120 = t112 * vgetq_lane_f32(t119, 0);  // cold
                            At<f32>((void*)t108, 0x0) = t120;  // cold
                        }
                    }
                    m43 = (u64)(u64)self;  // cold
                } else {
                    f32 t121 = t12 * t45;  // cold
                    f32 t122 = t13 * t45;  // cold
                    f32 t123 = t14 * t45;  // cold
                    u64 t124 = (u64)((!(t17 > 0.0f)) ? (u64)((u64)a1 + 0x8) : (u64)((u64)a1 + 0x4));  // cold
                    f32 t125 = v6 + t121;  // cold
                    f32 t126 = v7 + t122;  // cold
                    f32 t127 = v9 + t123;  // cold
                    f32 t128 = v4 - t125;  // cold
                    f32 t129 = v5 - t126;  // cold
                    f32 t132 = v8 - t127;  // cold
                    f32 t134 = t128;  // cold
                    if (!((!(t17 > 0.0f))))  // warm 100
                        t134 = (f32)(t125 - v4);  // warm 100
                    f32 t135 = t129;  // cold
                    if (!((!(t17 > 0.0f))))  // warm 100
                        t135 = (f32)(t126 - v5);  // warm 100
                    f32 t136 = t132;  // cold
                    if (!((!(t17 > 0.0f))))  // warm 100
                        t136 = (f32)(t127 - v8);  // warm 100
                    At<f32>(loc8, 0x0) = t134;  // cold
                    At<f32>(loc8, 0x4) = t135;  // cold
                    f32 t137 = t134 * t134;  // cold
                    f32 t138 = __builtin_elementwise_fma(t135, t135, t137);  // cold
                    At<f32>(loc8, 0x8) = t136;  // cold
                    f32 t139 = __builtin_elementwise_fma(t136, t136, t138);  // cold
                    f32 m33;  // cold
                    if (!(t139 > 0.0f)) {  // cold
                        m33 = 0.0f;  // cold
                    } else {
                        v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), t67, 0);  // cold
                        f64 v22 = At<f64>(G_71013BF2E0, 0);  // cold
                        v4f t141 = vcombine_f32(vget_low_f32(vmaxq_f32(t140, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                        v4f t142 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t141)), vdup_n_f32(0));  // cold
                        v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t142)), vdup_n_f32(0));  // cold
                        v4f t144 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t141, t143)), vdup_n_f32(0));  // cold
                        v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t144)), vdup_n_f32(0));  // cold
                        v4f t146 = vcombine_f32(vget_low_f32(vmulq_f32(t145, t145)), vdup_n_f32(0));  // cold
                        v4f t147 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t141, t146)), vdup_n_f32(0));  // cold
                        v4f t148 = vcombine_f32(vget_low_f32(vmulq_f32(t145, t147)), vdup_n_f32(0));  // cold
                        f32 t149 = t139 * vgetq_lane_f32(t148, 0);  // cold
                        m33 = t149;  // cold
                    }
                    At<f32>((void*)t124, 0x0) = m33;  // cold
                    Floats4f r0 = Fn_Init4DC2C0((loc8 + 0x0), (loc14 + 0x0));  // cold
                    At<f32>(a1, 0x30) = r0.f0;  // cold
                    At<f32>(a1, 0x34) = r0.f1;  // cold
                    At<f32>(a1, 0x38) = r0.f2;  // cold
                    At<f32>(a1, 0x3C) = r0.f3;  // cold
                    m43 = 0x0;  // cold
                }
                m49 = m43;  // cold
                m55 = m49;  // cold
            }
            m61 = m55;  // cold
        } else {
            m61 = (u64)(u64)self;
        }
        m67 = m61;
    }
    return m67;
}
