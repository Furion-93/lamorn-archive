// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF94 __asm__("g_71013BEF94");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
f64 Fn_acos(f64) __asm__("acos");

struct Obj316D68 {
    u8 mPad0[0x140];
    u32 mUnk140;  // 0x140
};

f32 Fn_7100316D68(Obj316D68* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100316D68");

// 0x7100316D68
f32 Fn_7100316D68(Obj316D68* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 t0 = (u64)(a1) + 0x6F02B8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    f32 m47;
    u64 m52;
    if (v0 == 0) {
        m47 = f0;
        m52 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk140;
        f32 m39;
        u64 m44;
        if ((u32)(v1 + 0x1u) == 0) {
            m39 = f0;
            m44 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)((u64)v1 & 0x7FFull);
            u64 t2 = (u64)&((u64*)(v0))[t1];
            u64 v2 = At<u64>((void*)t2, 0x10);
            f32 m31;
            u64 m36;
            if (v2 == 0) {
                m31 = f0;
                m36 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x0);
                f32 m23;
                u64 m28;
                if (v3 != v1) {
                    m23 = f0;
                    m28 = (u64)(u64)self;
                } else {
                    f32 v4 = At<f32>(a2, 0x0);
                    f64 t3 = (f64)v4;
                    f64 t4 = -1.0 - t3;
                    f64 t5 = (t4 >= 0.0) ? -1.0 : t3;
                    f64 t6 = t5 + -1.0;
                    f64 t7 = (t6 >= 0.0) ? 1.0 : t5;
                    f64 r0 = Fn_acos(t7);
                    f32 v5 = At<f32>(a2, 0x4);
                    f32 v6 = At<f32>(a2, 0x8);
                    f32 v7 = At<f32>(a2, 0xC);
                    f32 t8 = v5 * v5;
                    f32 t9 = __builtin_elementwise_fma(v6, v6, t8);
                    f32 t10 = __builtin_elementwise_fma(v7, v7, t9);
                    f32 m0;
                    if (!(t10 > 0.0f)) {
                        m0 = 0.0f;
                    } else {
                        v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v8 = G_71013BF2E0;
                        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t11, 0);
                        v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                        f32 t21 = t10 * vgetq_lane_f32(t20, 0);
                        m0 = t21;
                    }
                    f32 t22 = __builtin_fabsf(m0);
                    f32 v9 = G_71013BEEAC;
                    f32 m2;
                    f32 m3;
                    f32 m4;
                    if (t22 < v9) {
                        m2 = 0.0f;
                        m3 = 0.0f;
                        m4 = 0.0f;
                    } else {
                        f64 t23 = r0 + r0;
                        f32 t24 = (f32)t23;
                        f32 t25 = t24 / m0;
                        f32 t26 = v5 * t25;
                        f32 t27 = v6 * t25;
                        f32 t28 = v7 * t25;
                        m2 = t26;
                        m3 = t27;
                        m4 = t28;
                    }
                    f32 v10 = At<f32>((void*)v0, 0x0);
                    f32 v11 = At<f32>((void*)v2, 0x40);
                    f32 v12 = At<f32>((void*)v2, 0x44);
                    f32 t29 = 1.0f / v10;
                    f32 v13 = At<f32>((void*)v2, 0x48);
                    f32 v14 = At<f32>((void*)v2, 0x4C);
                    f32 t30 = m2 * t29;
                    f32 t31 = m3 * t29;
                    f32 t32 = m4 * t29;
                    f32 t33 = t32 * v13;
                    f32 t34 = __builtin_elementwise_fma(v11, t30, t33);
                    f32 t35 = t31 * v13;
                    f32 t36 = __builtin_elementwise_fma(v12, t30, t35);
                    f32 t37 = t30 * v14;
                    f32 t38 = __builtin_elementwise_fma(v11, t31, t37);
                    f32 t39 = __builtin_elementwise_fma(-(t31), v14, t34);
                    f32 t40 = t31 * v12;
                    f32 t41 = __builtin_elementwise_fma(v11, t32, t40);
                    f32 t42 = __builtin_elementwise_fma(v14, t32, t36);
                    f32 t43 = __builtin_elementwise_fma(-(t32), v12, t38);
                    f32 t44 = __builtin_elementwise_fma(-(t30), v13, t41);
                    f32 t45 = v12 * t42;
                    f32 t46 = __builtin_elementwise_fma(t39, v11, t45);
                    f32 t47 = v13 * t42;
                    f32 t48 = __builtin_elementwise_fma(t43, v11, t47);
                    f32 t49 = v14 * t42;
                    f32 t50 = __builtin_elementwise_fma(t44, v11, t49);
                    f32 t51 = __builtin_elementwise_fma(-(t43), v14, t46);
                    f32 t52 = __builtin_elementwise_fma(-(t44), v12, t48);
                    f32 t53 = __builtin_elementwise_fma(-(t39), v13, t50);
                    f32 t54 = __builtin_elementwise_fma(v13, t44, t51);
                    f32 t55 = __builtin_elementwise_fma(v14, t39, t52);
                    f32 t56 = __builtin_elementwise_fma(v12, t43, t53);
                    At<f32>(loc4, 0x0) = t54;
                    At<f32>(loc4, 0x4) = t55;
                    At<f32>(loc4, 0x8) = t56;
                    Floats3f r1 = Fn_Get316F70(v2, (loc4 + 0x0));
                    f32 t57 = __builtin_fabsf(r1.f0);
                    f32 v15 = G_71013BEF94;
                    f32 m17;
                    if (!(t57 < v15)) {
                        f32 v16 = At<f32>((void*)v2, 0xC0);
                        f32 v17 = At<f32>((void*)v2, 0xC4);
                        f32 t58 = r1.f1 + v17;
                        f32 v18 = At<f32>((void*)v2, 0xC8);
                        u64 v19 = At<u64>((void*)v2, 0x18);
                        u64 t59 = (u64)(v19 | 0x800ull);
                        f32 t60 = r1.f0 + v16;
                        f32 t61 = r1.f2 + v18;
                        At<u64>((void*)v2, 0x18) = t59;
                        At<f32>((void*)v2, 0xC0) = t60;
                        At<f32>((void*)v2, 0xC4) = t58;
                        At<f32>((void*)v2, 0xC8) = t61;
                        m17 = t60;
                    } else {
                        f32 t62 = __builtin_fabsf(r1.f1);
                        f32 m11;
                        if (!(t62 < v15)) {
                            f32 v20 = At<f32>((void*)v2, 0xC0);
                            f32 v21 = At<f32>((void*)v2, 0xC4);
                            f32 t63 = r1.f1 + v21;
                            f32 v22 = At<f32>((void*)v2, 0xC8);
                            u64 v23 = At<u64>((void*)v2, 0x18);
                            u64 t64 = (u64)(v23 | 0x800ull);
                            f32 t65 = r1.f0 + v20;
                            f32 t66 = r1.f2 + v22;
                            At<u64>((void*)v2, 0x18) = t64;
                            At<f32>((void*)v2, 0xC0) = t65;
                            At<f32>((void*)v2, 0xC4) = t63;
                            At<f32>((void*)v2, 0xC8) = t66;
                            m11 = t65;
                        } else {
                            f32 t67 = __builtin_fabsf(r1.f2);
                            f32 m5;
                            if (t67 < v15) {
                                m5 = r1.f0;
                            } else {
                                f32 v24 = At<f32>((void*)v2, 0xC0);
                                f32 v25 = At<f32>((void*)v2, 0xC4);
                                f32 t68 = r1.f1 + v25;
                                f32 v26 = At<f32>((void*)v2, 0xC8);
                                u64 v27 = At<u64>((void*)v2, 0x18);
                                u64 t69 = (u64)(v27 | 0x800ull);
                                f32 t70 = r1.f0 + v24;
                                f32 t71 = r1.f2 + v26;
                                At<u64>((void*)v2, 0x18) = t69;
                                At<f32>((void*)v2, 0xC0) = t70;
                                At<f32>((void*)v2, 0xC4) = t68;
                                At<f32>((void*)v2, 0xC8) = t71;
                                m5 = t70;
                            }
                            m11 = m5;
                        }
                        m17 = m11;
                    }
                    m23 = m17;
                    m28 = 0x0;
                }
                m31 = m23;
                m36 = m28;
            }
            m39 = m31;
            m44 = m36;
        }
        m47 = m39;
        m52 = m44;
    }
    return m47;
}
