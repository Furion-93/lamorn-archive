// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct Obj3CD100 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_71003CD100(Obj3CD100* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_71003CD100");

// 0x71003CD100
u32 Fn_71003CD100(Obj3CD100* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    f32 v3 = self->mUnk00;
    f32 v4 = self->mUnk04;
    f32 t0 = v1 - v4;
    f32 v5 = self->mUnk08;
    f32 t1 = v0 - v3;
    f32 v6 = At<f32>(a1, 0x8);
    [[gnu::nodebug]] f32 t2 = t0 * t0;
    f32 t3 = v6 - v5;
    f32 v7 = At<f32>(a2, 0x0);
    f32 v8 = At<f32>(a2, 0x4);
    f32 t4 = v8 * v8;
    f32 t5 = __builtin_elementwise_fma(v7, v7, t4);
    f32 t6 = __builtin_elementwise_fma(v2, v2, t5);
    f32 t7 = __builtin_elementwise_fma(-(f0), f0, t6);
    f32 t8 = t0 * v8;
    f32 t9 = __builtin_elementwise_fma(v7, t1, t8);
    f32 t10 = __builtin_elementwise_fma(t1, t1, t2);
    f32 t11 = __builtin_elementwise_fma(v2, t3, t9);
    f32 t12 = __builtin_elementwise_fma(t3, t3, t10);
    f32 t13 = __builtin_fabsf(t7);
    f32 t14 = t11 + t11;
    u32 m60;
    f32 m52;
    f32 m53;
    f32 m56;
    if (t13 < 1.1920928955078125e-07f) {
        f32 t15 = __builtin_fabsf(t14);
        u32 m21;
        f32 m15;
        f32 m16;
        f32 m17;
        if (!(t15 < 1.1920928955078125e-07f)) {
            f32 t16 = -(t12);
            f32 t17 = t16 / t14;
            At<f32>(frame, 0x0) = t17;
            u32 m13;
            f32 m8;
            f32 m9;
            f32 m10;
            if (!(t17 > 0.0f)) {
                u32 m5;
                f32 m0;
                f32 m1;
                f32 m2;
                f32 l0 = t17;
                u64 l1 = 0x0;
                for (;;) {
                    if (0x0ull == l1) {
                        m5 = 0x0;
                        m0 = l0;
                        m1 = v0;
                        m2 = v1;
                        break;
                    } else {
                        u64 t18 = (u64)((frame + 0x4)) + (l1 << 2);
                        f32 v9 = At<f32>((void*)t18, 0x0);
                        if (!(v9 > 0.0f)) {
                            f32 nl0 = v9;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u32 t19 = (u32)(((u64)(u64)((u8*)l1 + 0x1) < 0x1ull) ? 1 : 0);
                            f32 t20 = v7 * v9;
                            f32 t21 = v8 * v9;
                            f32 t22 = v2 * v9;
                            f32 t23 = v0 + t20;
                            f32 t24 = v1 + t21;
                            f32 t25 = v6 + t22;
                            At<f32>(a3, 0x0) = t23;
                            At<f32>(a3, 0x4) = t24;
                            At<f32>(a3, 0x8) = t25;
                            m5 = t19;
                            m0 = t25;
                            m1 = t23;
                            m2 = t24;
                            break;
                        }
                    }
                }
                m13 = m5;
                m8 = m0;
                m9 = m1;
                m10 = m2;
            } else {
                f32 t26 = v7 * t17;
                f32 t27 = v8 * t17;
                f32 t28 = v2 * t17;
                f32 t29 = v0 + t26;
                f32 t30 = v1 + t27;
                f32 t31 = v6 + t28;
                At<f32>(a3, 0x0) = t29;
                At<f32>(a3, 0x4) = t30;
                At<f32>(a3, 0x8) = t31;
                m13 = 0x1;
                m8 = t31;
                m9 = t29;
                m10 = t30;
            }
            m21 = m13;
            m15 = m8;
            m16 = m9;
            m17 = m10;
        } else {
            m21 = 0x0;
            m15 = t14;
            m16 = v0;
            m17 = v1;
        }
        m60 = m21;
        m52 = m15;
        m53 = m16;
        m56 = m17;
    } else {
        f32 t32 = t7 * -4.0f;
        f32 t33 = t12 * t32;
        f32 t34 = __builtin_elementwise_fma(t14, t14, t33);
        u32 m50;
        f32 m42;
        f32 m43;
        f32 m47;
        if (!(t34 >= 0.0f)) {
            m50 = 0x0;
            m42 = t14;
            m43 = v0;
            m47 = v1;
        } else {
            f32 m23;
            if (!(t34 > 0.0f)) {
                m23 = 0.0f;
            } else {
                v4f t35 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v10 = G_71013BF2E0;
                v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t35, 0);
                v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                f32 t45 = t34 * vgetq_lane_f32(t44, 0);
                m23 = t45;
            }
            f32 t46 = 0.5f / t7;
            f32 t47 = -(t14);
            f32 t48 = m23 - t14;
            f32 t49 = t47 - m23;
            f32 t50 = t46 * t49;
            f32 t51 = t46 * t48;
            f32 m26;
            if (t7 < 0.0f) {
                At<f32>(frame, 0x0) = t51;
                At<f32>(frame, 0x4) = t50;
                m26 = t51;
            } else {
                At<f32>(frame, 0x0) = t50;
                At<f32>(frame, 0x4) = t51;
                m26 = t50;
            }
            u32 m40;
            f32 m35;
            f32 m36;
            f32 m37;
            if (!(m26 > 0.0f)) {
                u32 m32;
                f32 m27;
                f32 m28;
                f32 m29;
                f32 l2 = m26;
                u64 l3 = 0x0;
                for (;;) {
                    if (0x1ull == l3) {
                        m32 = 0x0;
                        m27 = l2;
                        m28 = v0;
                        m29 = v1;
                        break;
                    } else {
                        u64 t52 = (u64)((frame + 0x4)) + (l3 << 2);
                        f32 v11 = At<f32>((void*)t52, 0x0);
                        if (!(v11 > 0.0f)) {
                            f32 nl2 = v11;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            u32 t53 = (u32)(((u64)(u64)((u8*)l3 + 0x1) < 0x2ull) ? 1 : 0);
                            f32 t54 = v7 * v11;
                            f32 t55 = v8 * v11;
                            f32 t56 = v2 * v11;
                            f32 t57 = v0 + t54;
                            f32 t58 = v1 + t55;
                            f32 t59 = v6 + t56;
                            At<f32>(a3, 0x0) = t57;
                            At<f32>(a3, 0x4) = t58;
                            At<f32>(a3, 0x8) = t59;
                            m32 = t53;
                            m27 = t59;
                            m28 = t57;
                            m29 = t58;
                            break;
                        }
                    }
                }
                m40 = m32;
                m35 = m27;
                m36 = m28;
                m37 = m29;
            } else {
                f32 t60 = v7 * m26;
                f32 t61 = v8 * m26;
                f32 t62 = v2 * m26;
                f32 t63 = v0 + t60;
                f32 t64 = v1 + t61;
                f32 t65 = v6 + t62;
                At<f32>(a3, 0x0) = t63;
                At<f32>(a3, 0x4) = t64;
                At<f32>(a3, 0x8) = t65;
                m40 = 0x1;
                m35 = t65;
                m36 = t63;
                m37 = t64;
            }
            m50 = m40;
            m42 = m35;
            m43 = m36;
            m47 = m37;
        }
        m60 = m50;
        m52 = m42;
        m53 = m43;
        m56 = m47;
    }
    return m60;
}
