// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
extern u8 G_71013BEA74[] __asm__("g_71013BEA74") __attribute__((aligned(4)));
extern u8 G_71013BEC40[] __asm__("g_71013BEC40") __attribute__((aligned(8)));
extern u8 G_71013BEF84[] __asm__("g_71013BEF84") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_710048DD50(void*, f64, f64, f64, f64, f64) __asm__("Fn_710048DD50");
u64 Fn_SolveQuadratic(void*, f32, f32, f32) __asm__("_Z14SolveQuadraticPffff");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj3CDC50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

u64 Fn_71003CDC50(Obj3CDC50* self, u8* a1) __asm__("Fn_71003CDC50");

// 0x71003CDC50
u64 Fn_71003CDC50(Obj3CDC50* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    f32 v0 = self->mUnk08;
    f32 v1 = self->mUnk0C;
    u64 m75;
    f32 m59;
    f32 m60;
    f32 m67;
    f32 m68;
    if (v1 == 0.0f) {
        f32 v2 = self->mUnk00;  // cold
        f32 v3 = self->mUnk04;  // cold
        u64 r0 = Fn_SolveQuadratic(a1, v0, v3, v2);  // cold
        m75 = r0;  // cold
        m59 = 0.0f;  // cold
        m60 = 0.0f;  // cold
        m67 = 0.0f;  // cold
        m68 = 0.0f;  // cold
    } else {
        f32 v4 = self->mUnk04;
        f32 v5 = At<f32>(G_71013BEC40, 0);
        f32 t0 = v1 * 3.0f;
        f32 t1 = v0 / t0;
        f32 t2 = v4 / t0;
        f32 t3 = __builtin_elementwise_fma(-(t1), t1, t2);
        f32 t4 = __builtin_fabsf(t3);
        f32 m43;
        u64 m54;
        f32 m41;
        f32 m42;
        f32 m47;
        f32 m48;
        if (t4 >= v5) {
            f64 t5 = (f64)v1;  // cold
            f64 t6 = (f64)v0;  // cold
            f32 v6 = self->mUnk00;  // cold
            f64 t7 = (f64)v4;  // cold
            f64 t8 = (f64)v6;  // cold
            u64 r1 = Fn_710048DD50((frame + 0x10), t5, t6, t7, t8, 1.1920928955078125e-07);  // cold
            f32 m2;  // cold
            if ((u32)r1 == 0) {  // cold
                m2 = 0.0f;  // cold
            } else {
                f32 m0;  // cold
                u64 l0 = (u64)(u64)a1;  // cold
                u64 l1 = (u64)(u32)r1;  // cold
                u64 l2 = (u64)(u64)(frame + 0x10);  // cold
                for (;;) {  // cold
                    f64 v7 = At<f64>((void*)l2, 0x0);  // cold
                    u64 t9 = (u64)(l1 - 0x1ull);  // cold
                    f32 t10 = (f32)v7;  // cold
                    At<f32>((void*)l0, 0x0) = t10;  // cold
                    if (l1 != 0x1ull) {  // cold
                        u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                        u64 nl1 = t9;  // cold
                        u64 nl2 = (u64)((u64)l2 + 0x8);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    } else {
                        m0 = t10;  // cold
                        break;
                    }
                }
                m2 = m0;  // cold
            }
            m43 = v5;  // cold
            m54 = r1;  // cold
            m41 = m2;  // cold
            m42 = 0.0f;  // cold
            m47 = 0.0f;  // cold
            m48 = 0.0f;  // cold
        } else {
            f32 v8 = self->mUnk00;
            f32 t11 = t3 * t3;
            f32 t12 = -(v8);
            f32 t13 = t3 * t11;
            f32 t14 = t1 + t1;
            f32 t15 = __builtin_elementwise_fma(-(v4), t1, -(t12));
            f32 t16 = t1 * t14;
            f32 t17 = t15 / v1;
            f32 t18 = __builtin_elementwise_fma(t16, t1, t17);
            f32 t19 = t18 * -0.5f;
            f32 t20 = __builtin_elementwise_fma(t19, t19, t13);
            u32 m28;
            f32 m20;
            if (t20 < 0.0f) {
                f32 t21 = -(t1);  // cold
                f32 t22 = -(t13);  // cold
                f32 m6;  // cold
                if (!(t13 < 0.0f)) {  // cold
                    m6 = 0.0f;  // cold
                } else {
                    v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
                    f64 v9 = At<f64>(G_71013BF2E0, 0);  // cold
                    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t23, 0);  // cold
                    v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                    v4f t26 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t25)), vdup_n_f32(0));  // cold
                    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));  // cold
                    v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t27)), vdup_n_f32(0));  // cold
                    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));  // cold
                    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));  // cold
                    v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t30)), vdup_n_f32(0));  // cold
                    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));  // cold
                    f32 t33 = t22 * vgetq_lane_f32(t32, 0);  // cold
                    m6 = t33;  // cold
                }
                f32 t34 = t19 / m6;  // cold
                f32 t35 = -1.0f - t34;  // cold
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t22);  // cold
                At<u64>(frame, 0x8) = 0x0;  // cold
                f32 t36 = (t35 >= 0.0f) ? -1.0f : t34;  // cold
                f32 t37 = t36 + -1.0f;  // cold
                f32 t38 = (t37 >= 0.0f) ? 1.0f : t36;  // cold
                f32 r2 = Fn_acosf(t38);  // cold
                u64 v10 = At<u64>(frame, 0x0);  // cold
                u64 v11 = At<u64>(frame, 0x8);  // cold
                f32 v12 = At<f32>(G_71013BEA74, 0);  // cold
                f32 r3 = Fn_powf(__builtin_bit_cast(f32, (u32)v10), v12);  // cold
                f32 t39 = r3 + r3;  // cold
                f32 t40 = r2 + 0.0f;  // cold
                f32 t41 = t40 / 3.0f;  // cold
                f32 r4 = Fn_cosf(t41);  // cold
                f32 t42 = __builtin_elementwise_fma(t39, r4, t21);  // cold
                At<f32>(a1, 0x0) = t42;  // cold
                f32 v13 = At<f32>(G_71013BE478, 0);  // cold
                f32 t43 = r2 + v13;  // cold
                f32 t44 = t43 / 3.0f;  // cold
                f32 r5 = Fn_cosf(t44);  // cold
                f32 t45 = __builtin_elementwise_fma(t39, r5, t21);  // cold
                f32 v14 = At<f32>(G_71013BEF84, 0);  // cold
                f32 t46 = r2 + v14;  // cold
                At<f32>(a1, 0x4) = t45;  // cold
                f32 t47 = t46 / 3.0f;  // cold
                f32 r6 = Fn_cosf(t47);  // cold
                f32 t48 = __builtin_elementwise_fma(t39, r6, t21);  // cold
                f32 v15 = At<f32>(a1, 0x0);  // cold
                f32 v16 = At<f32>(a1, 0x4);  // cold
                At<f32>(a1, 0x8) = t48;  // cold
                f32 m11;  // cold
                f32 m10;  // cold
                if (!(v16 < v15)) {  // cold
                    m11 = v16;  // cold
                    m10 = v15;  // cold
                } else {
                    At<f32>(a1, 0x0) = v16;  // cold
                    At<f32>(a1, 0x4) = v15;  // cold
                    m11 = v15;  // cold
                    m10 = v16;  // cold
                }
                f32 m12;  // cold
                if (!(t48 < m11)) {  // cold
                    m12 = m11;  // cold
                } else {
                    At<f32>(a1, 0x4) = t48;  // cold
                    At<f32>(a1, 0x8) = m11;  // cold
                    m12 = t48;  // cold
                }
                if (!(!(m12 < m10))) {  // cold
                    At<f32>(a1, 0x0) = m12;  // cold
                    At<f32>(a1, 0x4) = m10;  // cold
                }
                m28 = 0x3;  // cold
                m20 = v5;  // cold
            } else {
                At<f32>(frame, 0x0) = v5;
                f32 m14;
                if (!(t20 > 0.0f)) {
                    m14 = 0.0f;  // cold
                } else {
                    v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v17 = At<f64>(G_71013BF2E0, 0);
                    v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t49, 0);
                    v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
                    f32 t59 = t20 * vgetq_lane_f32(t58, 0);
                    m14 = t59;
                }
                f32 t60 = t19 + m14;
                f32 v18 = At<f32>(G_71013BE6E8, 0);
                f32 t61 = __builtin_fabsf(t60);
                f32 r7 = Fn_powf(t61, v18);
                f32 t62 = __builtin_fabsf(t19 - m14);
                f32 t63 = t19 - m14;
                f32 r8 = Fn_powf(t62, v18);
                f32 t64 = -(r7);
                f32 t65 = -(r8);
                f32 t66 = (t60 > 0.0f) ? r7 : t64;
                f32 v19 = At<f32>(frame, 0x0);
                f32 t67 = (t63 > 0.0f) ? r8 : t65;
                f32 t68 = t67 + t66;
                f32 t69 = t68 - t1;
                At<f32>(a1, 0x0) = t69;
                m28 = 0x1;
                m20 = v19;
            }
            f32 m34;
            f32 m35;
            f32 m36;
            u64 l3 = (u64)(u64)a1;
            u64 l4 = (u64)m28;
            for (;;) {
                f32 v20 = At<f32>((void*)l3, 0x0);
                f32 t70 = v20 * 3.0f;
                f32 v21 = self->mUnk0C;
                f32 v22 = self->mUnk04;
                f32 v23 = self->mUnk08;
                f32 t71 = t70 * v21;
                f32 t72 = __builtin_elementwise_fma(v23, 2.0f, t71);
                f32 t73 = __builtin_elementwise_fma(v20, t72, v22);
                f32 m30;
                f32 m31;
                f32 m32;
                if (t73 == 0.0f) {
                    m30 = v20;
                    m31 = v22;
                    m32 = v23;
                } else {
                    f32 t74 = __builtin_elementwise_fma(v20, v21, v23);
                    f32 v24 = self->mUnk00;
                    f32 t75 = __builtin_elementwise_fma(v20, t74, v22);
                    f32 t76 = __builtin_elementwise_fma(v20, t75, v24);
                    f32 t77 = t76 / t73;
                    f32 t78 = v20 - t77;
                    At<f32>((void*)l3, 0x0) = t78;
                    m30 = t78;
                    m31 = t77;
                    m32 = t74;
                }
                u64 t79 = (u64)(l4 - 0x1ull);
                if (l4 != 0x1ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    u64 nl4 = t79;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m34 = m30;
                    m35 = m31;
                    m36 = m32;
                    break;
                }
            }
            m43 = m20;
            m54 = (u64)m28;
            m41 = 2.0f;
            m42 = m34;
            m47 = m35;
            m48 = m36;
        }
        m75 = m54;
        m59 = m41;
        m60 = m42;
        m67 = m47;
        m68 = m48;
    }
    return m75;
}
