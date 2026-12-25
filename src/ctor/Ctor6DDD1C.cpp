// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj6DDD1C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

u64 Fn_71006DDD1C(Obj6DDD1C* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_71006DDD1C");

// 0x71006DDD1C
u64 Fn_71006DDD1C(Obj6DDD1C* self, u8* a1, u32 a2, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 m59;
    u64 m58;
    if ((((u32)a2 >> 31) & 1) != 0) {
        m59 = 0x0;  // cold
        m58 = 0x0;  // cold
    } else {
        u64 v4 = At<u64>((void*)v1, 0x2E8);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        u64 v7 = At<u64>((void*)v6, 0x8);
        u32 v8 = (u32)At<u16>((void*)v7, 0x3C);
        u64 m50;
        u64 m49;
        if ((s32)v8 <= (s32)(u32)a2) {
            m50 = 0x0;
            m49 = 0x0;
        } else {
            u64 v9 = At<u64>((void*)v7, 0x48);
            u64 t3 = (u64)((u8*)v9) + ((u64)(u32)(u32)a2 << 3);
            u64 v10 = At<u64>((void*)t3, 0x0);
            u64 m41;
            u64 m40;
            if (v10 == 0) {
                m41 = 0x0;  // cold
                m40 = 0x0;  // cold
            } else {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x78);
                u32 r1 = ((u32 (*)(u64, void*, u64, u64))v12)(v10, (loc4 + 0x0), v6, 0x0);
                u64 m32;
                u64 m31;
                if ((u32)(r1 & 0x5u) == 0) {
                    m32 = 0x0;  // cold
                    m31 = 0x0;  // cold
                } else {
                    u32 v13 = self->mUnk08;
                    u64 t4 = (u64)((u64)v13 & 0x1FFFFull);
                    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                    u64 v14 = At<u64>((void*)t6, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    ((void (*)(u64))v16)(v14);
                    u64 v17 = At<u64>((void*)v14, 0x2E8);
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x38);
                    f32 v21 = At<f32>((void*)v20, 0x8);
                    f32 v22 = At<f32>((void*)v20, 0x18);
                    f32 v23 = At<f32>((void*)v20, 0x28);
                    Floats4f r3 = Fn_RotationToQuat(v20);
                    f32 v24 = At<f32>(loc4, 0x0);
                    f32 v25 = At<f32>(loc4, 0x4);
                    f32 v26 = At<f32>(loc4, 0x8);
                    f32 v27 = At<f32>(loc4, 0xC);
                    f32 t7 = v24 * r3.f1;
                    f32 t8 = __builtin_elementwise_fma(r3.f0, v25, t7);
                    f32 t9 = r3.f2 * v26;
                    f32 t10 = __builtin_elementwise_fma(r3.f1, v25, t9);
                    f32 t11 = v24 * r3.f2;
                    f32 t12 = __builtin_elementwise_fma(r3.f0, v26, t11);
                    f32 t13 = __builtin_elementwise_fma(r3.f2, v27, t8);
                    f32 t14 = __builtin_elementwise_fma(r3.f3, v27, t10);
                    f32 t15 = __builtin_elementwise_fma(r3.f3, v25, t12);
                    f32 t16 = __builtin_elementwise_fma(-(v26), r3.f3, t13);
                    f32 t17 = v24 * r3.f3;
                    f32 t18 = __builtin_elementwise_fma(r3.f0, v27, t17);
                    f32 t19 = __builtin_elementwise_fma(r3.f0, v24, -(t14));
                    f32 t20 = __builtin_elementwise_fma(-(v27), r3.f1, t15);
                    f32 t21 = __builtin_elementwise_fma(r3.f1, v26, t18);
                    f32 t22 = __builtin_elementwise_fma(-(v25), r3.f2, t21);
                    f32 t23 = t20 * 0.0f;
                    f32 t24 = __builtin_elementwise_fma(t16, 0.0f, t23);
                    f32 t25 = t22 * 0.0f;
                    f32 t26 = __builtin_elementwise_fma(t19, 0.0f, t25);
                    f32 t27 = t22 + t24;
                    f32 t28 = __builtin_elementwise_fma(t19, 0.0f, t20);
                    f32 t29 = __builtin_elementwise_fma(t22, -0.0f, t28);
                    f32 t30 = t26 - t16;
                    f32 t31 = t16 * 0.0f;
                    f32 t32 = t19 + t31;
                    f32 t33 = __builtin_elementwise_fma(t20, -0.0f, t32);
                    f32 t34 = t20 * t27;
                    f32 t35 = __builtin_elementwise_fma(t30, t19, t34);
                    f32 t36 = t16 * t27;
                    f32 t37 = __builtin_elementwise_fma(t29, t19, t36);
                    f32 t38 = __builtin_elementwise_fma(-(t30), t22, t37);
                    f32 t39 = __builtin_elementwise_fma(-(t33), t16, t35);
                    f32 t40 = __builtin_elementwise_fma(t20, t33, t38);
                    f32 t41 = __builtin_elementwise_fma(t22, t29, t39);
                    f32 t42 = t22 * t27;
                    f32 t43 = __builtin_elementwise_fma(t33, t19, t42);
                    f32 t44 = v21 * v21;
                    f32 t45 = __builtin_elementwise_fma(v22, v22, t44);
                    f32 t46 = __builtin_elementwise_fma(-(t29), t20, t43);
                    v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 t48 = __builtin_elementwise_fma(t16, t30, t46);
                    f32 t49 = __builtin_elementwise_fma(v23, v23, t45);
                    f32 m1;
                    if (!(t49 > 0.0f)) {
                        m1 = 0.0f;
                    } else {
                        f64 v28 = G_71013BF2E0;
                        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), t47, 0);
                        v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                        v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
                        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                        f32 t59 = t49 * vgetq_lane_f32(t58, 0);
                        m1 = t59;
                    }
                    f32 t60 = t40 * t40;
                    f32 t61 = __builtin_elementwise_fma(t41, t41, t60);
                    f32 t62 = __builtin_elementwise_fma(t48, t48, t61);
                    f32 m15;
                    if (!(t62 > 0.0f)) {
                        m15 = 0.0f;
                    } else {
                        f32 m9;
                        if (!(m1 > 1.1920928955078125e-07f)) {
                            m9 = 0.0f;
                        } else {
                            v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t47, 0);
                            f64 v29 = G_71013BF2E0;
                            v4f t64 = vcombine_f32(vget_low_f32(vmaxq_f32(t63, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t64)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                            v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t69)), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                            f32 t72 = t62 * vgetq_lane_f32(t71, 0);
                            f32 m3;
                            if (!(t72 > 1.1920928955078125e-07f)) {
                                m3 = 0.0f;
                            } else {
                                f32 t73 = v22 * t41;
                                f32 t74 = __builtin_elementwise_fma(v21, t40, t73);
                                f32 t75 = m1 * t72;
                                f32 t76 = __builtin_elementwise_fma(v23, t48, t74);
                                f32 t77 = t76 / t75;
                                f32 t78 = -1.0f - t77;
                                f32 t79 = (t78 >= 0.0f) ? -1.0f : t77;
                                f32 t80 = t79 + -1.0f;
                                f32 t81 = (t80 >= 0.0f) ? 1.0f : t79;
                                f32 r4 = Fn_acosf(t81);
                                m3 = r4;
                            }
                            m9 = m3;
                        }
                        m15 = m9;
                    }
                    f32 t82 = -(m15);
                    f32 t83 = (f0 >= 0.0f) ? m15 : t82;
                    f32 v30 = G_71013BE4D4;
                    f32 v31 = G_71013BEEAC;
                    f32 t84 = t83 * v30;
                    f32 t85 = __builtin_fabsf(t84);
                    u32 m23;
                    if (t85 < v31) {
                        m23 = 0x3F800000;  // cold
                    } else {
                        f32 t86 = f0 * v30;
                        f32 t87 = t86 - t84;
                        f32 t88 = t87 / t84;
                        f32 t89 = t88 + 1.0f;
                        u32 t90 = __builtin_bit_cast(u32, t89);
                        m23 = t90;
                    }
                    m32 = 0x100000000;
                    m31 = (u64)m23;
                }
                m41 = m32;
                m40 = m31;
            }
            m50 = m41;
            m49 = m40;
        }
        m59 = m50;
        m58 = m49;
    }
    u64 t91 = (u64)(m59 | m58);
    return t91;
}
