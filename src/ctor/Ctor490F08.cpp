// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj490F08 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Init490F08(Obj490F08* self, u8* a1, u8* a2, f32 f0);

// 0x7100490F08
u64 Init490F08(Obj490F08* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    f64 v0 = At<f64>(a2, 0x0);
    u32 t0 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v0)));
    v4f m22;
    f32 m20;
    v4f m18;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m20 = 0.0f;  // cold
        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
    } else {
        f32 t1 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)), 1);
        u32 t2 = __builtin_bit_cast(u32, t1);
        v4f m15;
        f32 m13;
        v4f m11;
        if ((u32)(0x7F800000u & (u32)~t2) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m13 = 0.0f;  // cold
            m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        } else {
            f32 v1 = At<f32>(a2, 0x8);
            u32 t3 = __builtin_bit_cast(u32, v1);
            v4f m9;
            f32 m7;
            v4f m5;
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m7 = 0.0f;  // cold
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            } else {
                f32 t4 = t1 * t1;
                f32 t5 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v0)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v0)), t4);
                f32 t6 = __builtin_elementwise_fma(v1, v1, t5);
                f32 v2 = G_71013BE960;
                v4f m4;
                f32 m2;
                v4f m0;
                if (!(t6 >= v2)) {
                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f64 t7 = __builtin_bit_cast(f64, (u64)t3);
                    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), 1));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t19)), vdup_n_f32(0));
                    f32 t22 = vgetq_lane_f32(t20, 2);
                    m4 = t20;
                    m2 = t22;
                    m0 = t21;
                }
                m9 = m4;
                m7 = m2;
                m5 = m0;
            }
            m15 = m9;
            m13 = m7;
            m11 = m5;
        }
        m22 = m15;
        m20 = m13;
        m18 = m11;
    }
    f32 t23 = __builtin_fabsf(vgetq_lane_f32(m22, 0));
    f32 v3 = G_71013BEE0C;
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m22), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m22), 1);
    f32 m30;
    f32 m32;
    f32 m31;
    if (!(t23 < v3)) {
        m30 = v3;
        m32 = t23;
        m31 = m20;
    } else {
        f32 t24 = vgetq_lane_f32(m22, 1);
        f32 t25 = __builtin_fabsf(t24);
        f32 m27;
        f32 m29;
        f32 m28;
        if (!(t25 < v3)) {
            m27 = v3;
            m29 = t25;
            m28 = m20;
        } else {
            f32 t26 = __builtin_fabsf(m20);
            f32 m25;
            f32 m26;
            if (t26 < v3) {
                At<u64>(frame, 0x0) = 0x0;  // cold
                At<u64>(frame, 0x8) = 0x0;  // cold
                m25 = 0.0f;  // cold
                m26 = 1.0f;  // cold
            } else {
                m25 = v3;
                m26 = m20;
            }
            m27 = m25;
            m29 = t26;
            m28 = m26;
        }
        m30 = m27;
        m32 = m29;
        m31 = m28;
    }
    u64 v4 = self->mUnk30;
    f32 r0 = Fn_EvaluateCurveRaw((u8*)v4 + 0x248, 0x0, vgetq_lane_f32(m18, 0), m30, m32);
    u64 xj0_0 = JUNK_X(0);
    u32 v5 = (u32)(s8)At<u8>((void*)v4, 0x272);
    f32 m55;
    if (v5 == 0x1u) {
        f32 v6 = At<f32>((void*)v4, 0x268);
        f32 t27 = v6 - r0;
        f32 v7 = At<f32>((void*)v4, 0x26C);
        f32 t28 = (t27 >= 0.0f) ? v6 : r0;
        f32 t29 = t28 - v7;
        f32 t30 = (t29 >= 0.0f) ? v7 : t28;
        m55 = t30;
    } else {
        f32 m49;
        if (v5 == 0x2u) {
            f32 v8 = At<f32>((void*)v4, 0x26C);  // cold
            f32 v9 = At<f32>((void*)v4, 0x268);  // cold
            f32 t31 = v8 - v9;  // cold
            f32 m43;  // cold
            if (!(t31 > 0.0f)) {  // cold
                m43 = v9;  // cold
            } else {
                f32 t32 = v8 + 1.1920928955078125e-07f;  // cold
                f32 m38;  // cold
                if (r0 > t32) {  // cold
                    f32 t33 = r0 - v8;  // cold
                    f32 t34 = t33 / t31;  // cold
                    u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);  // cold
                    u32 t36 = (u32)(t35 + 0x1u);  // cold
                    f32 t37 = (f32)(s32)t36;  // cold
                    f32 t38 = __builtin_elementwise_fma(-(t31), t37, r0);  // cold
                    m38 = t38;  // cold
                } else {
                    f32 t39 = v9 + -1.1920928955078125e-07f;  // cold
                    f32 m34;  // cold
                    if (!(r0 < t39)) {  // cold
                        m34 = r0;  // cold
                    } else {
                        f32 t40 = r0 - v9;  // cold
                        f32 t41 = t40 / t31;  // cold
                        u32 t42 = (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41);  // cold
                        u32 t43 = (u32)(((s32)(t42 - 0x0u) < 0) ? -t42 : t42);  // cold
                        u32 t44 = (u32)(t43 + 0x1u);  // cold
                        f32 t45 = (f32)(s32)t44;  // cold
                        f32 t46 = __builtin_elementwise_fma(t31, t45, r0);  // cold
                        m34 = t46;  // cold
                    }
                    m38 = m34;  // cold
                }
                m43 = m38;  // cold
            }
            m49 = m43;  // cold
        } else {
            m49 = r0;
        }
        m55 = m49;
    }
    f32 t47 = __builtin_fabsf(m55);
    f32 v10 = G_71013BEEAC;
    u64 m113;
    if (t47 < v10) {
        m113 = xj0_0;
    } else {
        u64 t48 = (u64)(a1) + 0x6F0268ull;
        u64 v11 = At<u64>((void*)t48, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x20);
        u64 m105;
        if (v12 == 0) {
            m105 = xj0_0;
        } else {
            u64 v13 = At<u64>((void*)v12, 0xF0);
            u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
            u64 m68;
            if ((u32)v14 == 0) {
                u64 t49 = (u64)(v13 + (v14 << 2));
                u64 m57;
                if (v13 == t49) {
                    m57 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v15 = At<u64>((void*)v12, 0xB0);
                    u64 t50 = (u64)(v13 - v13);
                    u64 t51 = (u64)(v15 + t50);
                    m57 = t51;
                }
                m68 = m57;
            } else {
                u64 t52 = (u64)(v14 << 2);
                u64 m61;
                u64 l0 = v13;
                u64 l1 = t52;
                for (;;) {
                    u32 v16 = At<u32>((void*)l0, 0x0);
                    if (v16 == 0xD77368BBu) {
                        u64 t53 = (u64)&((f32*)(v13))[v14];
                        if (l0 == t53) {
                            m61 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v17 = At<u64>((void*)v12, 0xB0);
                            u64 t54 = (u64)(l0 - v13);
                            u64 t55 = (u64)(v17 + t54);
                            m61 = t55;
                            break;
                        }
                    } else {
                        u64 t56 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t56;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m61 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m68 = m61;
            }
            u32 v18 = At<u32>((void*)m68, 0x0);
            u64 m98;
            if ((u32)(v18 + 0x1u) == 0) {
                m98 = xj0_0;
            } else {
                u64 t57 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t58 = (u64)((u64)(u64)a1 + (t57 << 4));
                u64 t59 = (u64)((u8*)t58) + 0x570160ull;
                u64 v19 = At<u64>((void*)t59, 0x0);
                u64 m92;
                if (v19 == 0) {
                    m92 = xj0_0;
                } else {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    u64 m86;
                    if (v20 != v18) {
                        m86 = xj0_0;
                    } else {
                        u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                        u32 t60 = (u32)(v21 & 0x6u);
                        u64 m80;
                        if (t60 != 0x2u) {
                            m80 = xj0_0;
                        } else {
                            u64 v22 = At<u64>((void*)v19, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x10);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32))v23)(v19, t47, v10, JUNK_S(2), JUNK_S(3));
                            if (!((u32)r1 != 0xD77368BBu)) {
                                f32 t61 = m55 * f0;
                                u64 v24 = At<u64>(frame, 0x0);
                                u64 v25 = At<u64>(frame, 0x8);
                                f32 t62 = t61 * __builtin_bit_cast(f32, (u32)v24);
                                f32 v26 = At<f32>((void*)v19, 0x37C);
                                f32 v27 = At<f32>((void*)v19, 0x380);
                                f32 t63 = t61 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
                                f32 t64 = m31 * t61;
                                f32 t65 = t62 + v26;
                                f32 t66 = t63 + v27;
                                At<f32>((void*)v19, 0x37C) = t65;
                                f32 v28 = At<f32>((void*)v19, 0x384);
                                At<f32>((void*)v19, 0x380) = t66;
                                f32 t67 = t64 + v28;
                                At<f32>((void*)v19, 0x384) = t67;
                            }
                            m80 = r1;
                        }
                        m86 = m80;
                    }
                    m92 = m86;
                }
                m98 = m92;
            }
            m105 = m98;
        }
        m113 = m105;
    }
    return m113;
}
